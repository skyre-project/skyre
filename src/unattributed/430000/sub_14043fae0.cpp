// name: BSTreeManager::SetWindMagnitude  // src: GUESS (confidence: high) (stores the scaled value, clamped to 0..limit, at +0x78 and the raw value as windMagnitude; the SetTreeWindMagnitude command calls it)
// sub_14043fae0: store the scaled, clamped value at +0x78 and the value itself at +0x304 of the object DAT_1420d68b0
// Leaf without unwind data (no row in layout.csv), written from the retail asm (2026-11-25); it was a trap stub.
#include <xmmintrin.h>
#include "types/ShadowSceneNode.h"
#include "global_names.h"  // global names

namespace {
// Struct_14043fae0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14043fae0_self {
    unsigned char _pad_0[0x78];
    float windStrength;  // 78  src: GUESS (low)
    unsigned char _pad_7C[0x4];
};
static_assert(sizeof(Struct_14043fae0_self) == 0x80, "Struct_14043fae0_self layout");
}

extern "C" float DAT_1418c1508;
extern "C" float DAT_141b5bde4;
extern "C" ShadowSceneNode* DAT_1420d68b0;  // class: ShadowSceneNode (te: heap scan)

extern "C" void sub_14043fae0(Struct_14043fae0_self* self, float x) {
    __m128 v = _mm_min_ss(_mm_set_ss(x * kFloat_0p01), _mm_set_ss(kFloat_0p1));
    self->windStrength = _mm_cvtss_f32(_mm_max_ss(v, _mm_setzero_ps()));
    g_pMainShadowSceneNode->windMagnitude = x;
}
