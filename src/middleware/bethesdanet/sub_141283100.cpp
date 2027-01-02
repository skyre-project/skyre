// name: bnet_std::Functional::CopyableCallable::`scalar deleting destructor'_141283100  // src: EXE (RTTI: vtable slot 0 of bnet_std::detail::FunctionImpl<>::CopyableCallable<>)
// Clears the owned member at this+0x50 via its vtable slot 4, optionally frees 0x58-byte object, returns this.
#include "types/std__function.h"

namespace {
// Struct_141283100_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141283100_a1 {
    unsigned char _pad_0[0x18];
    unsigned char callbackStorage[0x38];          // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    char* callbackImpl;                        // 50  src: GUESS (medium)
};
static_assert(sizeof(Struct_141283100_a1) == 0x58, "Struct_141283100_a1 layout");
}
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" char* sub_141283100(Struct_141283100_a1* self, char flags) {
    std__function* unk18 = (std__function*)&self->callbackStorage;
    char* unk50 = self->callbackImpl;
    if (unk50) {
        bool b = (unk50 != (char*)unk18);
        (*(void (**)(void*, bool))(*(char**)unk50 + 0x20))(unk50, b);
        unk18->impl = 0;
    }
    if (flags & 1)
        ((void (*)(void*, int))operator_delete_sized)(self, 0x58);
    return (char*)self;
}
