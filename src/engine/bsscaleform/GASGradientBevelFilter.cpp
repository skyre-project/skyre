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
    char* unk520;  // 520
};
static_assert(sizeof(Struct_140de3aa0_unkF0) == 0x528, "Struct_140de3aa0_unkF0 layout");
}
namespace {
// Struct_140de3aa0_obj_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140de3aa0_obj_2 {
    unsigned char _pad_0[0x8B];
    unsigned char unk8B;  // 8B
    unsigned char _pad_8C[0x3];
    unsigned char unk8F;  // 8F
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
struct Struct_140de3aa0_obj {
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
    float unk80;                        // 80
    float unk84;                        // 84
    unsigned int unk88;                 // 88
    unsigned int unk8C;                 // 8C
    float unk90;                        // 90
    unsigned char _pad_94[0x4];
};
static_assert(sizeof(Struct_140de3aa0_obj) == 0x98, "Struct_140de3aa0_obj layout");
}
namespace {
// Struct_140de3aa0_strNode: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140de3aa0_strNode {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
    unsigned int unk10;  // 10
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
extern "C" bool GASValue_ToBool(char* p1, long long p2);
extern "C" unsigned int GASValue_ToInt32(Val* a1, char* a2);
extern "C" double GASValue_ToNumber(Val* v, char* env);
extern "C" long long* GASValue_ToStringImpl(char* v, long long* out, long long ctx, int base, char noMeta);
extern "C" unsigned int GASValue_ToUInt32(Val* v, char* env);
extern "C" char* GASBitmapFilterObject_ctor(char* a1, char* a2, char a3, int a4);
extern "C" float crt_cosf(float a0);
extern "C" float crt_sinf(float a0);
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
// Scaleform GASGradientBevelFilter constructor (AS2 filters.GradientBevelFilter)
void GASGradientBevelFilter::Construct_140de3aa0() {
    SKD_FN(140de3aa0);
    Struct_140d0c7f0* a1 = (Struct_140d0c7f0*)this;
    char* thisPtr = (char*)a1->unk10;
    Struct_140de3aa0_obj* obj;
    if (thisPtr && (*(uint32_t (**)(char*))(*(char**)thisPtr + 0x10))(thisPtr) == 0x29) {
        char* p = (char*)a1->unk10;
        obj = (Struct_140de3aa0_obj*)(p ? (p - 0x20) : nullptr);
        if (obj)
            obj->unk10 = (obj->unk10 + 1) & 0x8FFFFFFFu;
    } else {
        Struct_140d192f0* env = a1->unk30;
        char* heap = ((Struct_140de3aa0_unkF0*)env->unkF0)->unk520;
        Struct_140de3aa0_mem* mem = (Struct_140de3aa0_mem*)(*(char* (**)(char*, size_t, size_t))(*(char**)heap + 0x50))(heap, 0x108, 0);
        if (mem) {
            GASBitmapFilterObject_ctor((char*)mem, (char*)a1->unk30, 3, 6);
            *(void**)mem = vtbl_141a3aaa8;
            mem->unk20 = vtbl_141a3aaf0;
            obj = (Struct_140de3aa0_obj*)mem;
        } else {
            obj = nullptr;
        }
    }

    GASValue_SetAsObject((char*)((*(void**)&a1->unk08)), (char*)obj);

    obj->unk7C = 1;
    obj->unk6C = 80;
    float rad0 = (float)(int16_t)obj->unk6A * 3.1415927f / 1800.0f;
    float c0 = crt_cosf(rad0) * 80.0f * 0.050000001f;
    float s0 = crt_sinf(rad0) * 80.0f * 0.050000001f;
    obj->unk80 = c0;
    obj->unk84 = s0;

    obj->unk6A = 450;
    float dist0 = (float)(int16_t)obj->unk6C;
    float c1 = crt_cosf(0.78539813f) * dist0 * 0.050000001f;
    float s1 = crt_sinf(0.78539813f) * dist0 * 0.050000001f;
    obj->unk80 = c1;
    obj->unk84 = s1;

    obj->unk88 = 0;
    ((Struct_140de3aa0_obj_2*)obj)->unk8B = 0xFF;
    obj->unk8C = 0xFFFFFF;
    obj->unk70 &= 0xFFFFFAFFu;
    obj->unk68 &= 0x9Fu;
    ((Struct_140de3aa0_obj_2*)obj)->unk8F = 0xFF;
    obj->unk74 = 4.0f;
    obj->unk78 = 4.0f;
    obj->unk90 = 1.0f;

    int nargs = ((a1->unk38));
    if (nargs > 0) {
        Val* arg0 = (Val*)GASFnCall_Arg(a1, 0);
        int16_t d = 20 * GASValue_ToInt32(arg0, (char*)a1->unk30);
        obj->unk6C = d;
        float df = d;
        float r = (float)(int16_t)obj->unk6A * 3.1415927f / 1800.0f;
        float ca = crt_cosf(r) * df * 0.050000001f;
        float sa = crt_sinf(r) * df * 0.050000001f;
        obj->unk80 = ca;
        obj->unk84 = sa;

        if (((*(int*)&a1->unk38)) > 1) {
            Val* arg1 = (Val*)GASFnCall_Arg(a1, 1);
            int16_t a = 10 * GASValue_ToInt32(arg1, (char*)a1->unk30);
            obj->unk6A = a;
            float df2 = (float)(int16_t)obj->unk6C;
            float r2 = (float)a * 3.1415927f / 1800.0f;
            float ca2 = crt_cosf(r2) * df2 * 0.050000001f;
            float sa2 = crt_sinf(r2) * df2 * 0.050000001f;
            obj->unk80 = ca2;
            obj->unk84 = sa2;

            if (((*(int*)&a1->unk38)) > 2) {
                Val* arg2 = (Val*)GASFnCall_Arg(a1, 2);
                uint32_t col = GASValue_ToUInt32(arg2, (char*)a1->unk30);
                uint8_t al = ((Struct_140de3aa0_obj_2*)obj)->unk8B;
                obj->unk88 = col;
                ((Struct_140de3aa0_obj_2*)obj)->unk8B = al;

                if (((*(int*)&a1->unk38)) > 3) {
                    Val* arg3 = (Val*)GASFnCall_Arg(a1, 3);
                    float a3 = GASValue_ToNumber(arg3, (char*)a1->unk30);
                    ((Struct_140de3aa0_obj_2*)obj)->unk8B = (uint8_t)(int)(a3 * 255.0f);

                    if (((*(int*)&a1->unk38)) > 4) {
                        Val* arg4 = (Val*)GASFnCall_Arg(a1, 4);
                        uint32_t hcol = GASValue_ToUInt32(arg4, (char*)a1->unk30);
                        uint8_t hal = ((Struct_140de3aa0_obj_2*)obj)->unk8F;
                        obj->unk8C = hcol;
                        ((Struct_140de3aa0_obj_2*)obj)->unk8F = hal;

                        if (((*(int*)&a1->unk38)) > 5) {
                            Val* arg5 = (Val*)GASFnCall_Arg(a1, 5);
                            float a5 = GASValue_ToNumber(arg5, (char*)a1->unk30);
                            ((Struct_140de3aa0_obj_2*)obj)->unk8F = (uint8_t)(int)(a5 * 255.0f);

                            if (((*(int*)&a1->unk38)) > 6) {
                                Val* arg6 = (Val*)GASFnCall_Arg(a1, 6);
                                obj->unk74 = GASValue_ToNumber(arg6, (char*)a1->unk30);

                                if (((*(int*)&a1->unk38)) > 7) {
                                    Val* arg7 = (Val*)GASFnCall_Arg(a1, 7);
                                    obj->unk78 = GASValue_ToNumber(arg7, (char*)a1->unk30);

                                    if (((*(int*)&a1->unk38)) > 8) {
                                        Val* arg8 = (Val*)GASFnCall_Arg(a1, 8);
                                        obj->unk90 = GASValue_ToNumber(arg8, (char*)a1->unk30);

                                        if (((*(int*)&a1->unk38)) > 9) {
                                            Val* arg9 = (Val*)GASFnCall_Arg(a1, 9);
                                            obj->unk7C = (uint32_t)(int64_t)GASValue_ToNumber(arg9, (char*)a1->unk30);

                                            if (((*(int*)&a1->unk38)) > 10) {
                                                long long env10 = (long long)a1->unk30;
                                                char* arg10 = GASFnCall_Arg(a1, 10);
                                                Struct_140de3aa0_strNode* strNode = 0;
                                                GASValue_ToStringImpl(arg10, (long long*)&strNode, env10, -1, 0);
                                                const char* s = (const char*)strNode->unk00;
                                                uint32_t f70 = obj->unk70;
                                                if (memcmp(s, "inner", 6) == 0)
                                                    f70 |= 0x200u;
                                                else
                                                    f70 &= ~0x200u;
                                                obj->unk70 = f70;

                                                if (((*(int*)&a1->unk38)) > 11) {
                                                    char* arg11 = GASFnCall_Arg(a1, 11);
                                                    bool ko = GASValue_ToBool(arg11, (long long)a1->unk30);
                                                    uint8_t f68 = obj->unk68;
                                                    uint32_t f70_2 = obj->unk70;
                                                    if (ko) {
                                                        f68 |= 0x20u;
                                                        f70_2 |= 0x100u;
                                                    } else {
                                                        f68 &= ~0x20u;
                                                        f70_2 &= ~0x100u;
                                                    }
                                                    obj->unk70 = f70_2;
                                                    obj->unk68 = f68;
                                                }

                                                if ((strNode->unk10)-- == 1)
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

    Opaque_140de3aa0_psc* psc = (Opaque_140de3aa0_psc*)&a1->unk30->unkF0;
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

    uint32_t rc = obj->unk10;
    if ((rc & 0x3FFFFFFu) != 0) {
        obj->unk10 = rc - 1;
        GRefCountBaseGC_323_ReleaseInternal((char*)obj);
    }
}
