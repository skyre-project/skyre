// name: hkpExtendedMeshShape::getCollisionFilterInfo  // src: HAVOK_SDK (slot of the vtable at +32 of hkpExtendedMeshShape, hkpStorageExtendedMeshShape; the class has there hkpExtendedMeshShape::getCollisionFilterInfo there (same slot count); `this` is the subobject at that offset)
// sub_140c580b0: rebase this by -0x20, call sub_140c57aa0; return *result or *(p+0x134)

namespace {
// Struct_140c580b0_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c580b0_p {
    unsigned char _pad_0[0x134];
    unsigned int unk134;  // 134
};
static_assert(sizeof(Struct_140c580b0_p) == 0x138, "Struct_140c580b0_p layout");
}
extern "C" void* sub_140c57aa0(void* p, int handle);

extern "C" unsigned int sub_140c580b0(char* self, int key) {
    Struct_140c580b0_p* p = (Struct_140c580b0_p*)(self - 0x20);
    unsigned int* v = (unsigned int*)sub_140c57aa0(p, key);
    if (v)
        return *v;
    return p->unk134;
}
