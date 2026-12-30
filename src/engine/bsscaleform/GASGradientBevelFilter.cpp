// GASGradientBevelFilter: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/GASGradientBevelFilter.h
#include "types/GASGradientBevelFilter.h"
#include "types/Struct_140d192f0.h"
#include "types/Struct_140d0c7f0.h"
#include <stdint.h>
#include <stddef.h>
#include <string.h>
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting
namespace {
// Struct_140de3aa0_unkF0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140de3aa0_unkF0 {
    unsigned char _pad_0[0x520];
    char* heap;  // 520  src: GUESS (medium)
};
static_assert(sizeof(Struct_140de3aa0_unkF0) == 0x528, "Struct_140de3aa0_unkF0 layout");
}
namespace {
// Struct_140de3aa0_obj_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140de3aa0_obj_2 {
    unsigned char _pad_0[0x8B];
    unsigned char shadowAlpha;  // 8B  src: GUESS (medium)
    unsigned char _pad_8C[0x3];
    unsigned char highlightAlpha;  // 8F  src: GUESS (medium)
};
static_assert(sizeof(Struct_140de3aa0_obj_2) == 0x90, "Struct_140de3aa0_obj_2 layout");
}
namespace {
// Struct_140de3aa0_mem: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140de3aa0_mem {
    unsigned char _pad_0[0x20];
    void* unk20;  // 20
};
static_assert(sizeof(Struct_140de3aa0_mem) == 0x28, "Struct_140de3aa0_mem layout");
}
// Opaque_140de3aa0_psc: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140de3aa0_psc;
namespace {
// Struct_140de3aa0_obj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of GASBitmapFilterObject at the same offsets
struct Struct_140de3aa0_obj {
    unsigned char _pad_0[0x10];
    unsigned int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x54];
    unsigned char Filter_Flags;  // 68
    unsigned char _pad_69[0x1];
    unsigned short angle;               // 6A  src: GUESS (low)
    unsigned short distance;               // 6C  src: GUESS (low)
    unsigned char _pad_6E[0x2];
    unsigned int Filter_Blur_Mode;                 // 70
    float Filter_Blur_BlurX;                        // 74
    float Filter_Blur_BlurY;                        // 78
    unsigned int quality;                 // 7C  src: GUESS (medium)
    float offsetX;                        // 80  src: GUESS (medium)
    float Filter_Blur_Offset_y;                        // 84
    unsigned int col;                 // 88  src: GUESS (low)
    unsigned int hcol;                 // 8C  src: GUESS (low)
    float Filter_Blur_Strength;                        // 90
    unsigned char _pad_94[0x4];
};
static_assert(sizeof(Struct_140de3aa0_obj) == 0x98, "Struct_140de3aa0_obj layout");
}
namespace {
// Struct_140de3aa0_strNode: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140de3aa0_strNode {
    void* chars;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140de3aa0_strNode) == 0x18, "Struct_140de3aa0_strNode layout");
}
namespace {
struct Obj;
struct Val;
}
extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);
extern "C" unsigned long long* GASStringManager_CreateConstStringNode(char* pool, const char* str, size_t len, unsigned flags);
extern "C" void GASStringNode_ReleaseNode(Obj* o);
extern "C" void GASValue_dtor(char* a);
extern "C" char* GASFnCall_Arg(Struct_140d0c7f0* self, int depth);
extern "C" void GASValue_SetAsObject(char* var, char* obj);
extern "C" bool GASValue_ToBool(char* operand, long long environment);
extern "C" unsigned int GASValue_ToInt32(Val* a1, char* env);
extern "C" double GASValue_ToNumber(Val* v, char* env);
extern "C" long long* GASValue_ToStringImpl(char* v, long long* out, long long ctx, int base, char noMeta);
extern "C" unsigned int GASValue_ToUInt32(Val* v, char* env);
extern "C" char* GASBitmapFilterObject_ctor(char* self, char* environment, char filterFlags, int blurMode);
extern "C" float crt_cosf(float angle);
extern "C" float crt_sinf(float angle);
extern "C" char vtbl_141a3aaa8[];
extern "C" char vtbl_141a3aaf0[];
namespace {

__forceinline void SetUndefinedProp(char* obj, char* psc, const char* name, size_t len) {
    char val[32];
    val[0] = 0x0A;
    char flags = 0;
    char* pool = *(char**)(*(char**)psc + 0x4F8);
    unsigned long long* strNode = GASStringManager_CreateConstStringNode(pool, name, len, 0);
    ++*(uint32_t*)((char*)strNode + 0x10);
    char* asObj = obj + 0x20;
    (*(void (**)(char*, char*, unsigned long long**, char*, char*))(*(char**)asObj + 0x50))(
        asObj, psc, &strNode, val, &flags);
    if ((*(uint32_t*)((char*)strNode + 0x10))-- == 1)
        GASStringNode_ReleaseNode((Obj*)strNode);
    GASValue_dtor(val);
}

}

