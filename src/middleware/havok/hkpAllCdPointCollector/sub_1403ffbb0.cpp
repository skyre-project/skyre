// name: NiPointer::~NiPointer_1403ffbb0  // src: GUESS (confidence: high) (drops the counted reference)
// Release a refcounted object held in *a1: atomic decrement at +8; if it hits zero, call vtable slot +8.
#include "types/NiRefObject.h"
#include <intrin.h>

namespace {
// Struct_1403ffbb0_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403ffbb0_p {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403ffbb0_p) == 0xC, "Struct_1403ffbb0_p layout");
}

extern "C" void sub_1403ffbb0(void** holder /* src: GUESS (medium) */) {
    try {
        Struct_1403ffbb0_p* p = (Struct_1403ffbb0_p*)*holder;
        if (p) {
            long r = _InterlockedExchangeAdd((volatile long*)&p->refCount, -1);
            if (r == 1) {
                ((NiRefObject*)p)->DeleteThis();
            }
        }
    } catch (...) {
        throw;
    }
}
