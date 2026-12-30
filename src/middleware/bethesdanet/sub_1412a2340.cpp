// name: bnet_std::Functional::CopyableCallable::`scalar deleting destructor'_1412a2340  // src: EXE (RTTI: vtable slot 0 of bnet_std::detail::FunctionImpl<>::CallableBase<>)
// sub_1412a2340: release member at +0x48 via vtable slot 0x20, clear it, optionally free a1 (size 0x50), return a1.
#include <windows.h>
#include <stdint.h>

namespace {
// Struct_1412a2340_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412a2340_a1 {
    unsigned char _pad_0[0x10];
    unsigned char callbackStorage[0x38];          // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* callbackImpl;                        // 48  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412a2340_a1) == 0x50, "Struct_1412a2340_a1 layout");
}

namespace {
// Struct_1412a2340_rdi: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412a2340_rdi {
    unsigned char _pad_0[0x38];
    void* callbackImpl;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412a2340_rdi) == 0x40, "Struct_1412a2340_rdi layout");
}

extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_1412a2340(Struct_1412a2340_a1* self /* src: GUESS (medium) */, char flags /* src: GUESS (medium) */) {
    Struct_1412a2340_rdi* rdi = (Struct_1412a2340_rdi*)&self->callbackStorage;
    void* rcx = self->callbackImpl;
    if (rcx) {
        bool dl = (rcx != (void*)rdi);
        (*(void (**)(void*, bool))(*(char**)rcx + 0x20))(rcx, dl);
        rdi->callbackImpl = 0;
    }
    if (flags & 1)
        ((void (*)(void*, int))operator_delete_sized)(self, 0x50);
    return self;
}
