// name: hkpCompressedMeshShape::getFirstKey  // src: HAVOK_SDK (by vtable slot, confidence: high: slot 0x2 of hkpShapeContainer; Havok's name for it; CommonLib: GetFirstKey)
// sub_1410e5710: virtual tail-call thunk to vtable +0x18 with arg2 = -1
#include "types/hkpShapeContainer.h"
#include <stdint.h>

extern "C" uint64_t sub_1410e5710(hkpShapeContainer* self) {
    return ((uint64_t (*)(void*, uint32_t))(*(hkpShapeContainer_vtbl**)self)->getNextKey)(self, 0xFFFFFFFFu);
}
