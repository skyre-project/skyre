// msvc_function.h -- std::function of the MSVC 14.x library as retail laid it out: 56 bytes of room for a small callable
// and a pointer to it, or to a heap copy. Layout and slot names src: CRT_LIB.
#pragma once
#include <stddef.h>

namespace msvc {

struct FunctionImplementation;
struct FunctionVtbl {                                                                 // std::_Func_base
    FunctionImplementation* (*copy)(const FunctionImplementation* self, void* where);  // 00
    FunctionImplementation* (*move)(FunctionImplementation* self, void* where);        // 08
    void* doCall;                                                                     // 10  takes a pointer to every argument
    const void* (*targetType)(const FunctionImplementation* self);                    // 18
    void (*deleteThis)(FunctionImplementation* self, bool onHeap);                    // 20
    const void* (*get)(const FunctionImplementation* self);                           // 28
};
struct FunctionImplementation {
    const FunctionVtbl* vtbl;
};

struct Function {
    char room[0x38];                  // 00
    FunctionImplementation* callable; // 38

    // ~function
    __forceinline void Tidy() {
        if (callable) {
            callable->vtbl->deleteThis(callable, callable != (FunctionImplementation*)room);
            callable = nullptr;
        }
    }
};
static_assert(sizeof(Function) == 0x40, "std::function layout");

}  // namespace msvc
