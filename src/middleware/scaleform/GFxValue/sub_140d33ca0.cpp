// name: GFxCharacter::GetLevelMatrix  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.750, 1 matched callees agree; declared void GFxCharacter::GetLevelMatrix(GMatrix2D *)const)
// locals: src: GUESS (confidence: medium) (named from their use)
// Walks the a1->+0x30 parent chain; at root copies a 0x18-byte record from sub_140d03aa0 into a2, else forwards to sub_140d039e0.
#include "types/GMatrix2D.h"
#include "types/GFxSprite.h"
#pragma strict_gs_check(on)
#include <intrin.h>

extern "C" float* GMatrix2D_Prepend(float* a, const float* b);  // 140d039e0
extern "C" float* GFxMatrix2D_SetIdentity(float* out);  // 140d03aa0
extern "C" void crt_security_check_cookie(unsigned long long cookie);  // 1415a89e0
extern "C" unsigned long long DAT_1420da488;

extern "C" float* sub_140d33ca0(GFxSprite* self, GMatrix2D* out /* src: GUESS (medium) */) {
    if (self->pParent) {
        sub_140d33ca0(self->pParent, out);
        return GMatrix2D_Prepend((float*)out, &self->Matrix_1_M_);
    }
    float buf[6];
    float* result = GFxMatrix2D_SetIdentity(buf);
    float unk14 = buf[5];
    _mm_storeu_ps((float*)out, _mm_loadu_ps(buf));
    out->M_[1][1] = buf[4];
    out->M_[1][2] = unk14;
    return result;
}
