// name: hkpGroupCollisionFilter::isCollisionEnabled  // src: HAVOK_SDK (slot of the vtable at +16 of hkpGroupCollisionFilter; the class has there hkpGroupCollisionFilter::isCollisionEnabled there (same slot count); `this` is the subobject at that offset)
// sub_140ba6370: adjusts this by -0x10, forwards two dword fields to sub_140ba60c0, returns out-ptr.
#include "types/hkpCollidable.h"

extern "C" void hkpGroupCollisionFilter_isCollisionEnabled_a60c0(void* self, bool* out, unsigned int infoA, unsigned int infoB);  // 140ba60c0

extern "C" bool* sub_140ba6370(char* self, bool* outOk /* src: GUESS (medium) */, hkpCollidable* infoA /* src: GUESS (medium) */, hkpCollidable* infoB /* src: GUESS (medium) */) {
    hkpGroupCollisionFilter_isCollisionEnabled_a60c0(self - 0x10, outOk, infoA->broadPhaseHandle.collisionFilterInfo, infoB->broadPhaseHandle.collisionFilterInfo);
    return outOk;
}
