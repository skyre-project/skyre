// name: GFxASCharacter::SetMember  // src: SCALEFORM_SDK (slot of a matched vtable 0.586, 15 matched callees agree; declared bool GFxASCharacter::SetMember(GASEnvironment *,GASString const &,GASValue const &,GASPropFlags const &))
// sub_140d37740: GFx::AS2 display object standard member setter
#include "types/GASValue.h"
#include "types/GASStringNode.h"
#include "types/GASString.h"
#include "types/GASPropFlags.h"
#include "types/GASEnvironment.h"
#include "types/GMemoryHeap.h"
#include "types/GFxASCharacter.h"
#include <stdint.h>
#include <math.h>
#include "types/Struct_140d0ac40.h"
#include "types/GFxMovieRoot.h"
#include "global_names.h"  // global names
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

namespace {
// Struct_GASEnvironment_StringContext_pContext: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_GASEnvironment_StringContext_pContext {
    unsigned char _pad_0[0x280];
    long long unk280;  // 280
};
}

namespace {
// Struct_140d37740_unkF0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d37740_unkF0 {
    unsigned char _pad_0[0x558];
    unsigned char gfxExtensions;  // 558  src: GUESS (low)
};
static_assert(sizeof(Struct_140d37740_unkF0) == 0x559, "Struct_140d37740_unkF0 layout");
}

namespace {
// Struct_140d37740_r0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d37740_r0 {
    unsigned char _pad_0[0xF0];
    long long globalContext;  // F0  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d37740_r0) == 0xF8, "Struct_140d37740_r0 layout");
}

namespace {
struct Struct_140d37740_cur;
}
namespace {
// Struct_140d37740_disp: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d37740_disp {
    unsigned char _pad_0[0x24];
    int depth;  // 24  src: GUESS (low)
    unsigned char _pad_28[0x48];
    void* mem;  // 70  src: GUESS (low)
    unsigned char _pad_78[0x1E];
    unsigned short displayFlags;  // 96  src: GUESS (low)
    unsigned char _pad_98[0x20];
    Struct_140d37740_cur* parent;        // B8  src: GUESS (medium)
    void* pPlayListOptHead;                        // C0  src: GUESS (medium)
    unsigned char _pad_C8[0x20];
    unsigned int stateFlags;  // E8  src: GUESS (low)
    unsigned char _pad_EC[0x4];
};
static_assert(sizeof(Struct_140d37740_disp) == 0xF0, "Struct_140d37740_disp layout");
}

// GFxMovieRoot in sub_140d37740: the class is the one whose methods it is passed to; src: GUESS (confidence: medium)

namespace {
// Struct_140d37740_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d37740_a1 {
    unsigned char _pad_0[0x56];
    unsigned short unk56;  // 56
};
static_assert(sizeof(Struct_140d37740_a1) == 0x58, "Struct_140d37740_a1 layout");
}

namespace {
// Struct_140d37740_unk40: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d37740_unk40 {
    unsigned char _pad_0[0x38];
    double z;                       // 38  src: GUESS (medium)
    double zScale;                       // 40  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d37740_unk40) == 0x48, "Struct_140d37740_unk40 layout");
}

namespace {
// Struct_140d37740_obj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d37740_obj {
    unsigned char _pad_0[0x20];
    char* objectInterface;  // 20  src: GUESS (medium)
    unsigned char _pad_28[0x48];
    char* elements;                        // 70  src: GUESS (medium)
    int count;                          // 78  src: GUESS (low)
    unsigned char _pad_7C[0x4];
};
static_assert(sizeof(Struct_140d37740_obj) == 0x80, "Struct_140d37740_obj layout");
}

namespace {
// Struct_140d37740_target: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d37740_target {
    unsigned char _pad_0[0x8];
    long long lowercaseName;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d37740_target) == 0x10, "Struct_140d37740_target layout");
}

namespace {
// Struct_140d37740_ext: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d37740_ext {
    unsigned char _pad_0[0x20];
    long long objectInterface;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d37740_ext) == 0x28, "Struct_140d37740_ext layout");
}

namespace {
// Struct_140d37740_p40: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d37740_p40 {
    unsigned char _pad_0[0x48];
    double xRotation;                       // 48  src: GUESS (medium)
    double yRotation;                       // 50  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d37740_p40) == 0x58, "Struct_140d37740_p40 layout");
}

namespace {
// Struct_140d37740_parent: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d37740_parent {
    unsigned char _pad_0[0xE8];
    unsigned int stateFlags;  // E8  src: GUESS (low)
};
static_assert(sizeof(Struct_140d37740_parent) == 0xEC, "Struct_140d37740_parent layout");
}

