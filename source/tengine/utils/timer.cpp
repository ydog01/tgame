#include "SDL3/SDL_video.h"
#include <tengine/utils/timer.hpp>

namespace tengine
{
    namespace utils
    {
        void Timer::reset() noexcept
        {
            m_start_ticks = SDL_GetTicksNS();
            m_current_ticks = m_start_ticks;
            m_previous_ticks = m_start_ticks;
            m_delta_time = 0.0;
            m_total_time = 0.0;
        }

        void Timer::tick() noexcept
        {
            m_previous_ticks = m_current_ticks;
            m_current_ticks = SDL_GetTicksNS();

            m_delta_time = static_cast<double>(m_current_ticks - m_previous_ticks) * NANOSECOND_TO_SECOND;

            if (m_delta_time > m_max_delta_time)
                m_delta_time = m_max_delta_time;

            m_total_time += m_delta_time;
        }

        void Timer::set_max_delta_time(double max_dt) noexcept
        {
            m_max_delta_time = max_dt;
        }

        double Timer::get_max_delta_time() const noexcept
        {
            return m_max_delta_time;
        }

        double Timer::get_delta_time() const noexcept
        {
            return m_delta_time;
        }

        double Timer::get_total_time() const noexcept
        {
            return m_total_time;
        }

        double Timer::get_fps() const noexcept
        {
            return 1.0 / m_delta_time;
        }

        double Timer::get_current_time_seconds() noexcept
        {
            return static_cast<double>(SDL_GetTicksNS()) * NANOSECOND_TO_SECOND;
        }
    }
}