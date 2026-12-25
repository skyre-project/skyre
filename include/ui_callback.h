// ui_callback.h -- std::function<void()> as the Creations menu's interface library fills it: with std::bind of a member function
// and its object. src: CRT_LIB (the layout of MSVC 14's <functional>; the vtables' RTTI names are std::_Func_impl_no_alloc<std::_Binder<...>>)
#pragma once
#include "msvc_function.h"

namespace ui {

// A std::function parameter is passed by value: the caller builds it in place, the called function destroys it.
struct Callback : msvc::Function {
    // Runs method(object). `vtbl` is the vtable that retail's compiler made for this kind of object.
    template <class Object> __forceinline Callback(const void* vtbl, void (*method)(Object*), Object* object) {
        struct Bound {                 // std::_Func_impl_no_alloc<std::_Binder<std::_Unforced, void (Object::*)(), Object*&>, void>
            const void* vtbl;          // 00
            void (*method)(Object*);   // 08
            Object* object;            // 10
        };
        Bound* bound = (Bound*)room;
        bound->vtbl = vtbl;
        bound->method = method;
        bound->object = object;
        callable = (msvc::FunctionImplementation*)bound;
    }
    __forceinline Callback(const Callback& other) {
        callable = nullptr;
        if (other.callable)
            callable = other.callable->vtbl->copy(other.callable, room);
    }
    __forceinline ~Callback() { Tidy(); }
};

}  // namespace ui
