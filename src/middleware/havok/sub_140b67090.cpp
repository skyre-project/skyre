// name: hkpKeyframedRigidMotion::getInertiaInvLocal  // src: HAVOK_SDK (by vtable slot, confidence: high: slot 0x9 of hkpMotion; Havok's name for it; CommonLib: GetInertiaInvLocal)
// sub_140b67090: writes an all-zero inverse inertia matrix (three 16-byte rows) to the output.

#include <xmmintrin.h>

namespace {
// Struct_140b67090_matrix3: the hkMatrix3 output, three hkVector4 rows; src: SHAPE (no class identity needed)
struct alignas(16) Struct_140b67090_matrix3 {
    __m128 row[3];  // 00, 10, 20
};
static_assert(sizeof(Struct_140b67090_matrix3) == 0x30, "Struct_140b67090_matrix3 layout");
}

// sub_140b67090: the receiver is not read; the output is cleared.
extern "C" void sub_140b67090(void* self /* src: GUESS (high) (hkpKeyframedRigidMotion this, unused) */,
                              Struct_140b67090_matrix3* inertiaInvOut /* src: GUESS (high) (hkMatrix3& a_inertiaInvOut) */) {
    (void)self;
    const __m128 zero = _mm_setzero_ps();
    _mm_store_ps((float*)&inertiaInvOut->row[0], zero);
    _mm_store_ps((float*)&inertiaInvOut->row[1], zero);
    _mm_store_ps((float*)&inertiaInvOut->row[2], zero);
}
