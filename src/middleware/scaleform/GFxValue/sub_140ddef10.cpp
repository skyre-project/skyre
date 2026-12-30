// name: GASDropShadowFilterCtorFunction::GlobalCtor  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.730, 6 matched callees agree; declared void GASDropShadowFilterCtorFunction::GlobalCtor(GASFnCall const &))
// sub_140ddef10: GFx GASDropShadowFilterObject ActionScript constructor
#include "types/GMemoryHeap.h"
#include "types/GASGlobalContext.h"
#include "types/GASEnvironment.h"
#include "types/GASObjectInterface.h"
#include "types/GASFnCall.h"
#include "types/GVClass_141a39dd8.h"
#include <stdint.h>
#include <stddef.h>
#include <math.h>
#include "types/GASBitmapFilterObject.h"
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

namespace {
// Struct_UpdateOffset_a0: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_UpdateOffset_a0 {
    unsigned char _pad_0[0x6A];
    short unk6A;                        // 6A
    short unk6C;                        // 6C
    unsigned char _pad_6E[0x12];
    float unk80;                        // 80
    float unk84;                        // 84
};
}

namespace {
// Struct_DeleteProp_sc: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_DeleteProp_sc {
    unsigned char _pad_0[0x4F8];
    char* unk4F8;  // 4F8
};
}

namespace {
// Struct_DeleteProp_DeleteProp: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_DeleteProp_DeleteProp {
    unsigned char _pad_0[0x10];
    unsigned int unk10;  // 10
};
}

namespace {
// Struct_DeleteProp_strNode: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_DeleteProp_strNode {
    unsigned char _pad_0[0x10];
    unsigned int unk10;  // 10
};
}

namespace {
// Struct_140ddef10_filter_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ddef10_filter_2 {
    unsigned char _pad_0[0x8B];
    unsigned char colorAlpha;  // 8B  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ddef10_filter_2) == 0x8C, "Struct_140ddef10_filter_2 layout");
}

namespace {
// Struct_140ddef10_filter: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ddef10_filter {
    unsigned char _pad_0[0x10];
    unsigned int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x54];
    unsigned char Filter_Flags;  // 68  src: GUESS (low) (field of GASBitmapFilterObject)
    unsigned char _pad_69[0x1];
    unsigned short angle;               // 6A  src: GUESS (low)
    unsigned short dist;               // 6C  src: GUESS (low)
    unsigned char _pad_6E[0x2];
    unsigned int Filter_Blur_Mode;                 // 70  src: GUESS (low) (field of GASBitmapFilterObject)
    float blurX;                        // 74  src: GUESS (low)
    float blurY;                        // 78  src: GUESS (low)
    unsigned int quality;                 // 7C  src: GUESS (medium)
    unsigned char _pad_80[0x8];
    unsigned int color;  // 88  src: GUESS (low)
    unsigned char _pad_8C[0x4];
    float strength;  // 90  src: GUESS (low)
    unsigned char _pad_94[0x4];
};
static_assert(sizeof(Struct_140ddef10_filter) == 0x98, "Struct_140ddef10_filter layout");
}

namespace {
struct Obj;
struct Val;
}

extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" unsigned long long* GASStringManager_CreateConstStringNode(char* pool, const char* str, size_t len, unsigned flags);  // 140d09b20
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" Val* GASFnCall_Arg(char* fnCall, unsigned int idx);  // 140d0c7f0
extern "C" void GASValue_SetAsObject(char* var, char* obj);  // 140d0d6d0
extern "C" bool GASValue_ToBool(char* operand, long long environment);  // 140d0dde0
extern "C" unsigned int GASValue_ToInt32(Val* a1, char* env);  // 140d0dfc0
extern "C" double GASValue_ToNumber(Val* v, char* env);  // 140d0e090
extern "C" unsigned long long GASValue_ToUInt32(char* v, char* env);  // 140d0eff0
extern "C" GASBitmapFilterObject* GASBitmapFilterObject_ctor(char* self, char* environment, char filterFlags, int blurMode);  // 140ddd540

extern "C" char vtbl_141a39dd8[];
extern "C" char vtbl_141a39e20[];

