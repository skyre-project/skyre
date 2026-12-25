// name: hkpSphereShape::getFirstVertex  // src: LE_MAP (by vtable slot, confidence: high: slot 0xd of hkpConvexShape; the LE vtable has it there; CommonLib has this name or the slot's order otherwise; CommonLib: GetCentreImpl)
// Zeroes a 16-byte aligned xmmword at the second parameter
#include "types/hkpSphereShape.h"
#include <intrin.h>

extern "C" void sub_140b3ae40(hkpSphereShape* a1, __m128* a2) {
    (void)a1;
    *a2 = _mm_setzero_ps();
}
