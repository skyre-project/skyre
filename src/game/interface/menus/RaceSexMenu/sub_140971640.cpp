// name: RaceSexMenu::UpdateViewAxes  // src: GUESS (confidence: low) (two setup calls on globals, then a dot-product sign check flips and copies two 4-float vectors)
// sub_140971640: two sub_1409739b0 setup calls, then if dot(vecA,vecB)<0 copy vec via sub_140ef8b10 (returns last call's rax)
#include <intrin.h>
#include "global_names.h"  // global names

// Opaque_140559170_replacement: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140559170_replacement;

extern "C" void* MakeCameraPosition(void*, float, float, float, float, float);  // 1409739b0
extern "C" float* NiQuaternion_Conjugate(const void*, void*);  // 140ef8b10

extern "C" char DAT_143258520[];
extern "C" char DAT_143258500[];
extern "C" float DAT_1420bb800;
extern "C" float DAT_1420bb7e8;
extern "C" float DAT_14197f114;
extern "C" float DAT_1418c1514;
extern "C" float DAT_141b5be14;
extern "C" float DAT_141b5c0a8;
extern "C" float DAT_141b5c0ac;
extern "C" float DAT_14325852c;
extern "C" float DAT_143258530;
extern "C" float DAT_143258534;
extern "C" float DAT_143258538;
extern "C" float DAT_14325856c;
extern "C" float DAT_143258570;
extern "C" float DAT_143258574;
extern "C" float DAT_143258578;
extern "C" char DAT_14325850c[];

extern "C" void* sub_140971640(void) {
    char scratch[24];  // src: GUESS (low) temp buffer for sub_140ef8b10 output
    void* lastRet;  // src: GUESS (medium) holds last call's return, returned to caller
    MakeCameraPosition(g_RaceSexMenu_data_3, kFloat_0p5_copy3, kFloat_0p4, kFloat_Neg10, kFloat_Neg4, fPlayerFaceEditDistance_Interface);
    lastRet = MakeCameraPosition(g_RaceSexMenu_data_2, kFloat_0p5_copy3, kFloat_0p5_copy3, kFloat_Neg10, kFloat_Neg20, fPlayerBodyEditDistance_Interface);  // src: GUESS (low)
    // dot product of the two 4-float vectors at DAT_14325852c and DAT_14325850c
    float dot = (g_RaceSexMenu_float_16 * g_RaceSexMenu_UpdateViewAxes_float) + (g_RaceSexMenu_float_17 * g_RaceSexMenu_UpdateViewAxes_float_2);  // src: GUESS (medium) dot accumulator
    dot = dot + (g_RaceSexMenu_float_18 * g_RaceSexMenu_UpdateViewAxes_float_3);
    dot = dot + (g_RaceSexMenu_float_19 * g_RaceSexMenu_UpdateViewAxes_float_4);
    if (dot < 0.0f) {
        Opaque_140559170_replacement* vecAPtr = (Opaque_140559170_replacement*)NiQuaternion_Conjugate(&g_RaceSexMenu_UpdateViewAxes_float, scratch);  // src: GUESS (medium) copy source pointer
        _mm_storeu_ps(&g_RaceSexMenu_UpdateViewAxes_float, _mm_loadu_ps((float*)vecAPtr));
        Opaque_140559170_replacement* vecBPtr = (Opaque_140559170_replacement*)NiQuaternion_Conjugate(g_RaceSexMenu_UpdateViewAxes_vector, scratch);  // src: GUESS (medium) copy source pointer
        _mm_storeu_ps((float*)g_RaceSexMenu_UpdateViewAxes_vector, _mm_loadu_ps((float*)vecBPtr));
        lastRet = vecBPtr;
    }
    return lastRet;  // src: GUESS (low)
}
