// name: GASGlowFilterCtorFunction::GlobalCtor  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.752, 5 matched callees agree; declared void GASGlowFilterCtorFunction::GlobalCtor(GASFnCall const &))
// sub_140de0cc0: Scaleform GFx GASGlowFilterObject constructor function
#include "types/GMemoryHeap.h"
#include "types/GASGlobalContext.h"
#include "types/GASEnvironment.h"
#include "types/GASObjectInterface.h"
#include "types/GASFnCall.h"
#include <stdint.h>
#include <stddef.h>
#include "types/GASBitmapFilterObject.h"
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

namespace {
// Struct_UpdatePolar_a0: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_UpdatePolar_a0 {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x4A];  // +20
    short unk6A;                        // 6A
    short unk6C;                        // 6C
    unsigned char _pad_6E[0x12];
    float unk80;                        // 80
    float unk84;                        // 84
};
}

namespace {
// Struct_InitMemberProp_psc: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_InitMemberProp_psc {
    unsigned char _pad_0[0x4F8];
    char* unk4F8;  // 4F8
};
}

namespace {
// Struct_140de0cc0_obj_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140de0cc0_obj_2 {
    unsigned char _pad_0[0x8B];
    unsigned char colorAlpha;  // 8B  src: GUESS (medium)
};
static_assert(sizeof(Struct_140de0cc0_obj_2) == 0x8C, "Struct_140de0cc0_obj_2 layout");
}

namespace {
// Struct_140de0cc0_obj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140de0cc0_obj {
    void* __vftable;  // 00  src: GUESS (low) (field of GASBitmapFilterObject)
    unsigned char _pad_8[0x8];
    unsigned int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0xC];
    void* objectInterface;  // 20  src: GUESS (medium)
    unsigned char _pad_28[0x40];
    unsigned char Filter_Flags;  // 68  src: GUESS (low) (field of GASBitmapFilterObject)
    unsigned char _pad_69[0x1];
    unsigned short angle;               // 6A  src: GUESS (low)
    unsigned short distance;               // 6C  src: GUESS (low)
    unsigned char _pad_6E[0x2];
    unsigned int Filter_Blur_Mode;                 // 70  src: GUESS (low) (field of GASBitmapFilterObject)
    float Filter_Blur_BlurX;                        // 74  src: GUESS (low) (field of GASBitmapFilterObject)
    float Filter_Blur_BlurY;                        // 78  src: GUESS (low) (field of GASBitmapFilterObject)
    unsigned int quality;                 // 7C  src: GUESS (medium)
    unsigned char _pad_80[0x8];
    unsigned int col;  // 88  src: GUESS (low)
    unsigned char _pad_8C[0x4];
    float Filter_Blur_Strength;  // 90  src: GUESS (low) (field of GASBitmapFilterObject)
    unsigned char _pad_94[0x4];
};
static_assert(sizeof(Struct_140de0cc0_obj) == 0x98, "Struct_140de0cc0_obj layout");
}

struct Obj {
    char pad[0x10];
    int refCount;
};

struct Val;

extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" unsigned long long* GASStringManager_CreateConstStringNode(char* pool, const char* str, size_t len, unsigned flags);  // 140d09b20
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" char* GASFnCall_Arg(char* fnCall, int idx);  // 140d0c7f0
extern "C" void GASValue_SetAsObject(char* var, char* obj);  // 140d0d6d0
extern "C" bool GASValue_ToBool(char* operand, long long environment);  // 140d0dde0
extern "C" double GASValue_ToNumber(Val* v, char* env);  // 140d0e090
extern "C" unsigned long long GASValue_ToUInt32(char* v, char* env);  // 140d0eff0
extern "C" GASBitmapFilterObject* GASBitmapFilterObject_ctor(char* self, char* environment, char filterFlags, int blurMode);  // 140ddd540
extern "C" float crt_cosf(float x);  // 1415a98e8
extern "C" float crt_sinf(float x);  // 1415a98ee

