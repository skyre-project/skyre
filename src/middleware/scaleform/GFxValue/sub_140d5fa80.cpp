// name: GFx_SpriteCreateGradient  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.278, 2 matched callees agree; declared void GFx_SpriteCreateGradient(GASFnCall const &,GFxFillStyle *))
// sub_140d5fa80: Scaleform GAS DrawingAPI beginGradientFill handler
#include "types/GASEnvironment.h"
#include "types/GASGlobalContext.h"
#include "types/Struct_140d57e90.h"
#include "types/GASFnCall.h"
#include "types/GMemoryHeap.h"
#include <stdint.h>
#include <stddef.h>
#include <string.h>
#include <math.h>
#include <intrin.h>
#include "global_names.h"  // global names
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

namespace {
// Struct_ReleaseASString_a0: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_ReleaseASString_a0 {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
};
}

namespace {
// Struct_GetMemberProp_str: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_GetMemberProp_str {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
};
}

namespace {
// Struct_GetMemberProp_obj20: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_GetMemberProp_obj20 {
    unsigned char _pad_0[0x58];
    unsigned char unk58[0x8];  // 58
};
}

namespace {
// Struct_140d5fa80_records_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d5fa80_records_el {
    unsigned char _pad_0[0x4];
    unsigned int color;  // 04  src: GUESS (medium)
};
}

namespace {
// Struct_140d5fa80_unk20: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d5fa80_unk20 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140d5fa80_unk20) == 0x18, "Struct_140d5fa80_unk20 layout");
}

namespace {
// Struct_140d5fa80_colorsObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d5fa80_colorsObj {
    unsigned char _pad_0[0x20];
    Struct_140d5fa80_unk20* objectInterface;  // 20  src: GUESS (medium)
    unsigned char _pad_28[0x48];
    long long elements;                    // 70  src: GUESS (medium)
    int count;                          // 78  src: GUESS (low)
    unsigned char _pad_7C[0x4];
};
static_assert(sizeof(Struct_140d5fa80_colorsObj) == 0x80, "Struct_140d5fa80_colorsObj layout");
}

namespace {
// Struct_140d5fa80_gradData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d5fa80_gradData {
    unsigned char _pad_0[0x18];
    char* records;                        // 18  src: GUESS (low)
    float focalRatio;                        // 20  src: GUESS (low)
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_140d5fa80_gradData) == 0x28, "Struct_140d5fa80_gradData layout");
}

namespace {
// Struct_140d5fa80_alphasObj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d5fa80_alphasObj {
    unsigned char _pad_0[0x20];
    Struct_140d5fa80_unk20* objectInterface;  // 20  src: GUESS (medium)
    unsigned char _pad_28[0x48];
    long long elements;                    // 70  src: GUESS (medium)
    int elementCount;                          // 78  src: GUESS (medium)
    unsigned char _pad_7C[0x4];
};
static_assert(sizeof(Struct_140d5fa80_alphasObj) == 0x80, "Struct_140d5fa80_alphasObj layout");
}

namespace {
struct RefObj;
struct Obj;
struct Val;
}

extern "C" void RefCountImpl_Release(RefObj* p);  // 140cf3250
extern "C" float* GMatrix2D_Append(float* self, float* next);  // 140d034f0
extern "C" long long GFxMatrix2D_SetIdentity(unsigned long long* matrix);  // 140d03aa0
extern "C" unsigned long long* GASStringManager_CreateConstStringNode(char* pool, const char* str, size_t len, unsigned flags);  // 140d09b20
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" char* GASFnCall_Arg(void* self, int idx);  // 140d0c7f0
extern "C" double GASValue_ToNumber(Val* v, char* env);  // 140d0e090
extern "C" long long GASValue_ToObject(char* node, long long* ctx);  // 140d0e3b0
extern "C" long long* GASValue_ToStringImpl(char* v, long long* out, long long ctx, int base, char noMeta);  // 140d0ead0
extern "C" unsigned long long GASValue_ToUInt32(char* v, char* env);  // 140d0eff0
extern "C" float* GASMatrixObject_GetMatrixTwips(char* self, float* out, char* env);  // 140da2a90
extern "C" __int64 GGradientData_ctor(__int64 self, char type, unsigned short numRecords, char isLinearRGB);  // 140e03830
extern "C" long long GFxFillStyle_SetGradientFill(char* self, char fillType, void* pgradientData, unsigned int* mtx);  // 140e061f0

