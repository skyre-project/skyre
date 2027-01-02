// name: hkbCharacterData::setMirroredSkeletonInfo  // src: GUESS (confidence: medium) (counted pointer at +0xA0, mirroredSkeletonInfo of hkbCharacterData)
// sub_140b00cd0: swap ref-counted pointer at obj+0xA0 (addref new, release old)
#include "types/hkbCharacterData.h"

struct RefObj;
extern "C" void hkReferencedObject_AddReference(char* obj);  // 140aa26b0
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770

extern "C" void sub_140b00cd0(hkbCharacterData* self, char* mirroredSkeletonInfo /* src: GUESS (medium) */) {
    if (mirroredSkeletonInfo)
        hkReferencedObject_AddReference(mirroredSkeletonInfo);
    char* unkA0 = (char *)self->mirroredSkeletonInfo;
    if (unkA0)
        hkReferencedObject_RemoveReference((RefObj*)unkA0);
    self->mirroredSkeletonInfo = (hkbMirroredSkeletonInfo *)mirroredSkeletonInfo;
}