extern "C" char vtbl_141a3a248[];
extern "C" char vtbl_141a3a290[];

namespace {

struct GASVal {
    char data[32];
};

__forceinline void UpdatePolar(char* filter) {
    float angle = ((float)*(int16_t*)&((Struct_UpdatePolar_a0*)filter)->unk6A * 3.1415927f) / 1800.0f;
    float dist = *(int16_t*)&((Struct_UpdatePolar_a0*)filter)->unk6C;
    float c = crt_cosf(angle);
    float s = crt_sinf(angle);
    ((Struct_UpdatePolar_a0*)filter)->unk80 = c * dist * 0.050000001f;
    ((Struct_UpdatePolar_a0*)filter)->unk84 = s * dist * 0.050000001f;
}

__forceinline void InitMemberProp(char* filter, char** psc, const char* name, size_t len, GASVal& val, char& flags, Obj*& strObj) {
    val.data[0] = 0x0A;
    flags = 0;
    strObj = (Obj*)GASStringManager_CreateConstStringNode(((Struct_InitMemberProp_psc*)(*psc))->unk4F8, name, len, 0);
    ++strObj->refCount;
    char* asObj = (char*)&((Struct_UpdatePolar_a0*)filter)->unk20[0];
    (*(void (**)(char*, char**, Obj**, char*, char*))(*(char**)asObj + 0x50))(
        asObj, psc, &strObj, val.data, &flags);
    if (strObj->refCount-- == 1)
        GASStringNode_ReleaseNode(strObj);
    GASValue_dtor(val.data);
}

}  // namespace

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void sub_140de0cc0(GASFnCall* fnCall /* src: GUESS (low) */) {
    GASObjectInterface* thisPtr = (GASObjectInterface*)fnCall->ThisPtr;
    Struct_140de0cc0_obj* obj;
    if (thisPtr && ((unsigned int (*)(GASObjectInterface*))thisPtr->vtbl->GASObjectInterface_02)(thisPtr) == 0x27) {
        char* raw = (char*)fnCall->ThisPtr;
        obj = (Struct_140de0cc0_obj*)(raw ? (raw - 0x20) : nullptr);
        if (obj)
            obj->refCount = (obj->refCount + 1) & 0x8FFFFFFFu;
    } else {
        GASEnvironment* env = fnCall->Env;
        GMemoryHeap* heap = (GMemoryHeap*)((void*)env->StringContext_pContext->pHeap);
        char* mem = (char*)heap->vtbl->Alloc_A(heap, 0x108, 0);
        obj = (Struct_140de0cc0_obj*)mem;
        if (mem) {
            GASBitmapFilterObject_ctor(mem, (char*)fnCall->Env, 2, 2);
            obj->__vftable = vtbl_141a3a248;
            obj->objectInterface = vtbl_141a3a290;
        } else {
            obj = nullptr;
        }
    }

    GASValue_SetAsObject((char*)fnCall->Result, (char*)obj);

    obj->distance = 0;
    UpdatePolar((char*)obj);

    obj->angle = 0;
    UpdatePolar((char*)obj);

    obj->col = 0xFF0000u;
    obj->Filter_Blur_Mode &= 0xFFFFFAFFu;
    obj->Filter_Flags &= 0x9Fu;
    ((Struct_140de0cc0_obj_2*)obj)->colorAlpha = 0xFFu;
    *(uint32_t*)&obj->Filter_Blur_BlurX = 0x40C00000u;
    *(uint32_t*)&obj->Filter_Blur_BlurY = 0x40C00000u;
    *(uint32_t*)&obj->Filter_Blur_Strength = 0x40000000u;

    if (fnCall->NArgs > 0) {
        char* colorArg = GASFnCall_Arg((char*)fnCall, 0);
        uint32_t col = GASValue_ToUInt32(colorArg, (char*)fnCall->Env);
        uint8_t savedAlpha = ((Struct_140de0cc0_obj_2*)obj)->colorAlpha;
        obj->col = col;
        ((Struct_140de0cc0_obj_2*)obj)->colorAlpha = savedAlpha;

        if (fnCall->NArgs > 1) {
            Val* alphaArg = (Val*)GASFnCall_Arg((char*)fnCall, 1);
            float alpha = GASValue_ToNumber(alphaArg, (char*)fnCall->Env);
            ((Struct_140de0cc0_obj_2*)obj)->colorAlpha = (uint8_t)(int)(alpha * 255.0f);

            if (fnCall->NArgs > 2) {
                Val* blurXArg = (Val*)GASFnCall_Arg((char*)fnCall, 2);
                obj->Filter_Blur_BlurX = GASValue_ToNumber(blurXArg, (char*)fnCall->Env);

                if (fnCall->NArgs > 3) {
                    Val* blurYArg = (Val*)GASFnCall_Arg((char*)fnCall, 3);
                    obj->Filter_Blur_BlurY = GASValue_ToNumber(blurYArg, (char*)fnCall->Env);

                    if (fnCall->NArgs > 4) {
                        Val* strengthArg = (Val*)GASFnCall_Arg((char*)fnCall, 4);
                        obj->Filter_Blur_Strength = GASValue_ToNumber(strengthArg, (char*)fnCall->Env);

                        if (fnCall->NArgs > 5) {
                            Val* qualityArg = (Val*)GASFnCall_Arg((char*)fnCall, 5);
                            obj->quality = (uint32_t)(int64_t)GASValue_ToNumber(qualityArg, (char*)fnCall->Env);

                            if (fnCall->NArgs > 6) {
                                char* innerArg = GASFnCall_Arg((char*)fnCall, 6);
                                bool inner = GASValue_ToBool(innerArg, (long long)fnCall->Env);
                                uint32_t f70 = obj->Filter_Blur_Mode;
                                if (inner)
                                    f70 |= 0x200u;
                                else
                                    f70 &= ~0x200u;
                                obj->Filter_Blur_Mode = f70;

                                if (fnCall->NArgs > 7) {
                                    char* knockoutArg = GASFnCall_Arg((char*)fnCall, 7);
                                    bool ko = GASValue_ToBool(knockoutArg, (long long)fnCall->Env);
                                    uint8_t f68 = obj->Filter_Flags;
                                    uint32_t f70_2 = obj->Filter_Blur_Mode;
                                    if (ko) {
                                        f68 |= 0x20u;
                                        f70_2 |= 0x100u;
                                    } else {
                                        f68 &= 0xDFu;
                                        f70_2 &= ~0x100u;
                                    }
                                    obj->Filter_Blur_Mode = f70_2;
                                    obj->Filter_Flags = f68;
                                }
                            }
                        }
                    }
                }
            }
        }
    }

    char** psc = (char**)&fnCall->Env->StringContext_pContext;
    GASVal val;
    char flags;
    Obj* strObj;

    InitMemberProp((char*)obj, psc, "color", 5, val, flags, strObj);
    InitMemberProp((char*)obj, psc, "alpha", 5, val, flags, strObj);
    InitMemberProp((char*)obj, psc, "blurX", 5, val, flags, strObj);
    InitMemberProp((char*)obj, psc, "blurY", 5, val, flags, strObj);
    InitMemberProp((char*)obj, psc, "strength", 8, val, flags, strObj);
    InitMemberProp((char*)obj, psc, "knockout", 8, val, flags, strObj);
    InitMemberProp((char*)obj, psc, "inner", 5, val, flags, strObj);
    InitMemberProp((char*)obj, psc, "quality", 7, val, flags, strObj);

    uint32_t rc = obj->refCount;
    if ((rc & 0x3FFFFFFu) != 0) {
        obj->refCount = rc - 1;
        GRefCountBaseGC_323_ReleaseInternal((char*)obj);
    }
}
