// name: ReleaseRefPair  // src: GUESS (confidence: low) (releases self[1] then self[0] via interlocked refcount decrement, disposing at zero; no owner class )
#include "types/NiRefObject.h"
#include <intrin.h>
// Releases two refcounted handles: self[1] first, then self[0] (decrement; dispose via vtbl+8 when low 10 bits hit 0).
#include <windows.h>

namespace {
// Struct_1405be430_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405be430_self {
    void* unk00;                        // 00
    void* unk08;                        // 08
};
static_assert(sizeof(Struct_1405be430_self) == 0x10, "Struct_1405be430_self layout");
}
namespace {
__forceinline void release_ref(char* handle /* src: GUESS (high) */) {
    if (handle) {
        volatile long* refCount = (volatile long*)(handle + 0x28);  // src: GUESS (medium)
        unsigned remaining = (unsigned)_InterlockedExchangeAdd(refCount, -1) - 1;  // src: GUESS (medium)
        if ((remaining & 0x3ff) == 0) {
            char* owner = handle + 0x20;  // src: GUESS (medium)
            ((NiRefObject*)owner)->DeleteThis();
        }
    }
}
struct RefGuard {
    char* p;
    RefGuard(char* q) : p(q) {}
    ~RefGuard() { release_ref(p); }
};
}

extern "C" void sub_1405be430(Struct_1405be430_self* self) {
    {
        RefGuard guard((char*)self->unk08);  // src: GUESS (medium)
    }
    release_ref((char*)self->unk00);
}
