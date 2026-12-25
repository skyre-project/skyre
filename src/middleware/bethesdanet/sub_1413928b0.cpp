// name: bnet_std::Functional::CopyableCallable::`scalar deleting destructor'_WithSharedPtr_1413928b0  // src: GUESS (confidence: medium) (drops the shared pointer it holds and by the flag frees the callable)
#include <intrin.h>

namespace {
// Struct_1413928b0_v3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413928b0_v3 {
    char* unk00;                        // 00
    int unk08;                          // 08
    int unk0C;                          // 0C
};
static_assert(sizeof(Struct_1413928b0_v3) == 0x10, "Struct_1413928b0_v3 layout");
}

namespace {
// Struct_1413928b0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413928b0_self {
    unsigned char _pad_0[0x10];
    char* unk10;  // 10
};
static_assert(sizeof(Struct_1413928b0_self) == 0x18, "Struct_1413928b0_self layout");
}
// sub_1413928b0: shared-pointer release (strong/weak count), optional free of 0x18-byte object, returns self
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" void* sub_1413928b0(Struct_1413928b0_self* self, char flag) {
    Struct_1413928b0_v3* v3 = (Struct_1413928b0_v3*)self->unk10;
    if (v3) {
        if (_InterlockedExchangeAdd((volatile long*)&v3->unk08, -1) == 1) {
            (*(void (**)(void*))(v3->unk00))(v3);
            if (_InterlockedExchangeAdd((volatile long*)&v3->unk0C, -1) == 1)
                (*(void (**)(void*))((v3->unk00) + 8))(v3);
        }
    }
    if (flag & 1)
        ((void (*)(void*, int))operator_delete_sized)(self, 0x18);
    return self;
}
