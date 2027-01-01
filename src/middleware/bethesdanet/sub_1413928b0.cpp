// name: bnet_std::Functional::CopyableCallable::`scalar deleting destructor'_WithSharedPtr_1413928b0  // src: GUESS (confidence: medium) (drops the shared pointer it holds and by the flag frees the callable)
#include <intrin.h>

namespace {
// Struct_1413928b0_v3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413928b0_v3 {
    char* vtbl;                        // 00  src: GUESS (medium)
    int useCount;                          // 08  src: GUESS (medium)
    int weakCount;                          // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1413928b0_v3) == 0x10, "Struct_1413928b0_v3 layout");
}

namespace {
// Struct_1413928b0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413928b0_self {
    unsigned char _pad_0[0x10];
    char* controlBlock;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1413928b0_self) == 0x18, "Struct_1413928b0_self layout");
}
// sub_1413928b0: shared-pointer release (strong/weak count), optional free of 0x18-byte object, returns self
extern "C" void operator_delete_sized();  // 1415a743c
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_1413928b0(Struct_1413928b0_self* self, unsigned flag) {
    Struct_1413928b0_v3* controlBlock = (Struct_1413928b0_v3*)self->controlBlock;
    if (controlBlock) {
        if (_InterlockedExchangeAdd((volatile long*)&controlBlock->useCount, -1) == 1) {
            (*(void (**)(void*))(controlBlock->vtbl))(controlBlock);
            if (_InterlockedExchangeAdd((volatile long*)&controlBlock->weakCount, -1) == 1)
                (*(void (**)(void*))((controlBlock->vtbl) + 8))(controlBlock);
        }
    }
    if (flag & 1)
        ((void (*)(void*, int))operator_delete_sized)(self, 0x18);
    return self;
}
