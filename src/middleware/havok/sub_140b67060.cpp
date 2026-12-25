// name: hkpKeyframedRigidMotion::getInertiaWorld  // src: LE_MAP (0xf81060 hkpKeyframedRigidMotion::getInertiaWorld, matched by vtable slot 0x6)
// sub_140b67060: writes a zero inertia matrix to the output (three 16-byte stores, 48 bytes). A keyframed body has no world inertia.

#include <xmmintrin.h>

namespace {
// Struct_140b67060_matrix3: the 3x3 float matrix (hkMatrix3 layout, 16-byte aligned rows); src: SHAPE (a plain 48-byte aligned matrix, no class identity)
struct alignas(16) Struct_140b67060_matrix3 {
    float rows[12];  // 00  three rows of four floats, the last of each row is padding
};
static_assert(sizeof(Struct_140b67060_matrix3) == 0x30, "Struct_140b67060_matrix3 layout");
}

// sub_140b67060: this is the keyframed motion (unused here), out is the inertia matrix to fill.
extern "C" void sub_140b67060(void* self /* src: GUESS (high) (the hkpKeyframedRigidMotion this, unused) */,
                              Struct_140b67060_matrix3* inertiaOut /* src: COMMONLIB (a_inertiaOut, hkMatrix3&) */) {
    const __m128 zero = _mm_setzero_ps();
    _mm_store_ps(&inertiaOut->rows[0], zero);
    _mm_store_ps(&inertiaOut->rows[4], zero);
    _mm_store_ps(&inertiaOut->rows[8], zero);
}
