// name: hkaLookAtIkSolver_SphericalToDirection  // src: GUESS (confidence: low) (makes a direction from a length and two angles; hkaLookAtIkSolver::solve uses it)
// sub_140bfe300: rebuilds 4-float vector at a1 from x=[0], y=[1], z=[2] via cosf/sinf products (lanes P,Q,R,0).
#include <intrin.h>

namespace {
// Struct_140bfe300_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140bfe300_p {
    float radius;                        // 00  src: GUESS (medium)
    float azimuth;                        // 04  src: GUESS (medium)
    float elevation;                        // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140bfe300_p) == 0x10, "Struct_140bfe300_p layout");
}

extern "C" float crt_cosf(float);  // 1415a98e8
extern "C" float crt_sinf(float);  // 1415a98ee

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140bfe300(Struct_140bfe300_p* vector /* src: GUESS (low) */) {
    Struct_140bfe300_p* p = vector;
    float y = p->azimuth;
    float c1 = crt_cosf(p->elevation);
    float horizLen = c1 * p->radius;
    float c2 = crt_cosf(y);
    float xComp = c2 * horizLen;
    float s1 = crt_sinf(y);
    float zComp = s1 * horizLen;
    float s2 = crt_sinf(p->elevation);
    float yComp = s2 * p->radius;
    *(__m128*)p = _mm_unpacklo_ps(_mm_unpacklo_ps(_mm_set_ss(xComp), _mm_set_ss(yComp)),
                                  _mm_unpacklo_ps(_mm_set_ss(zComp), _mm_setzero_ps()));
}
