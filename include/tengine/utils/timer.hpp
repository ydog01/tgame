#pragma once
#include <SDL3/SDL.h>
#include <tengine/api.hpp>

namespace tengine
{
    namespace utils
    {
        class TCLASS_API Timer
        {
        private:
            static constexpr double NANOSECOND_TO_SECOND = 1e-9;

            Uint64 m_start_ticks{0};
            Uint64 m_current_ticks{0};
            Uint64 m_previous_ticks{0};
            double m_delta_time{0.0};
            double m_total_time{0.0};
            double m_max_delta_time{1};

        public:
            Timer() noexcept = default;

            void reset() noexcept;
            void tick() noexcept;

            void set_max_delta_time(double max_dt) noexcept;
            double get_max_delta_time() const noexcept;

            double get_delta_time() const noexcept;
            double get_total_time() const noexcept;
            double get_fps() const noexcept;

            static double get_current_time_seconds() noexcept;
        };
    }
}