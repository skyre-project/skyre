// name: bnet::CustomData::Entry::Entry_Clone  // src: GUESS (confidence: medium) (Initializes a string-like object from a2 and invokes a2's +0x40 object's vtable slot 0x10 on a1+0x40)
// Initializes a string-like object from a2 and invokes a2's +0x40 object's vtable slot 0x10 on a1+0x40.
#include <windows.h>

namespace {
// Struct_141457c10_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141457c10_a1 {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
    unsigned char unk20;                // 20
    unsigned char _pad_21[0x1F];
    unsigned char unk40[0x8];  // 40  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141457c10_a1) == 0x48, "Struct_141457c10_a1 layout");
}

namespace {
// Struct_141457c10_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141457c10_a2 {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
    void* unk10;                        // 10
    unsigned long long unk18;           // 18
    unsigned char unk20[0x20];          // 20  src: SHAPE (embedded object: address only)
    void* unk40;                        // 40
};
static_assert(sizeof(Struct_141457c10_a2) == 0x48, "Struct_141457c10_a2 layout");
}
extern "C" void FixedString_Append_ae090(void*, void*, unsigned long long);  // 1412ae090
extern "C" void* sub_141457c10(Struct_141457c10_a1* self, Struct_141457c10_a2* object /* src: GUESS (low) */) {
    try {
        self->unk00 = 0;
        self->unk08 = 0;
        self->unk10 = 0;
        self->unk18 = 0;
        self->unk20 = 0;
        *(void**)&self->unk08 = (void*)self->unk00;
        void* unk00 = object->unk00;
        if (object->unk10 == unk00)
            unk00 = &object->unk20;
        FixedString_Append_ae090(self, unk00, object->unk18);
        void* obj = object->unk40;
        (*(void (**)(void*, void*))(*(char**)obj + 0x10))(obj, &self->unk40);
    } catch (...) {
        throw;
    }
    return self;
}
