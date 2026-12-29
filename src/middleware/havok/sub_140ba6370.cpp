// name: hkpGroupCollisionFilter::isCollisionEnabled  // src: HAVOK_SDK (slot of the vtable at +16 of hkpGroupCollisionFilter; the class has there hkpGroupCollisionFilter::isCollisionEnabled there (same slot count); `this` is the subobject at that offset)
// sub_140ba6370: adjusts this by -0x10, forwards two dword fields to sub_140ba60c0, returns out-ptr.

namespace {
// Struct_140ba6370_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ba6370_a3 {
    unsigned char _pad_0[0x2C];
    unsigned int unk2C;  // 2C
};
static_assert(sizeof(Struct_140ba6370_a3) == 0x30, "Struct_140ba6370_a3 layout");
}

namespace {
// Struct_140ba6370_a4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ba6370_a4 {
    unsigned char _pad_0[0x2C];
    unsigned int unk2C;  // 2C
};
static_assert(sizeof(Struct_140ba6370_a4) == 0x30, "Struct_140ba6370_a4 layout");
}
extern "C" void hkpGroupCollisionFilter_isCollisionEnabled_a60c0(void* self, bool* out, unsigned int infoA, unsigned int infoB);  // 140ba60c0

extern "C" bool* sub_140ba6370(char* self, bool* a2, Struct_140ba6370_a3* a3, Struct_140ba6370_a4* a4) {
    hkpGroupCollisionFilter_isCollisionEnabled_a60c0(self - 0x10, a2, a3->unk2C, a4->unk2C);
    return a2;
}
