// name: bnet_std::Functional::CopyableCallable::`scalar deleting destructor'_1412bc2f0  // src: EXE (RTTI: vtable slot 0 of bnet_std::detail::FunctionImpl<>::CallableBase<>)
#include "types/std__function.h"

namespace {
// Struct_1412bc2f0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412bc2f0_a1 {
    unsigned char _pad_0[0x8];
    unsigned char callbackStorage[0x38];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* callbackImpl;                        // 40  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412bc2f0_a1) == 0x48, "Struct_1412bc2f0_a1 layout");
}

extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_1412bc2f0(Struct_1412bc2f0_a1* self, char flags) {
    std__function* rdi = (std__function*)&self->callbackStorage;
    void* unk40 = self->callbackImpl;
    if (unk40) {
        bool dl = unk40 != (void*)rdi;
        (*(void (**)(void*, bool))(*(char**)unk40 + 0x20))(unk40, dl);
        rdi->impl = 0;
    }
    if (flags & 1)
        ((void (*)(void*, unsigned))operator_delete_sized)(self, 0x48);
    return self;
}
