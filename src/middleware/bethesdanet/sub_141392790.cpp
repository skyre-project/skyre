// name: bnet_std::Functional::CopyableCallable::`scalar deleting destructor'_WithWeakPtr_141392790  // src: GUESS (confidence: medium) (drops the weak pointer it holds and by the flag frees the callable)
#include <intrin.h>

namespace {
// Struct_141392790_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141392790_v4 {
    unsigned char _pad_0[0xC];
    int unk0C;  // 0C
};
static_assert(sizeof(Struct_141392790_v4) == 0x10, "Struct_141392790_v4 layout");
}

namespace {
// Struct_141392790_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141392790_a1 {
    unsigned char _pad_0[0x10];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_141392790_a1) == 0x18, "Struct_141392790_a1 layout");
}

extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_141392790(Struct_141392790_a1* self, char flags) {
    volatile Struct_141392790_v4* unk10 = (Struct_141392790_v4*)self->unk10;
    if (unk10 && _InterlockedExchangeAdd((volatile long*)&unk10->unk0C, -1) == 1)
        (*(void (**)(void*))(*(char**)unk10 + 8))((void*)unk10);
    if ((flags & 1) != 0)
        reinterpret_cast<void (*)(void*, int)>(operator_delete_sized)(self, 0x18);
    return self;
}
