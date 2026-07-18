#include <tengine/utils/data.hpp>

namespace tengine
{
    namespace utils
    {
        bool Data::exist(const std::string &name) const noexcept
        {
            return data.find(name) != data.end();
        }

        bool Data::remove(const std::string &name) noexcept
        {
            return static_cast<bool>(data.erase(name));
        }

        std::any &Data::get(const std::string &name) noexcept
        {
            return data[name];
        }
        const std::any &Data::get(const std::string &name) const noexcept
        {
            return data.at(name);
        }

        std::any &Data::operator[](const std::string &name) noexcept
        {
            return data[name];
        }
        const std::any &Data::operator[](const std::string &name) const noexcept
        {
            return data.at(name);
        }
    }
}