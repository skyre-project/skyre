// name: hkpGroupFilter::isCollisionEnabled  // src: HAVOK_SDK (slot of the vtable at +16 of hkpGroupFilter; the class has there hkpGroupFilter::isCollisionEnabled there (same slot count); `this` is the subobject at that offset)
// sub_140b3c200: adjusts first arg by -0x10, forwards with two dword fields at +0x2c, returns second arg.
#include "types/hkpCollidable.h"

extern "C" void* hkpGroupFilter_isCollisionEnabled_3c490(void* self, void* result, unsigned int infoA, unsigned int infoB);  // 140b3c490

struct Opaque_140b3c200_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" void* sub_140b3c200(char* self, Opaque_140b3c200_a2* a2, hkpCollidable* infoA /* src: GUESS (medium) */, hkpCollidable* infoB /* src: GUESS (medium) */) {
    hkpGroupFilter_isCollisionEnabled_3c490(self - 0x10, a2, infoA->broadPhaseHandle.collisionFilterInfo, infoB->broadPhaseHandle.collisionFilterInfo);
    return a2;
}
