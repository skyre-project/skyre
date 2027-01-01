// name: bnet_std::Functional::CopyableCallable::`scalar deleting destructor'_WithSharedPtr_141386b90  // src: GUESS (confidence: medium) (drops the shared pointer it holds and by the flag frees the callable)
#include <intrin.h>

namespace {
// Struct_141386b90_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141386b90_a1 {
    unsigned char _pad_0[0x18];
    void* controlBlock;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_141386b90_a1) == 0x20, "Struct_141386b90_a1 layout");
}
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_141386b90(Struct_141386b90_a1* self, unsigned flags) {
    volatile long* unk18 = (volatile long*)self->controlBlock;
    if (unk18) {
        if (_InterlockedExchangeAdd(unk18 + 2, -1) == 1) {
            (*(void (**)(void*))(*(char**)unk18 + 0))((void*)unk18);
            if (_InterlockedExchangeAdd(unk18 + 3, -1) == 1)
                (*(void (**)(void*))(*(char**)unk18 + 8))((void*)unk18);
        }
    }
    if (flags & 1)
        ((void (*)(void*, int))operator_delete_sized)(self, 0x20);
    return self;
}
