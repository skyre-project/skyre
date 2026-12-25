// name: BSShaderManager::SetFOV  // src: FO4_PDB (BSShaderManager::SetFOV, confidence: medium; stands at the same place in 1 paired function; 3 neighbours of the same source file paired; size 0.48; callees same 0, other 0)
#include <intrin.h>
#include <xmmintrin.h>
#include "global_names.h"  // global names

extern "C" float DAT_141b31618;
extern "C" float DAT_141b3161c;
extern "C" float DAT_1420d9230;
extern "C" __m128 sincosf_a8050(float);  // 1415a8050

extern "C" void sub_1414ecc80(float x /* src: GUESS (low) */) {
    __m128 pair = sincosf_a8050(x * kFloat_0p00872664);  // src: GUESS (low)
    float lane0 = _mm_cvtss_f32(pair);  // src: GUESS (medium)
    float lane1 = _mm_cvtss_f32(_mm_shuffle_ps(pair, pair, 1));  // src: GUESS (medium)
    g_ComputeScaledTangent_float = (lane0 / lane1) * kFloat_1p303225;
}
