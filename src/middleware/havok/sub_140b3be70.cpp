// name: hkpCapsuleShape::getFirstVertex  // src: LE_MAP (by vtable slot, confidence: high: slot 0xd of hkpConvexShape; the LE vtable has it there; CommonLib has this name or the slot's order otherwise; CommonLib: GetCentreImpl)
// sub_140b3be70: copies the 16-byte centre vector stored at offset 0x40 of the capsule shape into the output vector.

#include <cstddef>
#include "types/hkpCapsuleShape.h"
#include <xmmintrin.h>

extern "C" void sub_140b3be70(hkpCapsuleShape* self /* src: GUESS (high) */,
                              float* centreOut /* src: COMMONLIB (hkVector4& a_centreOut) */) {
    _mm_store_ps(centreOut, _mm_load_ps((float*)&self->vertexB));
}
