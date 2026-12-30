// name: hkbCharacterData::setMirroredSkeletonInfo  // src: GUESS (confidence: medium) (counted pointer at +0xA0, mirroredSkeletonInfo of hkbCharacterData)
// sub_140b00cd0: swap ref-counted pointer at obj+0xA0 (addref new, release old)

namespace {
// Struct_140b00cd0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b00cd0_a1 {
    unsigned char _pad_0[0xA0];
    char* mirroredSkeletonInfo;  // A0  src: GUESS (low)
};
static_assert(sizeof(Struct_140b00cd0_a1) == 0xA8, "Struct_140b00cd0_a1 layout");
}
struct RefObj;
extern "C" void hkReferencedObject_AddReference(char* obj);  // 140aa26b0
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770

extern "C" void sub_140b00cd0(Struct_140b00cd0_a1* self, char* mirroredSkeletonInfo /* src: GUESS (medium) */) {
    if (mirroredSkeletonInfo)
        hkReferencedObject_AddReference(mirroredSkeletonInfo);
    char* unkA0 = self->mirroredSkeletonInfo;
    if (unkA0)
        hkReferencedObject_RemoveReference((RefObj*)unkA0);
    self->mirroredSkeletonInfo = mirroredSkeletonInfo;
}