// sub_140de3aa0  name: GASGradientBevelFilter::GASGradientBevelFilter  // src: GUESS (confidence: high) (Header comment names it the GradientBevelFilter ctor; allocates the filter object, sets defaults, pa)
// locals: src: GUESS (confidence: medium) (named from their use)
// Scaleform GASGradientBevelFilter constructor (AS2 filters.GradientBevelFilter)
void GASGradientBevelFilter::Construct_140de3aa0() {
    SKD_FN(140de3aa0);
    Struct_140d0c7f0* fnCall = (Struct_140d0c7f0*)this;
    char* thisPtr = (char*)fnCall->thisInterface;
    Struct_140de3aa0_obj* obj;
    if (thisPtr && (*(uint32_t (**)(char*))(*(char**)thisPtr + 0x10))(thisPtr) == 0x29) {
        char* p = (char*)fnCall->thisInterface;
        obj = (Struct_140de3aa0_obj*)(p ? (p - 0x20) : nullptr);
        if (obj)
            obj->refCount = (obj->refCount + 1) & 0x8FFFFFFFu;
    } else {
        Struct_140d192f0* env = fnCall->environment;
        char* heap = ((Struct_140de3aa0_unkF0*)env->stringContext)->heap;
        Struct_140de3aa0_mem* mem = (Struct_140de3aa0_mem*)(*(char* (**)(char*, size_t, size_t))(*(char**)heap + 0x50))(heap, 0x108, 0);
        if (mem) {
            GASBitmapFilterObject_ctor((char*)mem, (char*)fnCall->environment, 3, 6);
            *(void**)mem = vtbl_141a3aaa8;
            mem->unk20 = vtbl_141a3aaf0;
            obj = (Struct_140de3aa0_obj*)mem;
        } else {
            obj = nullptr;
        }
    }

    GASValue_SetAsObject((char*)((*(void**)&fnCall->unk08)), (char*)obj);

    obj->quality = 1;
    obj->distance = 80;
    float rad0 = (float)(int16_t)obj->angle * 3.1415927f / 1800.0f;
    float offsetX = crt_cosf(rad0) * 80.0f * 0.050000001f;
    float offsetY = crt_sinf(rad0) * 80.0f * 0.050000001f;
    obj->offsetX = offsetX;
    obj->Filter_Blur_Offset_y = offsetY;

    obj->angle = 450;
    float dist0 = (float)(int16_t)obj->distance;
    float diagOffsetX = crt_cosf(0.78539813f) * dist0 * 0.050000001f;
    float diagOffsetY = crt_sinf(0.78539813f) * dist0 * 0.050000001f;
    obj->offsetX = diagOffsetX;
    obj->Filter_Blur_Offset_y = diagOffsetY;

    obj->col = 0;
    ((Struct_140de3aa0_obj_2*)obj)->shadowAlpha = 0xFF;
    obj->hcol = 0xFFFFFF;
    obj->Filter_Blur_Mode &= 0xFFFFFAFFu;
    obj->Filter_Flags &= 0x9Fu;
    ((Struct_140de3aa0_obj_2*)obj)->highlightAlpha = 0xFF;
    obj->Filter_Blur_BlurX = 4.0f;
    obj->Filter_Blur_BlurY = 4.0f;
    obj->Filter_Blur_Strength = 1.0f;

    int nargs = ((fnCall->argumentCount));
    if (nargs > 0) {
        Val* firstInput = (Val*)GASFnCall_Arg(fnCall, 0);
        int16_t d = 20 * GASValue_ToInt32(firstInput, (char*)fnCall->environment);
        obj->distance = d;
        float df = d;
        float r = (float)(int16_t)obj->angle * 3.1415927f / 1800.0f;
        float ca = crt_cosf(r) * df * 0.050000001f;
        float sa = crt_sinf(r) * df * 0.050000001f;
        obj->offsetX = ca;
        obj->Filter_Blur_Offset_y = sa;

        if (((*(int*)&fnCall->argumentCount)) > 1) {
            Val* secondInput = (Val*)GASFnCall_Arg(fnCall, 1);
            int16_t a = 10 * GASValue_ToInt32(secondInput, (char*)fnCall->environment);
            obj->angle = a;
            float storedDistance = (float)(int16_t)obj->distance;
            float secondAngle = (float)a * 3.1415927f / 1800.0f;
            float secondOffsetX = crt_cosf(secondAngle) * storedDistance * 0.050000001f;
            float secondOffsetY = crt_sinf(secondAngle) * storedDistance * 0.050000001f;
            obj->offsetX = secondOffsetX;
            obj->Filter_Blur_Offset_y = secondOffsetY;

            if (((*(int*)&fnCall->argumentCount)) > 2) {
                Val* thirdInput = (Val*)GASFnCall_Arg(fnCall, 2);
                uint32_t col = GASValue_ToUInt32(thirdInput, (char*)fnCall->environment);
                uint8_t al = ((Struct_140de3aa0_obj_2*)obj)->shadowAlpha;
                obj->col = col;
                ((Struct_140de3aa0_obj_2*)obj)->shadowAlpha = al;

                if (((*(int*)&fnCall->argumentCount)) > 3) {
                    Val* fourthInput = (Val*)GASFnCall_Arg(fnCall, 3);
                    float shadowOpacity = GASValue_ToNumber(fourthInput, (char*)fnCall->environment);
                    ((Struct_140de3aa0_obj_2*)obj)->shadowAlpha = (uint8_t)(int)(shadowOpacity * 255.0f);

                    if (((*(int*)&fnCall->argumentCount)) > 4) {
                        Val* fifthInput = (Val*)GASFnCall_Arg(fnCall, 4);
                        uint32_t hcol = GASValue_ToUInt32(fifthInput, (char*)fnCall->environment);
                        uint8_t hal = ((Struct_140de3aa0_obj_2*)obj)->highlightAlpha;
                        obj->hcol = hcol;
                        ((Struct_140de3aa0_obj_2*)obj)->highlightAlpha = hal;

                        if (((*(int*)&fnCall->argumentCount)) > 5) {
                            Val* sixthInput = (Val*)GASFnCall_Arg(fnCall, 5);
                            float highlightOpacity = GASValue_ToNumber(sixthInput, (char*)fnCall->environment);
                            ((Struct_140de3aa0_obj_2*)obj)->highlightAlpha = (uint8_t)(int)(highlightOpacity * 255.0f);

                            if (((*(int*)&fnCall->argumentCount)) > 6) {
                                Val* blurWidth = (Val*)GASFnCall_Arg(fnCall, 6);
                                obj->Filter_Blur_BlurX = GASValue_ToNumber(blurWidth, (char*)fnCall->environment);

                                if (((*(int*)&fnCall->argumentCount)) > 7) {
                                    Val* blurHeight = (Val*)GASFnCall_Arg(fnCall, 7);
                                    obj->Filter_Blur_BlurY = GASValue_ToNumber(blurHeight, (char*)fnCall->environment);

                                    if (((*(int*)&fnCall->argumentCount)) > 8) {
                                        Val* filterStrength = (Val*)GASFnCall_Arg(fnCall, 8);
                                        obj->Filter_Blur_Strength = GASValue_ToNumber(filterStrength, (char*)fnCall->environment);

                                        if (((*(int*)&fnCall->argumentCount)) > 9) {
                                            Val* filterQuality = (Val*)GASFnCall_Arg(fnCall, 9);
                                            obj->quality = (uint32_t)(int64_t)GASValue_ToNumber(filterQuality, (char*)fnCall->environment);

                                            if (((*(int*)&fnCall->argumentCount)) > 10) {
                                                long long env10 = (long long)fnCall->environment;
                                                char* typeInput = GASFnCall_Arg(fnCall, 10);
                                                Struct_140de3aa0_strNode* strNode = 0;
                                                GASValue_ToStringImpl(typeInput, (long long*)&strNode, env10, -1, 0);
                                                const char* s = (const char*)strNode->chars;
                                                uint32_t flagBits = obj->Filter_Blur_Mode;
                                                if (memcmp(s, "inner", 6) == 0)
                                                    flagBits |= 0x200u;
                                                else
                                                    flagBits &= ~0x200u;
                                                obj->Filter_Blur_Mode = flagBits;

                                                if (((*(int*)&fnCall->argumentCount)) > 11) {
                                                    char* knockoutInput = GASFnCall_Arg(fnCall, 11);
                                                    bool ko = GASValue_ToBool(knockoutInput, (long long)fnCall->environment);
                                                    uint8_t flagByte = obj->Filter_Flags;
                                                    uint32_t f70_2 = obj->Filter_Blur_Mode;
                                                    if (ko) {
                                                        flagByte |= 0x20u;
                                                        f70_2 |= 0x100u;
                                                    } else {
                                                        flagByte &= ~0x20u;
                                                        f70_2 &= ~0x100u;
                                                    }
                                                    obj->Filter_Blur_Mode = f70_2;
                                                    obj->Filter_Flags = flagByte;
                                                }

                                                if ((strNode->refCount)-- == 1)
                                                    GASStringNode_ReleaseNode((Obj*)strNode);
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }

    Opaque_140de3aa0_psc* psc = (Opaque_140de3aa0_psc*)&fnCall->environment->stringContext;
    SetUndefinedProp((char*)obj, (char*)psc, "shadowColor", 11);
    SetUndefinedProp((char*)obj, (char*)psc, "shadowAlpha", 11);
    SetUndefinedProp((char*)obj, (char*)psc, "highlightColor", 14);
    SetUndefinedProp((char*)obj, (char*)psc, "highlightAlpha", 14);
    SetUndefinedProp((char*)obj, (char*)psc, "blurX", 5);
    SetUndefinedProp((char*)obj, (char*)psc, "blurY", 5);
    SetUndefinedProp((char*)obj, (char*)psc, "strength", 8);
    SetUndefinedProp((char*)obj, (char*)psc, "knockout", 8);
    SetUndefinedProp((char*)obj, (char*)psc, "inner", 5);
    SetUndefinedProp((char*)obj, (char*)psc, "type", 4);
    SetUndefinedProp((char*)obj, (char*)psc, "quality", 7);

    uint32_t rc = obj->refCount;
    if ((rc & 0x3FFFFFFu) != 0) {
        obj->refCount = rc - 1;
        GRefCountBaseGC_323_ReleaseInternal((char*)obj);
    }
}
