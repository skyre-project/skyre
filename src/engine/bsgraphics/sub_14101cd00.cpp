// name: BSGraphics::State::SetCameraViewport  // src: GUESS (confidence: medium) (replaces the rectangle at 0x230 of the camera view data; default passed is 0,1,1,0)
// Updates the 16-byte vector at +0x230 of global 0x1420cff80 via a 0x250-byte stack copy.
#include <intrin.h>
#include "global_names.h"  // global names
struct Opaque_14101cd00_unusedArg;

namespace {
struct Block250 {
    __m128 v[35];
    __m128 target;  // +0x230
    __m128 tail;
};
}  // namespace

extern "C" Block250 DAT_1420cff80;

// Copies the whole block, patches only `target`, then writes it back.
extern "C" void sub_14101cd00(Opaque_14101cd00_unusedArg* /*self*/, const __m128* val /* src: GUESS (medium) */) {
    Block250 tmp = g_NiParticles_BuildBillboardQuads_float;  // src: GUESS (medium)
    tmp.target = *val;
    g_NiParticles_BuildBillboardQuads_float = tmp;
}
