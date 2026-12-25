// name: BSGraphics_InitDefaultMatrix  // src: GUESS (confidence: low) (copies three 16-byte constants into a global matrix block; only caller is Renderer::Init)
// sub_14102b680 -- static initializer: copies three 16-byte constants (DAT_141a76790/a0/b0) into the global
// at DAT_143330200 (+0x00/+0x10/+0x20), e.g. a 3x4 float matrix default.
#include <xmmintrin.h>
#include "global_names.h"  // global names
extern "C" __m128 DAT_141a76790;
extern "C" __m128 DAT_141a767a0;
extern "C" __m128 DAT_141a767b0;
extern "C" char DAT_143330200[];
extern "C" void sub_14102b680() {
    __m128 row0 = kVec4_0_1p5em5_0_0;  // src: GUESS (medium) first 16-byte row of the matrix default
    __m128 row1 = kVec4_0_0_2p6em5_1p5em5;  // src: GUESS (medium) second 16-byte row of the matrix default
    _mm_storeu_ps((float*)(g_BSGraphics_InitDefaultMatrix_vector + 0x00), row0);
    // third row is loaded and stored before row1 to match the original order
    _mm_storeu_ps((float*)(g_BSGraphics_InitDefaultMatrix_vector + 0x20), kVec4_2p8em5_1p7em5_3em5_1p9em5);
    _mm_storeu_ps((float*)(g_BSGraphics_InitDefaultMatrix_vector + 0x10), row1);
}
