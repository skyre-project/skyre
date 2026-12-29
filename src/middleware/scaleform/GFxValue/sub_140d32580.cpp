// name: GFxASCharacter::EnsureGeomDataCreated  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.688, 2 matched callees agree; declared void GFxASCharacter::EnsureGeomDataCreated(void))
// sub_140d32580: if obj+0xD8 is null, build a local record, call sub_140d33ab0 then sub_140d375c0.
#include "types/GFxASCharacter.h"
#include "types/GFxEditTextCharacter.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"

extern "C" void GFxMatrix2D_SetIdentity(void* p);  // 140d03aa0
extern "C" void* GFxASCharacter_GetGeomData(char* self, char* a2);  // 140d33ab0
extern "C" __int64 GFxASCharacter_SetGeomData(GFxEditTextCharacter* self, char* geomDataType);  // 140d375c0
extern "C" void crt_security_check_cookie(unsigned long long cookie);  // 1415a89e0
extern "C" char DAT_14183f3d0[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140d32580(GFxEditTextCharacter* self) {
    if (self->unkD8 == nullptr) {
        alignas(16) unsigned char v3_ff[0x60];  // frame_fix: retail frame object v3 (v3,v4,v5,matrix,v7), class 14, object at +0x8
        typedef long long v3_ff_t;
        v3_ff_t& v3 = *reinterpret_cast<v3_ff_t*>(v3_ff + 0x8);
        typedef __m128 v4_ff_t;
        v4_ff_t& v4 = *reinterpret_cast<v4_ff_t*>(v3_ff + 0x10);
        typedef long long v5_ff_t;
        v5_ff_t& v5 = *reinterpret_cast<v5_ff_t*>(v3_ff + 0x20);
        typedef unsigned long long v6_ff_t[5];
        v6_ff_t& matrix = *reinterpret_cast<v6_ff_t*>(v3_ff + 0x28);
        typedef __m128 v7_ff_t;
        v7_ff_t& v7 = *reinterpret_cast<v7_ff_t*>(v3_ff + 0x50);
        __m128 k = *(const __m128*)kDefaultScalePercentXY;
        GFxMatrix2D_SetIdentity(matrix);
        matrix[4] = ((const unsigned long long*)kDefaultScalePercentXY)[0];
        v5 = 0;
        matrix[3] = 0;
        v3 = 0;
        v4 = k;
        v7 = _mm_setzero_ps();
        void* r = GFxASCharacter_GetGeomData((char*)self, (char*)&v3);
        GFxASCharacter_SetGeomData(self, (char*)r);
    }
}
