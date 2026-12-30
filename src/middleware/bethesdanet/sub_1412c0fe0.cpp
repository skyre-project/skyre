// name: BSPlatform::BNet::ContentQuery::ContentQuery  // src: GUESS (confidence: medium) (constructs a user content query state object with callback, arrays, and description string)
// sub_1412c0fe0: constructs a user content query state object with callback, arrays, and description string
#include <stdint.h>

namespace {
// Struct_1412c0fe0_arr1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412c0fe0_arr1 {
    unsigned char _pad_0[0x10];
    unsigned char count[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1412c0fe0_arr1) == 0x18, "Struct_1412c0fe0_arr1 layout");
}

namespace {
// Struct_1412c0fe0_arr2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412c0fe0_arr2 {
    unsigned char _pad_0[0x10];
    unsigned char count[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1412c0fe0_arr2) == 0x18, "Struct_1412c0fe0_arr2 layout");
}

namespace {
// Struct_1412c0fe0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412c0fe0_a1 {
    unsigned char _pad_0[0x38];
    void* impl;                        // 38  src: GUESS (medium)
    int kind;                          // 40  src: GUESS (medium)
    unsigned char _pad_44[0x4];
    unsigned long long timestamp;           // 48  src: GUESS (low)
    int unk50;                          // 50
    unsigned char _pad_54[0x4];
    unsigned long long requestId;           // 58  src: GUESS (medium)
    unsigned char unk60[0x18];          // 60  src: SHAPE (embedded object: address only)
    unsigned char unk78[0x18];          // 78  src: SHAPE (embedded object: address only)
    unsigned char description[0x8];           // 90  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1412c0fe0_a1) == 0x98, "Struct_1412c0fe0_a1 layout");
}

namespace {
// Struct_1412c0fe0_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412c0fe0_a2 {
    unsigned char _pad_0[0x38];
    void* impl;  // 38  src: GUESS (low)
};
static_assert(sizeof(Struct_1412c0fe0_a2) == 0x40, "Struct_1412c0fe0_a2 layout");
}

namespace {
struct BSStr {
    char* data;
    uint16_t len;
    uint16_t cap;
    uint32_t pad;
};

extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" bool BSString_Set_0d710(BSStr* self, const char* src, unsigned reserve);  // 14010d710

}  // namespace
extern "C" char* sub_1412c0fe0(Struct_1412c0fe0_a1* self /* src: GUESS (low) */, Struct_1412c0fe0_a2* source /* src: GUESS (low) */, int kind /* src: GUESS (low) */, uint64_t timestamp /* src: GUESS (low) */, const char* src /* src: GUESS (medium) */) {
    self->impl = nullptr;
    void* impl = source->impl;
    if (impl) {
        self->impl = (*(void* (**)(void*, char*))(*(char**)impl))(impl, (char*)self);
    }

    self->kind = kind;
    self->timestamp = timestamp;
    self->unk50 = 0;
    self->requestId = 0xFFFFFFFFFFFFFFFFull;

    Struct_1412c0fe0_arr1* arr1 = (Struct_1412c0fe0_arr1*)&self->unk60;
    BSTArrayHeapAllocator_ctor((char*)arr1);
    BSTArrayBase_ctor((char*)&arr1->count);

    Struct_1412c0fe0_arr2* arr2 = (Struct_1412c0fe0_arr2*)&self->unk78;
    BSTArrayHeapAllocator_ctor((char*)arr2);
    BSTArrayBase_ctor((char*)&arr2->count);

    BSStr* desc = (BSStr*)&self->description;
    desc->data = nullptr;
    *(uint32_t*)&desc->len = 0;
    BSString_Set_0d710(desc, "No Description", 0);
    if (src) {
        BSString_Set_0d710(desc, src, 0);
    }

    void* origImpl = source->impl;
    if (origImpl) {
        (*(void (**)(void*, bool))(*(char**)origImpl + 0x20))(origImpl, origImpl != (void*)source);
        source->impl = nullptr;
    }

    return (char*)self;
}
