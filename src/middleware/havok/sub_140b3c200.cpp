// name: hkpGroupFilter::isCollisionEnabled  // src: HAVOK_SDK (slot of the vtable at +16 of hkpGroupFilter; the class has there hkpGroupFilter::isCollisionEnabled there (same slot count); `this` is the subobject at that offset)
// sub_140b3c200: adjusts first arg by -0x10, forwards with two dword fields at +0x2c, returns second arg.

namespace {
// Struct_140b3c200_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b3c200_a3 {
    unsigned char _pad_0[0x2C];
    unsigned int collisionFilterInfo;  // 2C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b3c200_a3) == 0x30, "Struct_140b3c200_a3 layout");
}

namespace {
// Struct_140b3c200_a4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b3c200_a4 {
    unsigned char _pad_0[0x2C];
    unsigned int collisionFilterInfo;  // 2C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b3c200_a4) == 0x30, "Struct_140b3c200_a4 layout");
}
extern "C" void* hkpGroupFilter_isCollisionEnabled_3c490(void* self, void* result, unsigned int infoA, unsigned int infoB);  // 140b3c490

struct Opaque_140b3c200_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" void* sub_140b3c200(char* self, Opaque_140b3c200_a2* a2, Struct_140b3c200_a3* infoA /* src: GUESS (medium) */, Struct_140b3c200_a4* infoB /* src: GUESS (medium) */) {
    hkpGroupFilter_isCollisionEnabled_3c490(self - 0x10, a2, infoA->collisionFilterInfo, infoB->collisionFilterInfo);
    return a2;
}