namespace {
// Struct_140d37740_s: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d37740_s {
    unsigned char _pad_0[0x8];
    long long unk08;  // 08
};
static_assert(sizeof(Struct_140d37740_s) == 0x10, "Struct_140d37740_s layout");
}

namespace {
// Struct_140d37740_v5: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d37740_v5 {
    unsigned char _pad_0[0x14];
    unsigned int unk14;  // 14
};
static_assert(sizeof(Struct_140d37740_v5) == 0x18, "Struct_140d37740_v5 layout");
}

namespace {
// Struct_140d37740_cur: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d37740_cur {
    unsigned char _pad_0[0xB8];
    void* parent;                        // B8  src: GUESS (medium)
    void* disp;                        // C0  src: GUESS (low)
    unsigned char _pad_C8[0x20];
    unsigned int stateFlags;  // E8  src: GUESS (low)
    unsigned char _pad_EC[0x4];
};
static_assert(sizeof(Struct_140d37740_cur) == 0xF0, "Struct_140d37740_cur layout");
}

namespace {
// Struct_140d37740_v11: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d37740_v11 {
    unsigned char _pad_0[0x10];
    unsigned int refCount;                 // 10  src: GUESS (medium)
    unsigned int hashFlags;                 // 14  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d37740_v11) == 0x18, "Struct_140d37740_v11 layout");
}

namespace {
struct Obj;
struct Val;
typedef unsigned long long u64;
}

extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void GFxValue_UpdateTransform(void* character);  // 140cf5210
extern "C" bool IsMatrix4x4Valid(float* a1);  // 140d012c0
extern "C" long long NiMatrix4_SetIdentity(char* matrix);  // 140d02350
extern "C" int GASString_GetCharAt(char*** self, int index);  // 140d0a410
extern "C" unsigned long long GASString_GetLength(long long* p);  // 140d0a470
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" void GASString_ResolveLowercase_Impl(u64* self);  // 140d0aa20
extern "C" Struct_140d0ac40* GASString_ToLower(long long* self, void** out);
extern "C" bool Scaleform_GFx_NumberUtil_IsNaN(double a1);  // 140d0d400
extern "C" bool GASValue_ToBool(char* operand, long long environment);  // 140d0dde0
extern "C" double GASValue_ToNumber(Val* v, GASEnvironment* env);  // 140d0e090
extern "C" long long GASValue_ToObject(char* node, long long* ctx);  // 140d0e3b0
extern "C" unsigned long long GASValue_ToUInt32(char* v, long long env);  // 140d0eff0
extern "C" void GFxASCharacter_EnsureGeomDataCreated(void* self);  // 140d32580
extern "C" int GFxASCharacter_GetStandardMemberConstant(long long* self, long long* newname);  // 140d35390
extern "C" void GFxASCharacter_RemoveFromOptimizedPlayList(void* self, void* movieRoot);  // 140d36b00
extern "C" void GFxCharacter_SetPerspectiveFOV(void* character, float perspFov);  // 140d383a0
extern "C" void GFxMovieRoot_AddTopmostLevelCharacter(void* root, void* ch);  // 140d42f50
extern "C" void GFxMovieRoot_RemoveTopmostLevelCharacter(char* self, long long character);  // 140d4ffc0

