// name: GFxButtonCharacter::GetFocusRect  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.744; declared GRect<float> GFxButtonCharacter::GetFocusRect(void)const)
// locals: src: GUESS (confidence: medium) (named from their use)
// Probes vtable+0x2c8 with modes 3,2,1,0; on exact match calls vtable+0x68, else writes the last probe result into a2.
#include "types/GFxButtonCharacter.h"
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting
extern "C" void GFxMatrix2D_SetIdentity(void* p);  // 140d03aa0

extern "C" float* sub_140dd8120(GFxButtonCharacter* self, float* out /* src: GUESS (medium) */) {
    char storage[16];
    unsigned long long identityMatrix[3];
    float* p;
    float left, right, top, bottom;
    GFxMatrix2D_SetIdentity(identityMatrix);
    p = ((float* (*)(void*, char*, void*, int))((const GFxButtonCharacter_vtbl*)self->__vftable)->GetBoundsOfState)(self, storage, identityMatrix, 3);
    left = p[0];
    right = p[2];
    top = p[1];
    bottom = p[3];
    if (right != left) goto diff;
    if (bottom != top) goto diff;
    p = ((float* (*)(void*, char*, void*, int))((const GFxButtonCharacter_vtbl*)self->__vftable)->GetBoundsOfState)(self, storage, identityMatrix, 2);
    left = p[0];
    right = p[2];
    top = p[1];
    bottom = p[3];
    if (right != left) goto diff;
    if (bottom != top) goto diff;
    p = ((float* (*)(void*, char*, void*, int))((const GFxButtonCharacter_vtbl*)self->__vftable)->GetBoundsOfState)(self, storage, identityMatrix, 1);
    left = p[0];
    right = p[2];
    top = p[1];
    bottom = p[3];
    if (right != left) goto diff;
    if (bottom != top) goto diff;
    p = ((float* (*)(void*, char*, void*, int))((const GFxButtonCharacter_vtbl*)self->__vftable)->GetBoundsOfState)(self, storage, identityMatrix, 0);
    left = p[0];
    right = p[2];
    top = p[1];
    bottom = p[3];
    if (right != left) goto diff;
    if (bottom != top) goto diff;
    ((void (*)(void*, float*, void*))((const GFxButtonCharacter_vtbl*)self->__vftable)->GetBounds)(self, out, identityMatrix);
    return out;
diff:
    out[3] = bottom;
    out[2] = right;
    out[1] = top;
    out[0] = left;
    return out;
}
