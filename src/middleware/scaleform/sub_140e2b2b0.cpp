// name: GFxResource::Release_140e2b2b0  // src: GUESS (confidence: medium) (takes 1 off the count at +0x18 and destroys the resource at zero)
// sub_140e2b2b0: intrusive refcount release at +0x18 with virtual deleting dtor call
#include <intrin.h>
#include <stdint.h>

namespace {
// Struct_140e2b2b0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e2b2b0_a1 {
    unsigned char _pad_0[0x18];
    int refCount;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e2b2b0_a1) == 0x1C, "Struct_140e2b2b0_a1 layout");
}

extern "C" void sub_140e2b2b0(Struct_140e2b2b0_a1* shape /* src: GUESS (medium) */) {
    if (_InterlockedExchangeAdd((volatile long*)&shape->refCount, -1) == 1) {
        if (shape) {
            (*(void (**)(void*, uint32_t))(*(char**)shape))(shape, 1);
        }
    }
}
