// name: std::shared_ptr::operator=  // src: GUESS (confidence: high) (moves the pointer and the control block over and releases the old block (8 use count, c weak count))
#include <intrin.h>

// Opaque_14058eec0_srcCtrl: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14058eec0_srcCtrl;

// Opaque_14058eec0_srcPtr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14058eec0_srcPtr;

namespace {
// Struct_14058eec0_dest: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14058eec0_dest {
    void* pointee;                        // 00  src: GUESS (medium)
    void* ctrl;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14058eec0_dest) == 0x10, "Struct_14058eec0_dest layout");
}

extern "C" void* sub_14058eec0(Struct_14058eec0_dest* dest /* src: GUESS (high) */, void** src /* src: GUESS (high) */) {
    Opaque_14058eec0_srcCtrl* srcCtrl = (Opaque_14058eec0_srcCtrl*)src[1];  // src: GUESS (medium)
    Opaque_14058eec0_srcPtr* srcPtr = (Opaque_14058eec0_srcPtr*)src[0];  // src: GUESS (medium)
    src[0] = 0;
    src[1] = 0;
    dest->pointee = srcPtr;
    volatile long* oldCtrl = (volatile long*)dest->ctrl;  // src: GUESS (medium)
    dest->ctrl = srcCtrl;
    if (!oldCtrl)
        return dest;  // src: GUESS (low)
    // Control block: vtable at +0, use count at +8, weak count at +12.
    if (_InterlockedExchangeAdd(oldCtrl + 2, -1) == 1) {
        (*(void (**)(volatile long*))(*(char**)oldCtrl))(oldCtrl);
        if (_InterlockedExchangeAdd(oldCtrl + 3, -1) == 1)
            (*(void (**)(volatile long*))(*(char**)oldCtrl + 8))(oldCtrl);
    }
    return dest;  // src: GUESS (low)
}
