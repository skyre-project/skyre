// name: GASColorTransformProto::Concat  // src: SCALEFORM_SDK (same string literals 0.766, 2 matched callees agree; declared void GASColorTransformProto::Concat(GASFnCall const &))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140da3e50: ColorTransform update; samples 8 float channels via sub_140d0e090 and applies sub_140d6e3e0, with 8 cleanup calls.
#include "types/GASFnCall.h"

namespace {
// Struct_140da3e50_v3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140da3e50_v3 {
    unsigned char _pad_0[0x20];
    char* objectInterface;  // 20  src: GUESS (medium)
    unsigned char _pad_28[0x40];
    unsigned char colorTransform[0x8];  // 68  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140da3e50_v3) == 0x70, "Struct_140da3e50_v3 layout");
}
struct Val;
extern "C" void* GASFnCall_Arg(char* a, int b);  // 140d0c7f0
extern "C" long long GASValue_ToObject(char* node, long long* ctx);  // 140d0e3b0
extern "C" bool GASFnCall_CheckThisPtr(void** self, int id);  // 140d0c840
extern "C" void GASFnCall_ThisPtrError(char* a, char* b, unsigned long long, void*);  // 140d0dd80
extern "C" double GASValue_ToNumber(Val* v, char* env);  // 140d0e090
extern "C" char* GRenderer_Cxform_ctor(char* a);  // 140d6dcf0
extern "C" void GRenderer_Cxform_Concatenate(float* a, float* b);  // 140d6e3e0
extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" void GFxObject_GetColorTransformProperties(char* a, char* b, char* c);  // 140da5050
extern "C" void crt_security_check_cookie(unsigned long long cookie);  // 1415a89e0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140da3e50(GASFnCall* fnCall) {
    if (fnCall->NArgs > 0) {
        void* thisObject = GASFnCall_Arg((char*)fnCall, 0);
        Struct_140da3e50_v3* otherObject = (Struct_140da3e50_v3*)GASValue_ToObject((char*)thisObject, (long long*)fnCall->Env);
        if (otherObject) {
            if (GASFnCall_CheckThisPtr((void**)fnCall, 0x12)) {
                long long thisPtr = (long long)fnCall->ThisPtr;
                char* transformBase = (char*)(thisPtr + 0x48);
                if (((*(int (**)(char*))(otherObject->objectInterface + 0x10))((char*)&otherObject->objectInterface)) == 0x12) {
                    if (!thisPtr) transformBase = (char*)(0x68);
                    GRenderer_Cxform_Concatenate((float*)transformBase, (float*)&otherObject->colorTransform);
                } else {
                    char vals[8][32];  // retail: ONE array rsp+0x40 .. rbp+0x40 (sub_140da5050 fills all eight)
                    float fv[8];
                    vals[0][0] = 0;
                    vals[1][0] = 0;
                    vals[2][0] = 0;
                    vals[3][0] = 0;
                    vals[4][0] = 0;
                    vals[5][0] = 0;
                    vals[6][0] = 0;
                    vals[7][0] = 0;
                    GFxObject_GetColorTransformProperties((char*)fnCall->Env, (char*)otherObject, vals[0]);
                    GRenderer_Cxform_ctor((char*)fv);
                    fv[0] = GASValue_ToNumber((Val*)vals[0], (char*)fnCall->Env);
                    fv[2] = GASValue_ToNumber((Val*)vals[1], (char*)fnCall->Env);
                    fv[4] = GASValue_ToNumber((Val*)vals[2], (char*)fnCall->Env);
                    fv[6] = GASValue_ToNumber((Val*)vals[3], (char*)fnCall->Env);
                    fv[1] = GASValue_ToNumber((Val*)vals[4], (char*)fnCall->Env);
                    fv[3] = GASValue_ToNumber((Val*)vals[5], (char*)fnCall->Env);
                    fv[5] = GASValue_ToNumber((Val*)vals[6], (char*)fnCall->Env);
                    fv[7] = GASValue_ToNumber((Val*)vals[7], (char*)fnCall->Env);
                    if (!thisPtr) transformBase = (char*)(0x68);
                    GRenderer_Cxform_Concatenate((float*)transformBase, fv);
                    long long* cursor = (long long*)((char*)vals + sizeof(vals));
                    long long remaining = 8;
                    do {
                        cursor -= 4;
                        GASValue_dtor((char*)cursor);
                        --remaining;
                    } while (remaining);
                }
            } else {
                GASFnCall_ThisPtrError((char*)fnCall, "ColorTransform", 0, 0);
            }
        }
    }
}
