#pragma once

#include <any>
#include <string>
#include <tengine/api.hpp>
#include <unordered_map>


namespace tengine
{
    namespace utils
    {
        struct TCLASS_API Data
        {
            std::unordered_map<std::string, std::any> data;
            bool exist(const std::string &name) const noexcept;
            bool remove(const std::string& name) noexcept;

            template <typename T>
            auto check(const std::string &name) const noexcept
            {
                auto it = data.find(name);
                return it != data.end() && (it->second).type() == typeid(T);
            }
            template <typename T>
            T &get(const std::string &name)
            {
                return std::any_cast<T &>(data[name]);
            }
            template <typename T>
            const T &get(const std::string &name) const
            {
                return std::any_cast<const T &>(data.at(name));
            }

            template <typename T>
            T *pget(const std::string &name) noexcept
            {
                auto it = data.find(name);
                return it == data.end() ? nullptr : std::any_cast<T>(&(it->second));
            }
            template <typename T>
            const T *pget(const std::string &name) const noexcept
            {
                auto it = data.find(name);
                return it == data.end() ? nullptr : std::any_cast<const T>(&(it->second));
            }

            std::any &get(const std::string &name) noexcept;
            const std::any &get(const std::string &name) const noexcept;

            std::any &operator[](const std::string &name) noexcept;
            const std::any &operator[](const std::string &name) const noexcept;
        };
    }
}