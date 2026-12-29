// name: `anonymous namespace'::CreateScreenQuadShape  // src: FO4_PDB (?CreateScreenQuadShape@?A0x261f2b5a@@YAPEAVBSTriShape@@MMMM@Z, matched within its source file (tools: small pool), confidence: medium: score 10.0, gap 8.6)
// sub_1411b37b0: builds a screen quad for the movie player from a normalized rect (x, y, w, h): four xyz
// positions in clip space (x*2-1, 1-y*2, ...), a stream-layout block {0x10000, 2, 0x30002} and two UV constant
// vectors, then creates the geometry with sub_141017bb0(2, layout, 4 vertices, positions, uvs, 0 x 10).
// (fix: the twelve position floats are ONE array -- retail rsp+0xb0..0xdc -- not twelve independent locals, and
// sub_141017bb0 takes 15 arguments: the last two stack args, a14/a15, are zero too and were left as stack garbage.)
#include "types/BSTriShape.h"
#include <emmintrin.h>
#include "global_names.h"  // global names
struct BSTriShape;
struct NiPoint3;

extern "C" char DAT_1417eab80[];
extern "C" char DAT_14181fe60[];
extern "C" BSTriShape* BSTriShape_Create(int, const void*, unsigned int, const NiPoint3*, const void*, const void*, const void*, const void*, const void*, const void*, const void*, const void*, const void*, const void*, const void*);

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" BSTriShape* sub_1411b37b0(float x /* src: GUESS (high) */, float y /* src: GUESS (high) */,
                                     float w /* src: GUESS (high) */, float h /* src: GUESS (high) */) {
    int layout[4];  // src: GUESS (medium)
    __m128i uv[2];  // src: GUESS (medium)
    float pos[12];  // src: GUESS (medium)
    float left = (x + x) - 1.0f;  // src: GUESS (medium)
    float top = 1.0f - (y + y);  // src: GUESS (medium)
    float bottom = top - (h + h);  // src: GUESS (medium)
    float right = (w + w) + left;  // src: GUESS (medium)
    pos[0] = left;
    pos[1] = top;
    pos[2] = 0;
    pos[3] = left;
    pos[4] = bottom;
    pos[5] = 0;
    pos[6] = right;
    pos[7] = bottom;
    pos[8] = 0;
    pos[9] = right;
    pos[10] = top;
    pos[11] = 0;
    layout[0] = 0x10000;
    layout[1] = 2;
    layout[2] = 0x30002;
    uv[1] = _mm_loadu_si128((const __m128i*)kVec4_1_1_1_0);
    uv[0] = _mm_loadu_si128((const __m128i*)kVec4_0_0_0_1);
    return BSTriShape_Create(2, layout, 4u, (const NiPoint3*)pos, uv, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
}
