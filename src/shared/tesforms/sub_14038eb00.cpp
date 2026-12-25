// name: ReleaseRefCountedMembers  // src: GUESS (confidence: low) (releases two refcounted members at self+8 and self+0 via atomic decrement; owner class unclear)
// Releases the refcounted members at [self+8] then [self+0] via scoped RAII guards.
#include "types/NiRefObject.h"
#include <intrin.h>

namespace {
// Struct_14038eb00_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14038eb00_self {
    void* unk00;                        // 00
    void* unk08;                        // 08
};
static_assert(sizeof(Struct_14038eb00_self) == 0x10, "Struct_14038eb00_self layout");
}
namespace {
struct RefRel {
    char* p;
    __forceinline RefRel(char* q) : p(q) {}
    __forceinline ~RefRel() {
        if (p) {
            char* releaseTarget = p + 0x20;  // src: GUESS (medium) object whose slot 1 is the release call
            long prevCount = _InterlockedExchangeAdd((volatile long*)(p + 0x28), -1);  // src: GUESS (high) atomic decrement returns old value
            if (((prevCount - 1) & 0x3FF) == 0)
                ((NiRefObject*)releaseTarget)->DeleteThis();
        }
    }
};
}

extern "C" void sub_14038eb00(Struct_14038eb00_self* self) {
    {
        RefRel g(((char*)self->unk08));
    }
    {
        RefRel g(((char*)self->unk00));
    }
}
