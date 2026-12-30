// name: hkpGroupCollisionFilter::isCollisionEnabled  // src: HAVOK_SDK (slot of the vtable at +16 of hkpGroupCollisionFilter; the class has there hkpGroupCollisionFilter::isCollisionEnabled there (same slot count); `this` is the subobject at that offset)
// sub_140ba6370: adjusts this by -0x10, forwards two dword fields to sub_140ba60c0, returns out-ptr.

namespace {
// Struct_140ba6370_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ba6370_a3 {
    unsigned char _pad_0[0x2C];
    unsigned int collisionFilterInfo;  // 2C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ba6370_a3) == 0x30, "Struct_140ba6370_a3 layout");
}

namespace {
// Struct_140ba6370_a4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ba6370_a4 {
    unsigned char _pad_0[0x2C];
    unsigned int collisionFilterInfo;  // 2C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ba6370_a4) == 0x30, "Struct_140ba6370_a4 layout");
}
extern "C" void hkpGroupCollisionFilter_isCollisionEnabled_a60c0(void* self, bool* out, unsigned int infoA, unsigned int infoB);  // 140ba60c0

extern "C" bool* sub_140ba6370(char* self, bool* outOk /* src: GUESS (medium) */, Struct_140ba6370_a3* infoA /* src: GUESS (medium) */, Struct_140ba6370_a4* infoB /* src: GUESS (medium) */) {
    hkpGroupCollisionFilter_isCollisionEnabled_a60c0(self - 0x10, outOk, infoA->collisionFilterInfo, infoB->collisionFilterInfo);
    return outOk;
}
