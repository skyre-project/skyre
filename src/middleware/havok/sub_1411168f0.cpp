// name: hkpMoppShapeMediator::findExtents  // src: LE_MAP (?findExtents@hkpMoppShapeMediator@@UAEXABVhkVector4@@HPBUhkpMoppCompilerPrimitive@@HPAM2@Z, matched by vtable slot 0x7 of hkpMoppShapeMediator; was: hkpMoppShapeMediator::findExtents (src: FNV_XBOX_PDB))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1411168f0: evaluates a value at a4[0] and each subsequent a4[5k], writes min to *a6 and max to *a7, returns a7.
#include "types/hkpMoppShapeMediator.h"
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" char DAT_141864da0[];

extern "C" float* sub_1411168f0(hkpMoppShapeMediator* self, __m128* direction /* src: GUESS (medium) */, void* unusedArg /* src: GUESS (low) */, unsigned int* idxRecs /* src: GUESS (medium) */, int primCount /* src: GUESS (medium) */, float* out /* src: GUESS (medium) */, float* maxOut /* src: GUESS (medium) */) {
    char buf[0x230];
    char* obj = (char*)self->shapeContainer;
    char* p = (char*)(*(void* (**)(void*, unsigned int, void*))(*(char**)obj + 0x28))(obj, *idxRecs, buf);
    float firstMaximum;
    float firstMinimum;
    if (p) {
        firstMaximum = (*(float (**)(void*, void*))(*(char**)p + 0x18))(p, direction);
        __m128 t = _mm_xor_ps(*direction, *(__m128*)kMask_AllS);
        firstMinimum = -(*(float (**)(void*, void*))(*(char**)p + 0x18))(p, &t);
    } else {
        firstMinimum = 0.0f;
        firstMaximum = 0.0f;
    }
    if (primCount > 1) {
        unsigned int* q = idxRecs + 5;
        int n = primCount - 1;
        do {
            char* o = (char*)self->shapeContainer;
            char* r = (char*)(*(void* (**)(void*, unsigned int, void*))(*(char**)o + 0x28))(o, *q, buf);
            float minimum;
            float maximum;
            if (r) {
                maximum = (*(float (**)(void*, void*))(*(char**)r + 0x18))(r, direction);
                __m128 t = _mm_xor_ps(*direction, *(__m128*)kMask_AllS);
                minimum = -(*(float (**)(void*, void*))(*(char**)r + 0x18))(r, &t);
            } else {
                minimum = 0.0f;
                maximum = 0.0f;
            }
            if (minimum < firstMinimum)
                firstMinimum = minimum;
            if (maximum > firstMaximum)
                firstMaximum = maximum;
            q += 5;
            --n;
        } while (n);
    }
    *out = firstMinimum;
    *maxOut = firstMaximum;
    return maxOut;
}