extern "C" GMemoryHeap* DAT_143275ae0;

namespace {
__forceinline void ReleaseASString(long long s) {
    if ((--((Struct_ReleaseASString_a0*)s)->unk10) == 0) {
        GASStringNode_ReleaseNode((Obj*)s);
    }
}

__forceinline bool GetMemberProp(long long obj20, char* env_f0, const char* name, size_t len, Val* outVal) {
    char* pool = *(char**)(*(long long*)env_f0 + 0x4F8);
    long long str = (long long)GASStringManager_CreateConstStringNode(pool, name, len, 0);
    ++((Struct_GetMemberProp_str*)str)->unk10;
    typedef char(__fastcall * GetMemberFn)(long long, char*, long long*, Val*);
    GetMemberFn fn = *(GetMemberFn*)&((Struct_GetMemberProp_obj20*)(*(long long*)obj20))->unk58[0];
    char res = fn(obj20, env_f0, &str, outVal);
    ReleaseASString(str);
    return res != 0;
}
}

extern "C" void sub_140d5fa80(GASFnCall* call /* src: GUESS (low) */, char* fillStyle /* src: GUESS (low) */) {
    if (call->NArgs <= 0)
        return;

    long long env = (long long)call->Env;
    long long fillTypeStr = 0;
    GASValue_ToStringImpl(GASFnCall_Arg(call, 0), &fillTypeStr, env, -1, 0);

    if (call->NArgs > 1) {
        Struct_140d5fa80_colorsObj* colorsObj = (Struct_140d5fa80_colorsObj*)GASValue_ToObject(GASFnCall_Arg(call, 1), (long long*)call->Env);
        if (colorsObj) {
            typedef unsigned int(__fastcall * GetTypeFn)(long long);
            if ((*(GetTypeFn*)(colorsObj->objectInterface)->unk10)((long long)&colorsObj->objectInterface) == 7 && call->NArgs > 2) {
                Struct_140d5fa80_alphasObj* alphasObj = (Struct_140d5fa80_alphasObj*)GASValue_ToObject(GASFnCall_Arg(call, 2), (long long*)call->Env);
                if (alphasObj && (*(GetTypeFn*)(alphasObj->objectInterface)->unk10)((long long)&alphasObj->objectInterface) == 7 && call->NArgs > 3) {
                    Struct_140d5fa80_alphasObj* ratiosObj = (Struct_140d5fa80_alphasObj*)GASValue_ToObject(GASFnCall_Arg(call, 3), (long long*)call->Env);
                    if (ratiosObj && (*(GetTypeFn*)(ratiosObj->objectInterface)->unk10)((long long)&ratiosObj->objectInterface) == 7 && call->NArgs > 4) {
                        int count = colorsObj->count;
                        if (count > 0 && count == alphasObj->elementCount && count == ratiosObj->elementCount) {
                            float mat[6];
                            float tmpMat[6];
                            GFxMatrix2D_SetIdentity((unsigned long long*)mat);

                            GASEnvironment* ctx = call->Env;
                            char valBuf[32];
                            valBuf[0] = 0;
                            char* env_f0 = (char*)(GASGlobalContext**)&ctx->StringContext_pContext;

                            long long matObj = GASValue_ToObject(GASFnCall_Arg(call, 4), (long long*)ctx);
                            long long matObj20 = matObj + 0x20;
                            if ((*(GetTypeFn*)(*(long long*)matObj20 + 0x10))(matObj20) == 0xF) {
                                float* m = GASMatrixObject_GetMatrixTwips((char*)matObj, tmpMat, (char*)call->Env);
                                mat[0] = m[0];
                                mat[1] = m[1];
                                mat[2] = m[2];
                                mat[3] = m[3];
                                mat[4] = m[4];
                                mat[5] = m[5];
                            } else {
                                bool hasMatrixType = GetMemberProp(matObj20, env_f0, "matrixType", 10, (Val*)valBuf);
                                long long mtStr = 0;
                                char hasStr = 0;
                                bool isBox = false;
                                if (hasMatrixType) {
                                    GASValue_ToStringImpl(valBuf, &mtStr, (long long)call->Env, -1, 0);
                                    hasStr = 1;
                                    isBox = (memcmp(*(const void**)mtStr, "box", 4) == 0);
                                }
                                if (hasStr & 1) {
                                    ReleaseASString(mtStr);
                                }

                                if (isBox) {
                                    float w = 100.0f;
                                    float h = 100.0f;
                                    float r = 0.0f;
                                    float x = 0.0f;
                                    float y = 0.0f;

                                    if (GetMemberProp(matObj20, env_f0, "x", 1, (Val*)valBuf))
                                        x = GASValue_ToNumber((Val*)valBuf, (char*)call->Env);
                                    if (GetMemberProp(matObj20, env_f0, "y", 1, (Val*)valBuf))
                                        y = GASValue_ToNumber((Val*)valBuf, (char*)call->Env);
                                    if (GetMemberProp(matObj20, env_f0, "w", 1, (Val*)valBuf))
                                        w = GASValue_ToNumber((Val*)valBuf, (char*)call->Env);
                                    if (GetMemberProp(matObj20, env_f0, "h", 1, (Val*)valBuf))
                                        h = GASValue_ToNumber((Val*)valBuf, (char*)call->Env);
                                    if (GetMemberProp(matObj20, env_f0, "r", 1, (Val*)valBuf))
                                        r = GASValue_ToNumber((Val*)valBuf, (char*)call->Env);

                                    float halfW = w * 0.5f;
                                    float halfH = h * 0.5f;
                                    float scaleW = w * 0.0006103515625f;
                                    float scaleH = h * 0.0006103515625f;
                                    float c = cosf(r);
                                    float s = sinf(r);
                                    tmpMat[0] = c;
                                    tmpMat[1] = -s;
                                    tmpMat[2] = 0.0f;
                                    tmpMat[3] = s;
                                    tmpMat[4] = c;
                                    tmpMat[5] = 0.0f;
                                    GMatrix2D_Append(mat, tmpMat);
                                    mat[0] = mat[0] * scaleW;
                                    mat[1] = mat[1] * scaleW;
                                    mat[3] = mat[3] * scaleH;
                                    mat[4] = mat[4] * scaleH;
                                    mat[2] = (halfW + x) + (mat[2] * scaleW);
                                    mat[5] = (halfH + y) + (mat[5] * scaleH);
                                } else {
                                    if (GetMemberProp(matObj20, env_f0, "a", 1, (Val*)valBuf))
                                        mat[0] = (float)GASValue_ToNumber((Val*)valBuf, (char*)call->Env) * 0.0006103515625f;
                                    if (GetMemberProp(matObj20, env_f0, "d", 1, (Val*)valBuf))
                                        mat[1] = (float)GASValue_ToNumber((Val*)valBuf, (char*)call->Env) * 0.0006103515625f;
                                    if (GetMemberProp(matObj20, env_f0, "g", 1, (Val*)valBuf))
                                        mat[2] = GASValue_ToNumber((Val*)valBuf, (char*)call->Env);
                                    if (GetMemberProp(matObj20, env_f0, "b", 1, (Val*)valBuf))
                                        mat[3] = (float)GASValue_ToNumber((Val*)valBuf, (char*)call->Env) * 0.0006103515625f;
                                    if (GetMemberProp(matObj20, env_f0, "e", 1, (Val*)valBuf))
                                        mat[4] = (float)GASValue_ToNumber((Val*)valBuf, (char*)call->Env) * 0.0006103515625f;
                                    if (GetMemberProp(matObj20, env_f0, "h", 1, (Val*)valBuf))
                                        mat[5] = GASValue_ToNumber((Val*)valBuf, (char*)call->Env);
                                }
                            }

                            bool linearRGB = false;
                            float focalRatio = 0.0f;
                            if (call->NArgs > 5) {
                                long long spreadStr = 0;
                                GASValue_ToStringImpl(GASFnCall_Arg(call, 5), &spreadStr, (long long)call->Env, -1, 0);
                                if (call->NArgs > 6) {
                                    long long interpStr = 0;
                                    GASValue_ToStringImpl(GASFnCall_Arg(call, 6), &interpStr, (long long)call->Env, -1, 0);
                                    linearRGB = (strcmp(*(const char**)interpStr, "linearRGB") == 0);
                                    ReleaseASString(interpStr);

                                    if (call->NArgs > 7) {
                                        float fr = GASValue_ToNumber((Val*)GASFnCall_Arg(call, 7), (char*)call->Env);
                                        double frd = fr;
                                        uint64_t bits;
                                        memcpy(&bits, &frd, sizeof(bits));
                                        if ((bits & 0x7FF0000000000000ULL) == 0x7FF0000000000000ULL && (bits & 0x000FFFFFFFFFFFFFULL) != 0) {
                                            focalRatio = 0.0f;
                                        } else {
                                            focalRatio = -1.0f;
                                            if (fr >= -1.0f) {
                                                focalRatio = (fr < 1.0f) ? fr : 1.0f;
                                            }
                                        }
                                    }
                                }
                                ReleaseASString(spreadStr);
                            }

                            unsigned int gradType = 0x10;
                            if (memcmp(*(const void**)fillTypeStr, "radial", 7) == 0) {
                                gradType = 0x12;
                                if (focalRatio != 0.0f) {
                                    gradType = 0x13;
                                }
                            }

                            typedef __int64(__fastcall * AllocFn)(void*, size_t, int);
                            GMemoryHeap* heap = GMemory_pGlobalHeap;
                            __int64 mem = (*(AllocFn*)(*(long long*)heap + 0x50))(heap, 0x28, 0);
                            if (mem) {
                                Struct_140d5fa80_gradData* gradData = (Struct_140d5fa80_gradData*)GGradientData_ctor(mem, gradType, *(unsigned short*)&colorsObj->count, linearRGB);
                                if (gradData) {
                                    gradData->focalRatio = focalRatio;
                                    if (colorsObj->count > 0) {
                                        unsigned int i = 0;
                                        size_t off = 0;
                                        do {
                                            unsigned int col = (unsigned int)GASValue_ToUInt32(*(char**)(colorsObj->elements + off), (char*)call->Env) | 0xFF000000u;
                                            float alpha = GASValue_ToNumber(*(Val**)(alphasObj->elements + off), (char*)call->Env);
                                            float alphaScaled = (alpha * 255.0f) / 100.0f;
                                            if (alphaScaled > 255.0f) alphaScaled = 255.0f;
                                            if (alphaScaled < 0.0f) alphaScaled = 0.0f;

                                            float ratio = GASValue_ToNumber(*(Val**)(ratiosObj->elements + off), (char*)call->Env);
                                            if (ratio > 255.0f) ratio = 255.0f;
                                            if (ratio < 0.0f) ratio = 0.0f;

                                            char* records = gradData->records;
                                            off += 8;
                                            size_t idx = i++;
                                            records[idx * 8] = (char)(int)ratio;
                                            ((Struct_140d5fa80_records_el*)records)[idx].color = (col & 0xFFFFFFu) | ((unsigned int)(int64_t)alphaScaled << 24);
                                        } while ((int)i < colorsObj->count);
                                    }
                                    GFxFillStyle_SetGradientFill(fillStyle, gradType, gradData, (unsigned int*)mat);
                                    RefCountImpl_Release((RefObj*)gradData);
                                }
                            }
                            GASValue_dtor(valBuf);
                        }
                    }
                }
            }
        }
    }

    ReleaseASString(fillTypeStr);
}
