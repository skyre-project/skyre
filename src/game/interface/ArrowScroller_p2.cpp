// ArrowScroller: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ArrowScroller.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with ArrowScroller.cpp.
#include "types/Struct_1415ebed0.h"
#include "types/ArrowScroller.h"

namespace {
// Struct_1415ebed0_impl: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415ebed0_impl {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_1415ebed0_impl) == 0x8, "Struct_1415ebed0_impl layout");
}
namespace {
// Struct_1415ebed0_fn: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415ebed0_fn {
    unsigned char _pad_0[0x38];
    void* unk38;  // 38
};
static_assert(sizeof(Struct_1415ebed0_fn) == 0x40, "Struct_1415ebed0_fn layout");
}
extern "C" void UI_Button3_AddCallback(void* target /* src: GUESS (medium) */, void* buf /* src: GUESS (medium) */);  // 1415f1e80
namespace {
struct Callable {
    char buf[0x38];  // src: GUESS (medium)
    void* ptr;  // src: GUESS (medium)
};
}

// sub_1415ebed0  name: MoveCallableToOwner  // src: GUESS (confidence: low) (copies a type-erased callable via vtbl[0], passes it to sub_1415f1e80 with owner+0x60, then destroys)
// sub_1415ebed0 -- move a type-erased callable out of `fn` (impl pointer at +0x38, vtbl[0] = copy-to-buffer):
// copy it into a local buffer, hand the buffer to sub_1415f1e80(owner->+0x60, buf), then destroy the
// original impl (vtbl+0x20, "dealloc" = impl != &fn) and clear the pointer.
void ArrowScroller::sub_1415ebed0(Struct_1415ebed0* fn__p) {
    SKD_FN(1415ebed0);
    Struct_1415ebed0* fn /* src: GUESS (medium) */ = fn__p;
    Callable c;  // src: GUESS (medium)
    c.ptr = 0;
    Struct_1415ebed0_impl* impl = (Struct_1415ebed0_impl*)fn->callbackImpl;  // src: GUESS (medium)
    if (impl != 0) c.ptr = ((void* (*)(void*, void*))(((void**)impl->unk00))[0])(impl, c.buf);
    UI_Button3_AddCallback(this->button, &c);
    impl = (Struct_1415ebed0_impl*)fn->callbackImpl;
    if (impl != 0) {
        // impl == fn means the callable is stored inline in fn, so it must not be freed
        ((void (*)(void*, bool))(((void**)impl->unk00))[0x20 / 8])(impl, (void**)impl != (void**)fn);
        fn->callbackImpl = 0;
    }
}
