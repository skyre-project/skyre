// name: std::shared_ptr::~shared_ptr_141336140  // src: GUESS (confidence: high) (drops the reference and destroys the object and the count block with the last one)
#include <intrin.h>
#include "types/std__Ref_count_base.h"
// Release a ref-counted handle at a1->ptr: drop strong count (+8) -> vtbl[0]; then drop +0xC -> vtbl[1].
#include <windows.h>

namespace {
// Struct_141336140_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141336140_a1 {
    unsigned char _pad_0[0x8];
    char* sharedControl;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_141336140_a1) == 0x10, "Struct_141336140_a1 layout");
}
extern "C" void sub_141336140(Struct_141336140_a1* self /* src: GUESS (high) */) {
    std__Ref_count_base* p = (std__Ref_count_base*)self->sharedControl;
    if (p) {
        if (_InterlockedExchangeAdd((volatile long*)&p->useCount, -1) == 1) {
            (*(void (**)(char*))(p->vtbl))((char*)p);
            if (_InterlockedExchangeAdd((volatile long*)&p->weakCount, -1) == 1)
                (*(void (**)(char*))((char *)p->vtbl + 8))((char*)p);
        }
    }
}
