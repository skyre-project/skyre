// name: SmartPtrRelease  // src: GUESS (confidence: low) (loads pointer from holder, null-checks it, then calls one function on it; no other logic)
#include "skd_ints.h"
#include "types/GFxResource.h"

namespace {
// Struct_1411721b0_holder: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411721b0_holder {
    void* resource;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411721b0_holder) == 0x8, "Struct_1411721b0_holder layout");
}
// sub_1411721b0: if (*a1) sub_140d07fb0(*a1); return uninitialised result (EH-frame thunk)

extern "C" void GFxResource_Release_07fb0(void* self);  // 140d07fb0

extern "C" long long sub_1411721b0(Struct_1411721b0_holder* holder /* src: GUESS (low) */) throw(...) {
    s64 result;
    GFxResource* obj = (GFxResource*)holder->resource;  // src: GUESS (medium) pointer loaded from holder
    if (obj)
        GFxResource_Release_07fb0(obj);
    return result;
}