namespace {

struct GASValueBuf {
    char data[32];
};

__forceinline void UpdateOffset(char* filter) {
    float dist = *(int16_t*)&((Struct_UpdateOffset_a0*)filter)->unk6C;
    float rad = ((float)(*(int16_t*)&((Struct_UpdateOffset_a0*)filter)->unk6A) * 3.1415927f) / 1800.0f;
    float c = cosf(rad);
    float s = sinf(rad);
    ((Struct_UpdateOffset_a0*)filter)->unk80 = (c * dist) * 0.05f;
    ((Struct_UpdateOffset_a0*)filter)->unk84 = (s * dist) * 0.05f;
}

__forceinline void DeleteProp(char* obj, char** sc, const char* name, size_t len,
                              GASValueBuf* val, char* flag, unsigned long long** strNode) {
    val->data[0] = 0x0A;
    *flag = 0;
    unsigned long long* s = GASStringManager_CreateConstStringNode(((Struct_DeleteProp_sc*)(*sc))->unk4F8, name, len, 0);
    *strNode = s;
    *(uint32_t*)&((Struct_DeleteProp_DeleteProp*)s)->unk10 += 1;
    char* asObj = obj + 0x20;
    (*(void (**)(char*, char**, unsigned long long**, char*, char*))(*(uintptr_t*)asObj + 0x50))(
        asObj, sc, strNode, val->data, flag);
    unsigned long long* s2 = *strNode;
    if ((*(uint32_t*)&((Struct_DeleteProp_strNode*)s2)->unk10)-- == 1) {
        GASStringNode_ReleaseNode((Obj*)s2);
    }
    GASValue_dtor(val->data);
}

}  // namespace

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void sub_140ddef10(GASFnCall* fnCall /* src: GUESS (low) */) {
    GASObjectInterface* thisPtr = (GASObjectInterface*)fnCall->ThisPtr;
    Struct_140ddef10_filter* filter = nullptr;

    if (thisPtr && ((unsigned int (*)(GASObjectInterface*))thisPtr->vtbl->GASObjectInterface_02)(thisPtr) == 0x26) {
        char* p = (char*)fnCall->ThisPtr;
        filter = (Struct_140ddef10_filter*)(p ? (p - 0x20) : nullptr);
        if (filter) {
            filter->refCount = (filter->refCount + 1) & 0x8FFFFFFF;
        }
    } else {
        GASEnvironment* env = fnCall->Env;
        GMemoryHeap* heap = (GMemoryHeap*)((void*)env->StringContext_pContext->pHeap);
        GVClass_141a39dd8* mem = (GVClass_141a39dd8*)(char*)heap->vtbl->Alloc_A(heap, 0x108, 0);
        if (mem) {
            GASBitmapFilterObject_ctor((char*)mem, (char*)fnCall->Env, 0, 2);
            *(void**)mem = vtbl_141a39dd8;
            mem->objectInterface = vtbl_141a39e20;
            filter = (Struct_140ddef10_filter*)mem;
        } else {
            filter = nullptr;
        }
    }

    GASValue_SetAsObject((char*)fnCall->Result, (char*)filter);

    filter->quality = 1;
    filter->dist = 80;
    UpdateOffset((char*)filter);

    filter->angle = 450;
    UpdateOffset((char*)filter);

    filter->color = 0;
    filter->Filter_Blur_Mode &= 0xFFFFFAFFu;
    filter->Filter_Flags &= 0x9Fu;
    ((Struct_140ddef10_filter_2*)filter)->colorAlpha = 0xFFu;
    filter->blurX = 4.0f;
    filter->blurY = 4.0f;
    filter->strength = 1.0f;

    if (fnCall->NArgs > 0) {
        Val* distanceArg = GASFnCall_Arg((char*)fnCall, 0);
        int16_t dist = 20 * (uint16_t)GASValue_ToInt32(distanceArg, (char*)fnCall->Env);
        filter->dist = dist;
        UpdateOffset((char*)filter);

        if (fnCall->NArgs > 1) {
            Val* angleArg = GASFnCall_Arg((char*)fnCall, 1);
            int16_t angle = 10 * (uint16_t)GASValue_ToInt32(angleArg, (char*)fnCall->Env);
            filter->angle = angle;
            UpdateOffset((char*)filter);

            if (fnCall->NArgs > 2) {
                Val* colorArg = GASFnCall_Arg((char*)fnCall, 2);
                uint32_t color = GASValue_ToUInt32((char*)colorArg, (char*)fnCall->Env);
                uint8_t oldAlpha = ((Struct_140ddef10_filter_2*)filter)->colorAlpha;
                filter->color = color;
                ((Struct_140ddef10_filter_2*)filter)->colorAlpha = oldAlpha;

                if (fnCall->NArgs > 3) {
                    Val* alphaArg = GASFnCall_Arg((char*)fnCall, 3);
                    float alpha = GASValue_ToNumber(alphaArg, (char*)fnCall->Env);
                    ((Struct_140ddef10_filter_2*)filter)->colorAlpha = (uint8_t)(int)(alpha * 255.0f);

                    if (fnCall->NArgs > 4) {
                        Val* blurXArg = GASFnCall_Arg((char*)fnCall, 4);
                        float blurX = GASValue_ToNumber(blurXArg, (char*)fnCall->Env);
                        filter->blurX = blurX;

                        if (fnCall->NArgs > 5) {
                            Val* blurYArg = GASFnCall_Arg((char*)fnCall, 5);
                            float blurY = GASValue_ToNumber(blurYArg, (char*)fnCall->Env);
                            filter->blurY = blurY;

                            if (fnCall->NArgs > 6) {
                                Val* strengthArg = GASFnCall_Arg((char*)fnCall, 6);
                                float strength = GASValue_ToNumber(strengthArg, (char*)fnCall->Env);
                                filter->strength = strength;

                                if (fnCall->NArgs > 7) {
                                    Val* qualityArg = GASFnCall_Arg((char*)fnCall, 7);
                                    filter->quality = (int32_t)(int64_t)GASValue_ToNumber(qualityArg, (char*)fnCall->Env);

                                    if (fnCall->NArgs > 8) {
                                        Val* innerArg = GASFnCall_Arg((char*)fnCall, 8);
                                        bool inner = GASValue_ToBool((char*)innerArg, (long long)fnCall->Env);
                                        uint32_t f70 = filter->Filter_Blur_Mode;
                                        if (inner)
                                            f70 |= 0x200u;
                                        else
                                            f70 &= ~0x200u;
                                        filter->Filter_Blur_Mode = f70;

                                        if (fnCall->NArgs > 9) {
                                            Val* knockoutArg = GASFnCall_Arg((char*)fnCall, 9);
                                            bool knockout = GASValue_ToBool((char*)knockoutArg, (long long)fnCall->Env);
                                            uint8_t f68 = filter->Filter_Flags;
                                            uint32_t f70_2 = filter->Filter_Blur_Mode;
                                            if (knockout) {
                                                f70_2 |= 0x100u;
                                                f68 |= 0x20u;
                                            } else {
                                                f70_2 &= ~0x100u;
                                                f68 &= ~0x20u;
                                            }
                                            filter->Filter_Flags = f68;
                                            filter->Filter_Blur_Mode = f70_2;

                                            if (fnCall->NArgs > 10) {
                                                Val* hideObjectArg = GASFnCall_Arg((char*)fnCall, 10);
                                                bool hideObj = GASValue_ToBool((char*)hideObjectArg, (long long)fnCall->Env);
                                                uint8_t f68_2 = filter->Filter_Flags;
                                                uint32_t f70_3 = filter->Filter_Blur_Mode;
                                                if (hideObj) {
                                                    f68_2 |= 0x40u;
                                                    f70_3 |= 0x400u;
                                                } else {
                                                    f68_2 &= ~0x40u;
                                                    f70_3 &= ~0x400u;
                                                }
                                                filter->Filter_Blur_Mode = f70_3;
                                                filter->Filter_Flags = f68_2;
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

    char** sc = (char**)&fnCall->Env->StringContext_pContext;
    GASValueBuf val;
    char flag;
    unsigned long long* strNode;

    DeleteProp((char*)filter, sc, "distance", 8, &val, &flag, &strNode);
    DeleteProp((char*)filter, sc, "angle", 5, &val, &flag, &strNode);
    DeleteProp((char*)filter, sc, "color", 5, &val, &flag, &strNode);
    DeleteProp((char*)filter, sc, "alpha", 5, &val, &flag, &strNode);
    DeleteProp((char*)filter, sc, "blurX", 5, &val, &flag, &strNode);
    DeleteProp((char*)filter, sc, "blurY", 5, &val, &flag, &strNode);
    DeleteProp((char*)filter, sc, "strength", 8, &val, &flag, &strNode);
    DeleteProp((char*)filter, sc, "knockout", 8, &val, &flag, &strNode);
    DeleteProp((char*)filter, sc, "hideObject", 10, &val, &flag, &strNode);
    DeleteProp((char*)filter, sc, "inner", 5, &val, &flag, &strNode);
    DeleteProp((char*)filter, sc, "quality", 7, &val, &flag, &strNode);

    uint32_t rc = filter->refCount;
    if ((rc & 0x3FFFFFF) != 0) {
        filter->refCount = rc - 1;
        GRefCountBaseGC_323_ReleaseInternal((char*)filter);
    }
}
