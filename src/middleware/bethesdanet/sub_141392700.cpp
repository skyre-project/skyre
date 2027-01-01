// name: bnet_std::Functional::CopyableCallable::`scalar deleting destructor'_WithWeakPtr_141392700  // src: GUESS (confidence: medium) (drops the weak pointer it holds and by the flag frees the callable)
#include <intrin.h>

namespace {
// Struct_141392700_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141392700_p {
    unsigned char _pad_0[0xC];
    int weakCount;  // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_141392700_p) == 0x10, "Struct_141392700_p layout");
}

namespace {
// Struct_141392700_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141392700_a1 {
    unsigned char _pad_0[0x10];
    char* controlBlock;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_141392700_a1) == 0x18, "Struct_141392700_a1 layout");
}

extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_141392700(Struct_141392700_a1* self, unsigned flags) {
    Struct_141392700_p* p = (Struct_141392700_p*)self->controlBlock;
    if (p && _InterlockedExchangeAdd((volatile long*)&p->weakCount, -1) == 1)
        (*(void (**)(char*))(*(char**)p + 8))((char*)p);
    if ((flags & 1) != 0)
        ((void (*)(void*, int))operator_delete_sized)(self, 0x18);
    return self;
}
