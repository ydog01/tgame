#pragma once

#include <memory>
#include <vector>
#include <tengine/utils/data.hpp>

namespace tengine
{
    class Component;
    struct TCLASS_API Node final
    {
        ~Node() = default;
        std::vector<std::shared_ptr<Component>> components;
        utils::Data data;
        template<typename T,typename...Arg>
        void emplace_component(Arg && ... args)
        {
            components.emplace_back(std::make_shared<T>(args...));
        }
        template<typename T>
        void push_component(T comp)
        {
            components.emplace_back(comp);
        }
    };
    struct TCLASS_API TreeNode final
    {
        std::shared_ptr<Node> node;
        std::weak_ptr<TreeNode> parent;
        std::vector<std::shared_ptr<TreeNode>> child;
    };
}