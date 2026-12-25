// name: LookupParallelWordByKey  // src: GUESS (confidence: low) (scans self+0x20 object array for obj+0x30 == key, returns parallel uint16 from self+0x50, else 0xFFF)
// sub_1403e2ff0: scan this->+0x20 object array for obj->+0x30 == key, return word from this->+0x50[i] (0xFFFF if none)

namespace {
// Struct_1403e2ff0_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403e2ff0_obj {
    unsigned char _pad_0[0x30];
    int unk30;  // 30
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_1403e2ff0_obj) == 0x38, "Struct_1403e2ff0_obj layout");
}

namespace {
// Struct_1403e2ff0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403e2ff0_self {
    unsigned char _pad_0[0x20];
    void* unk20;  // 20
    unsigned char _pad_28[0x8];
    unsigned int unk30;  // 30
    unsigned char _pad_34[0x1C];
    void* unk50;  // 50
};
static_assert(sizeof(Struct_1403e2ff0_self) == 0x58, "Struct_1403e2ff0_self layout");
}
extern "C" unsigned short sub_1403e2ff0(Struct_1403e2ff0_self* owner /* src: GUESS (medium) */, int key /* src: GUESS (high) */) {
    Struct_1403e2ff0_self* self = owner;
    unsigned short result = 0xFFFF;  // src: GUESS (high)
    unsigned int index = 0;  // src: GUESS (high)
    do {
        if (index >= self->unk30)
            break;
        Struct_1403e2ff0_obj* obj = (Struct_1403e2ff0_obj*)((void**)self->unk20)[index];  // src: GUESS (medium)
        if (obj->unk30 == key)
            result = ((unsigned short*)self->unk50)[index];
        index = index + 1;
    } while (result == 0xFFFF);
    return result;
}
