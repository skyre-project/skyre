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
    unsigned char unk8B;  // 8B
};
static_assert(sizeof(Struct_140ddef10_filter_2) == 0x8C, "Struct_140ddef10_filter_2 layout");
}

namespace {
// Struct_140ddef10_filter: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ddef10_filter {
    unsigned char _pad_0[0x10];
    unsigned int unk10;  // 10
    unsigned char _pad_14[0x54];
    unsigned char unk68;  // 68
    unsigned char _pad_69[0x1];
    unsigned short unk6A;               // 6A
    unsigned short unk6C;               // 6C
    unsigned char _pad_6E[0x2];
    unsigned int unk70;                 // 70
    float unk74;                        // 74
    float unk78;                        // 78
    unsigned int unk7C;                 // 7C
    unsigned char _pad_80[0x8];
    unsigned int unk88;  // 88
    unsigned char _pad_8C[0x4];
    float unk90;  // 90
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
extern "C" bool GASValue_ToBool(char* p1, long long environment);  // 140d0dde0
extern "C" unsigned int GASValue_ToInt32(Val* a1, char* env);  // 140d0dfc0
extern "C" double GASValue_ToNumber(Val* v, char* env);  // 140d0e090
extern "C" unsigned long long GASValue_ToUInt32(char* v, char* env);  // 140d0eff0
extern "C" GASBitmapFilterObject* GASBitmapFilterObject_ctor(char* self, char* environment, char a3, int blurMode);  // 140ddd540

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

extern "C" void sub_140ddef10(GASFnCall* a1) {
    GASObjectInterface* thisPtr = (GASObjectInterface*)a1->ThisPtr;
    Struct_140ddef10_filter* filter = nullptr;

    if (thisPtr && ((unsigned int (*)(GASObjectInterface*))thisPtr->vtbl->GASObjectInterface_02)(thisPtr) == 0x26) {
        char* p = (char*)a1->ThisPtr;
        filter = (Struct_140ddef10_filter*)(p ? (p - 0x20) : nullptr);
        if (filter) {
            filter->unk10 = (filter->unk10 + 1) & 0x8FFFFFFF;
        }
    } else {
        GASEnvironment* env = a1->Env;
        GMemoryHeap* heap = (GMemoryHeap*)((void*)env->StringContext_pContext->pHeap);
        GVClass_141a39dd8* mem = (GVClass_141a39dd8*)(char*)heap->vtbl->Alloc_A(heap, 0x108, 0);
        if (mem) {
            GASBitmapFilterObject_ctor((char*)mem, (char*)a1->Env, 0, 2);
            *(void**)mem = vtbl_141a39dd8;
            mem->unk20 = vtbl_141a39e20;
            filter = (Struct_140ddef10_filter*)mem;
        } else {
            filter = nullptr;
        }
    }

    GASValue_SetAsObject((char*)a1->Result, (char*)filter);

    filter->unk7C = 1;
    filter->unk6C = 80;
    UpdateOffset((char*)filter);

    filter->unk6A = 450;
    UpdateOffset((char*)filter);

    filter->unk88 = 0;
    filter->unk70 &= 0xFFFFFAFFu;
    filter->unk68 &= 0x9Fu;
    ((Struct_140ddef10_filter_2*)filter)->unk8B = 0xFFu;
    filter->unk74 = 4.0f;
    filter->unk78 = 4.0f;
    filter->unk90 = 1.0f;

    if (a1->NArgs > 0) {
        Val* arg0 = GASFnCall_Arg((char*)a1, 0);
        int16_t dist = 20 * (uint16_t)GASValue_ToInt32(arg0, (char*)a1->Env);
        filter->unk6C = dist;
        UpdateOffset((char*)filter);

        if (a1->NArgs > 1) {
            Val* arg1 = GASFnCall_Arg((char*)a1, 1);
            int16_t angle = 10 * (uint16_t)GASValue_ToInt32(arg1, (char*)a1->Env);
            filter->unk6A = angle;
            UpdateOffset((char*)filter);

            if (a1->NArgs > 2) {
                Val* arg2 = GASFnCall_Arg((char*)a1, 2);
                uint32_t color = GASValue_ToUInt32((char*)arg2, (char*)a1->Env);
                uint8_t oldAlpha = ((Struct_140ddef10_filter_2*)filter)->unk8B;
                filter->unk88 = color;
                ((Struct_140ddef10_filter_2*)filter)->unk8B = oldAlpha;

                if (a1->NArgs > 3) {
                    Val* arg3 = GASFnCall_Arg((char*)a1, 3);
                    float alpha = GASValue_ToNumber(arg3, (char*)a1->Env);
                    ((Struct_140ddef10_filter_2*)filter)->unk8B = (uint8_t)(int)(alpha * 255.0f);

                    if (a1->NArgs > 4) {
                        Val* arg4 = GASFnCall_Arg((char*)a1, 4);
                        float blurX = GASValue_ToNumber(arg4, (char*)a1->Env);
                        filter->unk74 = blurX;

                        if (a1->NArgs > 5) {
                            Val* arg5 = GASFnCall_Arg((char*)a1, 5);
                            float blurY = GASValue_ToNumber(arg5, (char*)a1->Env);
                            filter->unk78 = blurY;

                            if (a1->NArgs > 6) {
                                Val* arg6 = GASFnCall_Arg((char*)a1, 6);
                                float strength = GASValue_ToNumber(arg6, (char*)a1->Env);
                                filter->unk90 = strength;

                                if (a1->NArgs > 7) {
                                    Val* arg7 = GASFnCall_Arg((char*)a1, 7);
                                    filter->unk7C = (int32_t)(int64_t)GASValue_ToNumber(arg7, (char*)a1->Env);

                                    if (a1->NArgs > 8) {
                                        Val* arg8 = GASFnCall_Arg((char*)a1, 8);
                                        bool inner = GASValue_ToBool((char*)arg8, (long long)a1->Env);
                                        uint32_t f70 = filter->unk70;
                                        if (inner)
                                            f70 |= 0x200u;
                                        else
                                            f70 &= ~0x200u;
                                        filter->unk70 = f70;

                                        if (a1->NArgs > 9) {
                                            Val* arg9 = GASFnCall_Arg((char*)a1, 9);
                                            bool knockout = GASValue_ToBool((char*)arg9, (long long)a1->Env);
                                            uint8_t f68 = filter->unk68;
                                            uint32_t f70_2 = filter->unk70;
                                            if (knockout) {
                                                f70_2 |= 0x100u;
                                                f68 |= 0x20u;
                                            } else {
                                                f70_2 &= ~0x100u;
                                                f68 &= ~0x20u;
                                            }
                                            filter->unk68 = f68;
                                            filter->unk70 = f70_2;

                                            if (a1->NArgs > 10) {
                                                Val* arg10 = GASFnCall_Arg((char*)a1, 10);
                                                bool hideObj = GASValue_ToBool((char*)arg10, (long long)a1->Env);
                                                uint8_t f68_2 = filter->unk68;
                                                uint32_t f70_3 = filter->unk70;
                                                if (hideObj) {
                                                    f68_2 |= 0x40u;
                                                    f70_3 |= 0x400u;
                                                } else {
                                                    f68_2 &= ~0x40u;
                                                    f70_3 &= ~0x400u;
                                                }
                                                filter->unk70 = f70_3;
                                                filter->unk68 = f68_2;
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

    char** sc = (char**)&a1->Env->StringContext_pContext;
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

    uint32_t rc = filter->unk10;
    if ((rc & 0x3FFFFFF) != 0) {
        filter->unk10 = rc - 1;
        GRefCountBaseGC_323_ReleaseInternal((char*)filter);
    }
}