namespace {
struct Matrix3F {
    float m[16];
};

static __forceinline bool is_inf_bits(double d, uint64_t* slot) {
    union {
        double f;
        uint64_t u;
    } cvt;
    cvt.f = d;
    *slot = cvt.u;
    if (cvt.u == 0xFFF0000000000000ULL)
        return true;
    *slot = cvt.u;
    return cvt.u == 0x7FF0000000000000ULL;
}
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char sub_140d37740(GFxASCharacter* character /* src: GUESS (medium) */, GASEnvironment* environment /* src: GUESS (medium) */, GASString* nameStr /* src: GUESS (medium) */, GASValue* newValue /* src: GUESS (medium) */, GASPropFlags* propFlags /* src: GUESS (medium) */) {
    uint64_t lowerRaw;
    Matrix3F mat;

    GASStringNode* node = nameStr->pNode;
    if ((node->HashFlags & 0x20000000) == 0) {
        if (!(uint32_t)GASString_GetLength((long long*)nameStr) || (uint32_t)GASString_GetCharAt((char***)nameStr, 0) != 0x5F)
            goto LABEL_84;
        GASString_ToLower((long long*)nameStr, (void**)&lowerRaw);
        Struct_140d37740_v11* lowerNode = (Struct_140d37740_v11*)lowerRaw;
        if ((lowerNode->hashFlags & 0x10000000) == 0) {
            if ((lowerNode->refCount)-- == 1)
                GASStringNode_ReleaseNode((Obj*)lowerNode);
            goto LABEL_84;
        }
        if ((lowerNode->refCount)-- == 1)
            GASStringNode_ReleaseNode((Obj*)lowerNode);
    }

    {
        Struct_140d37740_disp* disp = (Struct_140d37740_disp*)((char*)character - 0x98);
        int memberId = GFxASCharacter_GetStandardMemberConstant((long long*)disp, (long long*)nameStr);
        if ((*(uint8_t(__fastcall**)(void*, int, char*, long long))(*(char**)disp + 0x238))(disp, memberId, (char*)newValue, 0))
            return 1;

        switch (memberId) {
        case 'W': {
            Struct_140d37740_r0* r0 = (Struct_140d37740_r0*)(*(long long(__fastcall**)(void*))(*(char**)disp + 0xE0))(disp);
            if (((Struct_140d37740_unkF0*)r0->globalContext)->gfxExtensions == 1) {
                long long env = (*(long long(__fastcall**)(void*))(*(char**)disp + 0xE0))(disp);
                bool b = GASValue_ToBool((char*)newValue, env);
                uint16_t flags = *((uint16_t*)character - 1);
                uint16_t cleared = flags & 0xFFFD;
                uint16_t set = flags | 2;
                if (b)
                    cleared = set;
                *((uint16_t*)character - 1) = cleared;
                void*(__fastcall * getRoot)(void*) = *(void*(__fastcall**)(void*))(*(char**)disp + 0xA8);
                if ((cleared & 2) != 0) {
                    void* root = getRoot(disp);
                    GFxMovieRoot_AddTopmostLevelCharacter(root, disp);
                } else {
                    char* root = (char*)getRoot(disp);
                    GFxMovieRoot_RemoveTopmostLevelCharacter(root, (long long)disp);
                }
            }
            break;
        }
        case 'X': {
            Struct_140d37740_r0* r0 = (Struct_140d37740_r0*)(*(long long(__fastcall**)(void*))(*(char**)disp + 0xE0))(disp);
            if (((Struct_140d37740_unkF0*)r0->globalContext)->gfxExtensions == 1) {
                long long env = (*(long long(__fastcall**)(void*))(*(char**)disp + 0xE0))(disp);
                bool b = GASValue_ToBool((char*)newValue, env);
                uint32_t f50 = *(uint32_t*)&character->unk50;
                if (b != (((f50 >> 2) & 1) != 0)) {
                    uint32_t cleared = f50 & 0xFFFFFFFB;
                    uint32_t set = f50 | 4;
                    if (b)
                        cleared = set;
                    *(uint32_t*)&character->unk50 = cleared;
                    GFxMovieRoot* root = (GFxMovieRoot*)(*(char*(__fastcall**)(void*))(*(char**)disp + 0xA8))(disp);
                    uint8_t boundsFlag = (disp->stateFlags >> 19) & 1;
                    int res = (*(int(__fastcall**)(void*, uint8_t))(*(char**)disp + 0x248))(disp, boundsFlag);
                    if (res == -1) {
                        GFxASCharacter_RemoveFromOptimizedPlayList(disp, root);
                    } else if (res == 1 && ((disp->stateFlags >> 19) & 1) == 0 && ((root->Flags >> 19) & 1) == 0) {
                        uint16_t w96 = disp->displayFlags;
                        if (((uint8_t)(w96 >> 4) & 1) == 0 && (w96 & 0x100) == 0 && disp->depth >= -1) {
                            Struct_140d37740_cur* cur = disp->parent;
                            if (cur) {
                                do {
                                    if (((cur->stateFlags >> 19) & 1) != 0)
                                        break;
                                    cur = (Struct_140d37740_cur*)cur->parent;
                                } while (cur);
                                if (cur) {
                                    disp->pPlayListOptHead = cur->disp;
                                    cur->disp = disp;
                                } else {
                                    disp->pPlayListOptHead = root->pPlayListOptHead;
                                    root->pPlayListOptHead = (GFxASCharacter*)disp;
                                }
                            } else {
                                disp->pPlayListOptHead = root->pPlayListOptHead;
                                root->pPlayListOptHead = (GFxASCharacter*)disp;
                            }
                            disp->stateFlags |= 0x80000u;
                            root->Flags |= 0x400u;
                        }
                    }
                    Struct_140d37740_parent* parent = (Struct_140d37740_parent*)*(char**)((char*)character - 0x68);
                    if (parent && ((parent->stateFlags >> 2) & 1) == 0)
                        (*(void(__fastcall**)(void*))(*(char**)disp + 0x258))(disp);
                }
            }
            break;
        }
        case 'Y': {
            Struct_140d37740_r0* r0 = (Struct_140d37740_r0*)(*(long long(__fastcall**)(void*))(*(char**)disp + 0xE0))(disp);
            if (((Struct_140d37740_unkF0*)r0->globalContext)->gfxExtensions == 1 && newValue->T && (char)newValue->T != 0xA) {
                long long env = (*(long long(__fastcall**)(void*))(*(char**)disp + 0xE0))(disp);
                uint16_t idx = GASValue_ToUInt32((char*)newValue, env);
                ((Struct_140d37740_a1*)character)->unk56 = idx;
                (*(void(__fastcall**)(void*, uint32_t))(*(char**)disp + 0x260))(disp, idx);
            }
            break;
        }
        case 'l': {
            Struct_140d37740_r0* r0 = (Struct_140d37740_r0*)(*(long long(__fastcall**)(void*))(*(char**)disp + 0xE0))(disp);
            if (((Struct_140d37740_unkF0*)r0->globalContext)->gfxExtensions == 1) {
                long long env = (*(long long(__fastcall**)(void*))(*(char**)disp + 0xE0))(disp);
                double val = GASValue_ToNumber((Val*)newValue, (GASEnvironment*)env);
                if (newValue->T && (char)newValue->T != 0xA && !Scaleform_GFx_NumberUtil_IsNaN(val)) {
                    if (is_inf_bits(val, &lowerRaw))
                        val = 0.0;
                    GFxASCharacter_EnsureGeomDataCreated(disp);
                    ((Struct_140d37740_unk40*)character->unk40)->z = val;
                    GFxValue_UpdateTransform(disp);
                }
            }
            break;
        }
        case 'm': {
            Struct_140d37740_r0* r0 = (Struct_140d37740_r0*)(*(long long(__fastcall**)(void*))(*(char**)disp + 0xE0))(disp);
            if (((Struct_140d37740_unkF0*)r0->globalContext)->gfxExtensions == 1) {
                long long env = (*(long long(__fastcall**)(void*))(*(char**)disp + 0xE0))(disp);
                double val = GASValue_ToNumber((Val*)newValue, (GASEnvironment*)env);
                if (newValue->T && (char)newValue->T != 0xA && !Scaleform_GFx_NumberUtil_IsNaN(val)) {
                    if (!is_inf_bits(val, &lowerRaw)) {
                        GFxASCharacter_EnsureGeomDataCreated(disp);
                        ((Struct_140d37740_unk40*)character->unk40)->zScale = val;
                        GFxValue_UpdateTransform(disp);
                    }
                }
            }
            break;
        }
        case 'n':
        case 'o': {
            Struct_140d37740_r0* r0 = (Struct_140d37740_r0*)(*(long long(__fastcall**)(void*))(*(char**)disp + 0xE0))(disp);
            if (((Struct_140d37740_unkF0*)r0->globalContext)->gfxExtensions == 1) {
                long long env = (*(long long(__fastcall**)(void*))(*(char**)disp + 0xE0))(disp);
                double val = GASValue_ToNumber((Val*)newValue, (GASEnvironment*)env);
                if (newValue->T && (char)newValue->T != 0xA && !Scaleform_GFx_NumberUtil_IsNaN(val)) {
                    GFxASCharacter_EnsureGeomDataCreated(disp);
                    double rem = fmod(val, 360.0);
                    if (rem > 180.0)
                        rem += -360.0;
                    else if (-180.0 > rem)
                        rem += 360.0;
                    Struct_140d37740_p40* geomData = (Struct_140d37740_p40*)character->unk40;
                    if (memberId == 'n')
                        geomData->xRotation = rem;
                    else
                        geomData->yRotation = rem;
                    GFxValue_UpdateTransform(disp);
                }
            }
            break;
        }
        case 'p': {
            Struct_140d37740_r0* r0 = (Struct_140d37740_r0*)(*(long long(__fastcall**)(void*))(*(char**)disp + 0xE0))(disp);
            if (((Struct_140d37740_unkF0*)r0->globalContext)->gfxExtensions == 1) {
                Struct_140d37740_obj* obj = (Struct_140d37740_obj*)GASValue_ToObject((char*)newValue, (long long*)environment);
                if (obj) {
                    if ((*(int(__fastcall**)(char*))(obj->objectInterface + 0x10))((char*)&obj->objectInterface) == 7) {
                        NiMatrix4_SetIdentity((char*)&mat);
                        intptr_t count = obj->count;
                        if (count > 0) {
                            for (intptr_t i = 0; i < count; ++i) {
                                char* elem = ((char**)obj->elements)[i];
                                if (elem && (uint8_t)(*elem - 3) <= 1u) {
                                    float fv = GASValue_ToNumber((Val*)elem, environment);
                                    mat.m[i] = fv;
                                }
                            }
                        }
                        GFxASCharacter_EnsureGeomDataCreated(disp);
                        if (!disp->mem) {
                            GFxMovieRoot* root = (GFxMovieRoot*)(*(char*(__fastcall**)(void*))(*(char**)disp + 0xA8))(disp);
                            void* heap = root->pHeap;
                            char* mem = (*(char*(__fastcall**)(void*, uint32_t, long long))(*(char**)heap + 0x50))(heap, 0x40, 0);
                            if (mem)
                                NiMatrix4_SetIdentity(mem);
                            else
                                mem = nullptr;
                            disp->mem = mem;
                        }
                        if (IsMatrix4x4Valid(mat.m)) {
                            Matrix3F* dst = (Matrix3F*)disp->mem;
                            if (!dst) {
                                GFxMovieRoot* root = (GFxMovieRoot*)(*(char*(__fastcall**)(void*))(*(char**)disp + 0xA8))(disp);
                                void* heap = root->pHeap;
                                char* mem = (*(char*(__fastcall**)(void*, uint32_t, long long))(*(char**)heap + 0x50))(heap, 0x40, 0);
                                if (mem)
                                    NiMatrix4_SetIdentity(mem);
                                else
                                    mem = nullptr;
                                dst = (Matrix3F*)mem;
                                disp->mem = dst;
                            }
                            *dst = mat;
                        }
                    }
                } else {
                    void* old = *(void**)((char*)character - 0x28);
                    if (old) {
                        GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, old);
                        *(void**)((char*)character - 0x28) = nullptr;
                        GFxASCharacter_EnsureGeomDataCreated(disp);
                    }
                }
            }
            break;
        }
        case 'q': {
            Struct_140d37740_r0* r0 = (Struct_140d37740_r0*)(*(long long(__fastcall**)(void*))(*(char**)disp + 0xE0))(disp);
            if (((Struct_140d37740_unkF0*)r0->globalContext)->gfxExtensions == 1) {
                long long env = (*(long long(__fastcall**)(void*))(*(char**)disp + 0xE0))(disp);
                double val = GASValue_ToNumber((Val*)newValue, (GASEnvironment*)env);
                if (newValue->T && (char)newValue->T != 0xA && !Scaleform_GFx_NumberUtil_IsNaN(val)) {
                    if (is_inf_bits(val, &lowerRaw))
                        val = 0.0;
                    GFxCharacter_SetPerspectiveFOV(disp, val);
                }
            }
            break;
        }
        default:
            break;
        }
    }

LABEL_84:
    bool match;
    if (environment->StringContext_SWFVersion <= 6u) {
        GASStringNode* s = nameStr->pNode;
        if (!s->pLower) {
            GASString_ResolveLowercase_Impl((u64*)s);
            s = nameStr->pNode;
        }
        Struct_140d37740_target* target = (Struct_140d37740_target*)((Struct_GASEnvironment_StringContext_pContext*)(*(int64_t*)&environment->StringContext_pContext))->unk280;
        match = (target->lowercaseName == (long long)s->pLower);
    } else {
        long long target = ((Struct_GASEnvironment_StringContext_pContext*)(*(int64_t*)&environment->StringContext_pContext))->unk280;
        match = ((long long)nameStr->pNode == target);
    }
    if (match && (char)newValue->T != 0xA) {
        long long vtbl = *(long long*)character;
        long long obj = GASValue_ToObject((char*)newValue, nullptr);
        (*(void(__fastcall**)(long long*, long long, long long))(vtbl + 0x68))((long long*)character, (long long)&*(int64_t*)&environment->StringContext_pContext, obj);
    }

    long long* disp = (long long*)((char*)character - 0x98);
    Struct_140d37740_ext* ext = (Struct_140d37740_ext*)(*(long long(__fastcall**)(void*))(*(char**)disp + 0x208))(disp);
    if (ext) {
        return (*(char(__fastcall**)(long long, long long, long long*, char*, long long))(ext->objectInterface + 0x18))(
            (long long)&ext->objectInterface, (long long)environment, (long long*)nameStr, (char*)newValue, (long long)propFlags);
    }
    return (char)(long long)ext;
}
