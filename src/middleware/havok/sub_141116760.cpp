// name: hkpMoppShapeMediator::projectPrimitives  // src: LE_MAP (?projectPrimitives@hkpMoppShapeMediator@@UAEXABVhkVector4@@HPAUhkpMoppCompilerPrimitive@@HPAM2@Z, matched by vtable slot 0x6 of hkpMoppShapeMediator; was: hkpMoppShapeMediator::projectPrimitives (src: FNV_XBOX_PDB))
// locals: src: GUESS (confidence: medium) (named from their use)
// Computes per-entry min/max of virtual-call results over a strided float-pair array (sub_141116760).
#include "types/hkpMoppShapeMediator.h"
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" char DAT_141864da0[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" float* sub_141116760(hkpMoppShapeMediator* self, __m128* direction, __int64 directionIndex, float* primitiveArray, int numPrimitives, float* absMinOut, float* absMaxOut) {
    __m128 negDir;
    char shapeBuffer[560];
    void* obj = self->shapeContainer;
    void* r = (*(void* (**)(void*, unsigned int, void*))(*(char**)obj + 0x28))(obj, *(unsigned int*)primitiveArray, shapeBuffer);
    float curX8;
    float firstMinimum;
    if (r) {
        float x8 = (*(float (**)(void*, __m128*))(*(char**)r + 0x18))(r, direction);
        __m128 nv = _mm_xor_ps(*direction, *(__m128*)kMask_AllS);
        negDir = nv;
        float x7 = (*(float (**)(void*, __m128*))(*(char**)r + 0x18))(r, &negDir);
        firstMinimum = -x7;
        curX8 = x8;
    } else {
        firstMinimum = 0.0f;
        curX8 = 0.0f;
    }
    primitiveArray[2] = firstMinimum;
    primitiveArray[3] = curX8;
    if (numPrimitives > 1) {
        float* cursor = primitiveArray + 8;
        int remaining = numPrimitives - 1;
        do {
            unsigned int id = *((unsigned int*)((char*)cursor - 0xc));
            void* obj2 = self->shapeContainer;
            void* r2 = (*(void* (**)(void*, unsigned int, void*))(*(char**)obj2 + 0x28))(obj2, id, shapeBuffer);
            float minimum;
            float maximum;
            if (r2) {
                maximum = (*(float (**)(void*, __m128*))(*(char**)r2 + 0x18))(r2, direction);
                __m128 nv2 = _mm_xor_ps(*direction, *(__m128*)kMask_AllS);
                negDir = nv2;
                float x7b = (*(float (**)(void*, __m128*))(*(char**)r2 + 0x18))(r2, &negDir);
                minimum = -x7b;
            } else {
                minimum = 0.0f;
                maximum = 0.0f;
            }
            cursor[-1] = minimum;
            cursor[0] = maximum;
            if (minimum < firstMinimum)
                firstMinimum = minimum;
            if (maximum > curX8)
                curX8 = maximum;
            cursor += 5;
            --remaining;
        } while (remaining);
    }
    *absMinOut = firstMinimum;
    *absMaxOut = curX8;
    return absMaxOut;
}
