// name: bnet_std::Functional::CopyableCallable::`scalar deleting destructor'_1412a25a0  // src: EXE (RTTI: vtable slot 0 of bnet_std::detail::FunctionImpl<>::CopyableCallable<>)
// sub_1412a25a0: release member at +0x48 via vfunc+0x20; if (flags&1) free(this, 0x50); return this.
#include "types/std__function.h"

namespace {
// Struct_1412a25a0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412a25a0_a1 {
    unsigned char _pad_0[0x10];
    unsigned char callbackStorage[0x38];          // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    char* callbackImpl;                        // 48  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412a25a0_a1) == 0x50, "Struct_1412a25a0_a1 layout");
}
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" char* sub_1412a25a0(Struct_1412a25a0_a1* self, unsigned int flags) {
    std__function* unk10 = (std__function*)&self->callbackStorage;
    char* unk48 = self->callbackImpl;
    if (unk48) {
        bool b = unk48 != (char*)unk10;
        (*(void (**)(void*, bool))(*(char**)unk48 + 0x20))(unk48, b);
        unk10->impl = 0;
    }
    if (flags & 1)
        ((void (*)(void*, unsigned int))operator_delete_sized)(self, 0x50);
    return (char*)self;
}
