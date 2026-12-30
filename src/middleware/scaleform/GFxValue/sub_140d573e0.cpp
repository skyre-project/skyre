// name: GFx_SpriteLocalToGlobal  // src: GUESS (confidence: medium) (ActionScript localToGlobal: puts a point's x and y through the clip's world matrix)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d573e0: per-frame update of a pair of tracked values; scales by 20 and dispatches to vtable slots 0x50/0x58.
#include "types/GASValue.h"
#include "types/GASEnvironment.h"
#include "types/Struct_140d15060.h"
#include "types/Struct_140d0f0b0.h"
#include "types/GASFnCall.h"
#include <windows.h>
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

struct Val;

extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" void GASValue_DropRefs(unsigned char* self);  // 140d0cd70
extern "C" double GASValue_ToNumber(Val* v, char* env);  // 140d0e090
extern "C" long long GASValue_ToObjectInterface(char* v, long long ctx);  // 140d0e5f0
extern "C" void GFxCharacter_GetWorldMatrix_35960(char* self, unsigned* out);  // 140d35960
extern "C" long long GFx_SpriteGetTarget(GASFnCall* self);  // 140d606c0
extern "C" void crt_security_check_cookie(unsigned long long cookie);  // 1415a89e0
extern "C" long long GASFnCall_Arg(char* a, int b);  // 140d0c7f0
extern "C" void GMatrix2D_Transform(float* a, float* b, float* c);  // 140d03e90
extern "C" void GFxMatrix2D_SetIdentity(void* p);  // 140d03aa0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_140d573e0(GASFnCall* fnCall) {
    GASValue* resultValue = fnCall->Result;
    GASValue_DropRefs((unsigned char*)resultValue);
    resultValue->T = 0;
    char* result = (char*)GFx_SpriteGetTarget(fnCall);
    char* character = result;
    if (result) {
        if (fnCall->NArgs >= 1) {
            GASEnvironment* environment = fnCall->Env;
            unsigned long long* unkF0 = (unsigned long long*)(Struct_140d67a50**)&environment->StringContext_pContext;
            char* pointArgument = (char*)GASFnCall_Arg((char*)fnCall, 0);
            result = (char*)(GASValue_ToObjectInterface(pointArgument, (long long)environment));
            void** savedResult = (void**)result;
            if (result) {
                char memberX[32];
                char memberY[32];
                memberX[0] = 0;
                memberY[0] = 0;
                (*(void (**)(void*, void*, long long, void*))(*(char**)result + 0x58))(
                    result, unkF0, *unkF0 + 0x418, memberX);
                (*(void (**)(void*, void*, long long, void*))((char*)*savedResult + 0x58))(
                    savedResult, unkF0, *unkF0 + 0x420, memberY);
                if ((unsigned char)(memberX[0] - 3) <= 1u && (unsigned char)(memberY[0] - 3) <= 1u) {
                    float pointY = GASValue_ToNumber((Val*)memberY, (char*)fnCall->Env);
                    float pointX = GASValue_ToNumber((Val*)memberX, (char*)fnCall->Env);
                    // splitlocal_fix: retail stack record rsp+0x38..0x40 {v16 +0x0, v17 +0x4} as ONE object (were separate locals)
                    alignas(16) unsigned char slf_v16[0x8 + 0x10];
                    using slf_v16_t0 = float;
                    slf_v16_t0& twipsX = *reinterpret_cast<slf_v16_t0*>(slf_v16 + 0x8 + 0x0);
                    static_assert(sizeof(slf_v16_t0) <= 0x4, "splitlocal_fix: v16 overruns its retail slot");
                    using slf_v16_t1 = float;
                    slf_v16_t1& twipsY = *reinterpret_cast<slf_v16_t1*>(slf_v16 + 0x8 + 0x4);
                    static_assert(sizeof(slf_v16_t1) <= 0x4, "splitlocal_fix: v17 overruns its retail slot");
                    twipsY = pointY * 20.0f;
                    twipsX = pointX * 20.0f;
                    alignas(8) unsigned char v21_ff[0x20];  // frame_fix: retail frame object matrixBuffer (matrixBuffer,v22), class 20
                    typedef unsigned long long v21_ff_t;
                    v21_ff_t& matrixBuffer = *reinterpret_cast<v21_ff_t*>(v21_ff + 0x0);
                    typedef double v22_ff_t;
                    v22_ff_t& coordinate = *reinterpret_cast<v22_ff_t*>(v21_ff + 0x8);
                    GFxMatrix2D_SetIdentity(&matrixBuffer);
                    GFxCharacter_GetWorldMatrix_35960(character, (unsigned*)&matrixBuffer);
                    float transformedPoint[2];
                    GMatrix2D_Transform((float*)&matrixBuffer, transformedPoint, &twipsX);
                    twipsX = transformedPoint[0];
                    *(unsigned char*)&matrixBuffer = 3;
                    unsigned char propertyFlags[8];
                    propertyFlags[0] = 0;
                    twipsY = transformedPoint[1];
                    coordinate = (double)transformedPoint[0] / 20.0;
                    (*(void (**)(void*, void*, long long, void*, void*))((char*)*savedResult + 0x50))(
                        savedResult, unkF0, *unkF0 + 0x418, &matrixBuffer, propertyFlags);
                    GASValue_dtor((char*)&matrixBuffer);
                    *(unsigned char*)&matrixBuffer = 3;
                    propertyFlags[0] = 0;
                    coordinate = (double)twipsY / 20.0;
                    (*(void (**)(void*, void*, long long, void*, void*))((char*)*savedResult + 0x50))(
                        savedResult, unkF0, *unkF0 + 0x420, &matrixBuffer, propertyFlags);
                    GASValue_dtor((char*)&matrixBuffer);
                }
                GASValue_dtor(memberY);
                GASValue_dtor(memberX);
                return 0;
            }
        }
    }
    return (long long)result;
}
