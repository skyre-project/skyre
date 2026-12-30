// name: BSPlatform::CategoryRecord::CategoryRecord  // src: GUESS (confidence: low) (init object at a1 from source record a2 (string slot, pointer copies, sub-init); returns a1)
// sub_141313750: init object at a1 from source record a2 (string slot, pointer copies, sub-init); returns a1.

namespace {
// Struct_141313750_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141313750_a1 {
    void* unk00;                        // 00
    unsigned char unk08[0x10];          // 08  src: SHAPE (embedded object: address only)
    void* unk18;                        // 18
    unsigned int unk20;                 // 20
    unsigned char _pad_24[0x4];
    unsigned char unk28[0x8];  // 28  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141313750_a1) == 0x30, "Struct_141313750_a1 layout");
}

namespace {
// Struct_141313750_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141313750_a2 {
    unsigned char _pad_0[0x10];
    void* unk10;  // 10
    unsigned char _pad_18[0x348];
    void* unk360;  // 360
    unsigned char _pad_368[0x58];
    unsigned char unk3C0[0x8];  // 3C0  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141313750_a2) == 0x3C8, "Struct_141313750_a2 layout");
}

namespace {
// Struct_141313750_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141313750_v4 {
    unsigned long long chars;           // 00  src: GUESS (low)
    unsigned int length;                 // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_141313750_v4) == 0x10, "Struct_141313750_v4 layout");
}
struct BSStr;
extern "C" bool BSString_Set_0d710(BSStr* self, const char* src, unsigned reserve);  // 14010d710
extern "C" void sub_1413265d0(void* self, void* other);

extern "C" void* sub_141313750(Struct_141313750_a1* self, Struct_141313750_a2* object /* src: GUESS (low) */) {
    try {
        unsigned long long z = 0;
        self->unk00 = object->unk10;
        Struct_141313750_v4* unk08 = (Struct_141313750_v4*)&self->unk08;
        unk08->chars = z;
        unk08->length = z;
        BSString_Set_0d710((BSStr*)unk08, (const char*)&object->unk3C0, 0);
        self->unk18 = object->unk360;
        self->unk20 = z;
        sub_1413265d0(&self->unk28, object);
    } catch (...) {
        throw;
    }
    return self;
}
