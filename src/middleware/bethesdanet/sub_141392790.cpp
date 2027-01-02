// name: bnet_std::Functional::CopyableCallable::`scalar deleting destructor'_WithWeakPtr_141392790  // src: GUESS (confidence: medium) (drops the weak pointer it holds and by the flag frees the callable)
#include <intrin.h>
#include "types/std__Ref_count_base.h"

namespace {
// Struct_141392790_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141392790_a1 {
    unsigned char _pad_0[0x10];
    void* controlBlock;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_141392790_a1) == 0x18, "Struct_141392790_a1 layout");
}

extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_141392790(Struct_141392790_a1* self, unsigned flags) {
    volatile std__Ref_count_base* unk10 = (std__Ref_count_base*)self->controlBlock;
    if (unk10 && _InterlockedExchangeAdd((volatile long*)&unk10->weakCount, -1) == 1)
        (*(void (**)(void*))(*(char**)unk10 + 8))((void*)unk10);
    if ((flags & 1) != 0)
        reinterpret_cast<void (*)(void*, int)>(operator_delete_sized)(self, 0x18);
    return self;
}
