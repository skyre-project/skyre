// name: GRasterizer::AddShape  // src: GUESS (confidence: medium) (AddShapeScaled without an offset)
// Forwards to sub_140e85480 with float 0 in the two float stack slots and a4 in the trailing int slot.
// Retail: a3 is a FLOAT (xmm2) and goes to the callee's xmm2 and xmm3 (movaps xmm3,xmm2); a4 is the int in r9d.
#include <windows.h>
// Opaque_140e85450_a2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140e85450_a2;
// Opaque_140e85450_a1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140e85450_a1;

extern "C" __int64 GRasterizer_AddShapeScaled(void*, void*, float, float, float, float, unsigned);  // 140e85480

extern "C" __int64 sub_140e85450(Opaque_140e85450_a1* self, Opaque_140e85450_a2* shape /* src: GUESS (medium) */, float ratio /* src: GUESS (medium) */, unsigned activeStyle /* src: GUESS (medium) */) {
    return GRasterizer_AddShapeScaled(self, shape, ratio, ratio, 0.0f, 0.0f, activeStyle);
}
