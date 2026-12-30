// name: BSPlatform::CategoryTranslations::Find  // src: GUESS (confidence: medium) (keyed lookup at a1+0x18 with fallback to dword at a1+0x20; logs "NONE" once when a1+0x28 is null)
// sub_1412ccf90: keyed lookup at a1+0x18 with fallback to dword at a1+0x20; logs "NONE" once when a1+0x28 is null.

namespace {
// Struct_1412ccf90_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412ccf90_a1 {
    unsigned char _pad_0[0x18];
    unsigned long long unk18;           // 18
    unsigned int unk20;                 // 20
    unsigned char _pad_24[0x4];
    unsigned long long unk28;  // 28
};
static_assert(sizeof(Struct_1412ccf90_a1) == 0x30, "Struct_1412ccf90_a1 layout");
}
extern "C" unsigned BSPlatform_BSAsyncRequestMap_Wait(unsigned long long key);  // 1412b2be0
extern "C" void NameList_Add(const char* s, void* p);  // 1412cdfa0

extern "C" unsigned long long sub_1412ccf90(Struct_1412ccf90_a1* self /* src: GUESS (medium) */) {
    unsigned long long v = self->unk18;
    if (v != 0xFFFFFFFFFFFFFFFFull) {
        unsigned r = BSPlatform_BSAsyncRequestMap_Wait(v);
        if (r)
            return r;
    }
    if (self->unk28 == 0)
        NameList_Add("NONE", &self->unk28);
    return self->unk20;
}
