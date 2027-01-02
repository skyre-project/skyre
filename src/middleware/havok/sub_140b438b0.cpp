// name: hkpCylinderShape::getFirstVertex  // src: LE_MAP (hkpCylinderShape::getFirstVertex, matched by vtable slot 0xd of hkpCylinderShape)
// sub_140b438b0: copies the 16-byte vertex stored at offset 0x40 of the shape to the caller's output.

#include <cstddef>
#include "types/hkpCylinderShape.h"
#include <xmmintrin.h>

extern "C" void sub_140b438b0(hkpCylinderShape* self /* src: GUESS (high) */, __m128* out /* src: GUESS (high) */) {
    *out = (*(__m128*)&self->vertexB);
}
