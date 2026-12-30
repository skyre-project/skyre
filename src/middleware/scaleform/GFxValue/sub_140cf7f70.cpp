// name: GFxValue::ObjectInterface::SetDisplayMatrix  // src: COMMONLIB (CommonLibSSE-po3)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140cf7f70: fills transform fields of a node from a float source record, then computes derived values via callees.
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include "global_names.h"

namespace {
// Struct_140cf7f70_v4: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140cf7f70_v4 {
    unsigned char _pad_0[0x58];
    float scaleX;                        // 58  src: GUESS (medium)
    int shearX;                          // 5C  src: GUESS (low)
    float translateX;                        // 60  src: GUESS (medium)
    int shearY;                          // 64  src: GUESS (low)
    int scaleY;                          // 68  src: GUESS (low)
    float translateY;                        // 6C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140cf7f70_v4) == 0x70, "Struct_140cf7f70_v4 layout");
}

extern "C" float sub_140d03900(char* a);
extern "C" float sub_140d03930(char* a);
extern "C" void crt_security_check_cookie(unsigned long long cookie);  // 1415a89e0
extern "C" void* GFxCharacterHandle_ResolveCharacter(void* a, void* b);  // 140d37030
extern "C" char GMatrix2D_IsValid(char* a);  // 140d03970
extern "C" void GFxMatrix2D_SetIdentity(void* a);  // 140d03aa0
extern "C" void GFxASCharacter_GetGeomData(void* a, void* b);  // 140d33ab0
extern "C" double GMatrix2D_GetXScale(char* a);  // 140d03910
extern "C" double GMatrix2D_GetYScale(char* a);  // 140d03940
extern "C" double GMatrix2D_GetRotation(char* a);  // 140d038e0
extern "C" void GFxASCharacter_SetGeomData(void* a, void* b);  // 140d375c0
extern "C" unsigned long long DAT_1420da488;
extern "C" char DAT_14183f3d0[];
extern "C" float DAT_141b5be8c;
extern "C" double DAT_141987510;
extern "C" double DAT_141a237f8;

namespace {
struct Blk {
    long long v11;
    double v12[2];
    double v13;
    unsigned char v14[24];
    long long v15;
    long long v16;
    unsigned long long v17[2];
};
}

extern "C" char sub_140cf7f70(void** self, void* pdata, float* mat) {
    Blk b;
    Struct_140cf7f70_v4* character = (Struct_140cf7f70_v4*)GFxCharacterHandle_ResolveCharacter(pdata, *self);
    if (!character || !GMatrix2D_IsValid((char*)mat)) {
        return 0;
    }
    float unk58 = mat[0];
    int unk5C = *((int*)mat + 1);
    int unk64 = *((int*)mat + 3);
    float unk6C = mat[5] * 20.0f;
    int unk68 = *((int*)mat + 4);
    character->translateX = mat[2] * 20.0f;
    character->translateY = unk6C;
    character->scaleX = unk58;
    character->shearX = unk5C;
    character->shearY = unk64;
    character->scaleY = unk68;
    GFxMatrix2D_SetIdentity(b.v14);
    b.v16 = 0x4059000000000000LL;
    b.v13 = 0.0;
    b.v15 = 0;
    b.v11 = 0;
    b.v17[0] = 0;
    b.v17[1] = 0;
    _mm_storeu_si128((__m128i*)b.v12, _mm_loadu_si128((const __m128i*)kDefaultScalePercentXY));
    GFxASCharacter_GetGeomData(character, &b.v11);
    ((int*)&b.v11)[0] = sub_140d03900((char*)mat);
    ((int*)&b.v11)[1] = sub_140d03930((char*)mat);
    b.v12[0] = GMatrix2D_GetXScale((char*)mat) * 100.0;
    b.v12[1] = GMatrix2D_GetYScale((char*)mat) * 100.0;
    b.v13 = GMatrix2D_GetRotation((char*)mat) * kDouble_180 / kDouble_Pi;
    GFxASCharacter_SetGeomData(character, &b.v11);
    return 1;
}
