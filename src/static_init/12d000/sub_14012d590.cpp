// name: std::function::swap  // src: GUESS (confidence: high) (MSVC <functional>: swaps the pointers, or moves the callables through a temporary)
// Exchanges the callables of two functions.
#include "msvc_function.h"

extern "C" void std_function_Move(msvc::Function* self, msvc::Function* other);  // 14012d670: moves the callable of `other` into `self`

static __forceinline bool IsInline(const msvc::Function* function) {
    return (const void*)function->callable == function->room;
}

// sub_14012d670 for a function that is still empty
static __forceinline void MoveInto(msvc::Function* empty, msvc::Function* other) {
    empty->callable = nullptr;
    if (!other->callable)
        return;
    if (IsInline(other)) {
        empty->callable = other->callable->vtbl->move(other->callable, empty->room);
        other->Tidy();
    } else {
        empty->callable = other->callable;
        other->callable = nullptr;
    }
}

extern "C" void sub_14012d590(msvc::Function* self, msvc::Function* other) noexcept {
    if (!IsInline(self) && !IsInline(other)) {
        msvc::FunctionImplementation* callable = self->callable;
        self->callable = other->callable;
        other->callable = callable;
        return;
    }
    msvc::Function saved;
    MoveInto(&saved, self);
    std_function_Move(self, other);
    std_function_Move(other, &saved);
    saved.Tidy();
}
