// name: std::shared_ptr::~shared_ptr_141336140  // src: GUESS (confidence: high) (drops the reference and destroys the object and the count block with the last one)
#include <intrin.h>
// Release a ref-counted handle at a1->ptr: drop strong count (+8) -> vtbl[0]; then drop +0xC -> vtbl[1].
#include <windows.h>

namespace {
// Struct_141336140_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141336140_p {
    char* vtbl;                        // 00  src: GUESS (medium)
    unsigned char refCount[0x4];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int weakCount;                          // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_141336140_p) == 0x10, "Struct_141336140_p layout");
}

namespace {
// Struct_141336140_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141336140_a1 {
    unsigned char _pad_0[0x8];
    char* sharedControl;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_141336140_a1) == 0x10, "Struct_141336140_a1 layout");
}
extern "C" void sub_141336140(Struct_141336140_a1* self /* src: GUESS (high) */) {
    Struct_141336140_p* p = (Struct_141336140_p*)self->sharedControl;
    if (p) {
        if (_InterlockedExchangeAdd((volatile long*)&p->refCount, -1) == 1) {
            (*(void (**)(char*))(p->vtbl))((char*)p);
            if (_InterlockedExchangeAdd((volatile long*)&p->weakCount, -1) == 1)
                (*(void (**)(char*))(p->vtbl + 8))((char*)p);
        }
    }
}
