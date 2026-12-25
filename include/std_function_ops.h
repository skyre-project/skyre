// std_function_ops.h -- copying and moving std::function as MSVC 14 does it. Small callables live inside the object, larger
// ones on the heap; `impl` points at the callable in either case. src: GUESS (confidence: high) (layout and virtual slots as retail uses them)
#pragma once
#include <stddef.h>

namespace stdfn {

struct Callable;
struct CallableVtbl {
    Callable* (*CopyTo)(const Callable* self, void* room);  // 00
    Callable* (*MoveTo)(Callable* self, void* room);        // 08
    void* Call;                                             // 10
    void* TargetType;                                       // 18
    void (*Destroy)(Callable* self, bool isOnHeap);         // 20
};
struct Callable {
    const CallableVtbl* vtbl;
};

struct Function {
    char room[0x38];  // 00
    Callable* impl;   // 38  null: empty function

    __forceinline bool IsInline() const { return (const void*)impl == room; }

    __forceinline void CopyConstruct(const Function* other) {
        impl = nullptr;
        if (other->impl)
            impl = other->impl->vtbl->CopyTo(other->impl, room);
    }

    __forceinline void Destroy() {
        if (impl) {
            impl->vtbl->Destroy(impl, !IsInline());
            impl = nullptr;
        }
    }

    // Takes over the callable of `other`; this function must be empty.
    __forceinline void TakeFrom(Function* other) {
        if (!other->impl)
            return;
        if (other->IsInline()) {
            impl = other->impl->vtbl->MoveTo(other->impl, room);
            other->Destroy();
        } else {
            impl = other->impl;
            other->impl = nullptr;
        }
    }
};
static_assert(sizeof(Function) == 0x40, "std::function layout");

}  // namespace stdfn
