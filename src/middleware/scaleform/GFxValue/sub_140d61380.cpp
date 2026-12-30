// name: GFxSprite::GetMember  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.667, 13 matched callees agree; declared bool GFxSprite::GetMember(GASEnvironment *,GASStringContext *,GASString const &,GASValue *))
// sub_140d61380: Scaleform GFx member/property getter for movie clip / display object
#include "types/GASValue.h"
#include "types/GASObject.h"
#include "types/GRefCountBaseGC_323.h"
#include "types/GASMovieClipObject.h"
#include "types/GASEnvironment.h"
#include "types/GFxSprite.h"
#include <stdint.h>
#include <stddef.h>
#include <intrin.h>
#include "types/GVClass_141a2c670.h"
#include "global_names.h"  // global names

namespace {
// Struct_140d61380_a3: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d61380_a3 {
    unsigned char _pad_0[0x280];
    long long protoName;  // 280  src: GUESS (medium)
};
}

namespace {
// Struct_140d61380_p0: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d61380_p0 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10
};
}

namespace {
// Struct_140d61380_unkF0_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d61380_unkF0_2 {
    unsigned char _pad_0[0x4F8];
    char* stringManager;  // 4F8  src: GUESS (medium)
    unsigned char _pad_500[0x20];
    char* heap;  // 520  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d61380_unkF0_2) == 0x528, "Struct_140d61380_unkF0_2 layout");
}

namespace {
// Struct_140d61380_r0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d61380_r0 {
    unsigned char _pad_0[0xF0];
    char* globalContext;  // F0  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d61380_r0) == 0xF8, "Struct_140d61380_r0 layout");
}

namespace {
// Struct_140d61380_unkF0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d61380_unkF0 {
    unsigned char _pad_0[0x280];
    long long protoName;  // 280  src: GUESS (medium)
    unsigned char _pad_288[0x298];
    char* heap;  // 520  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d61380_unkF0) == 0x528, "Struct_140d61380_unkF0 layout");
}

namespace {
// Struct_140d61380_res: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d61380_res {
    unsigned char _pad_0[0x38];
    double z;                       // 38  src: GUESS (medium)
    double zScale;                       // 40  src: GUESS (medium)
    double xRotation;                       // 48  src: GUESS (medium)
    double yRotation;                       // 50  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d61380_res) == 0x58, "Struct_140d61380_res layout");
}

namespace {
// Struct_140d61380_p318_2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d61380_p318_2 {
    unsigned char _pad_0[0x30];
    void* proto;  // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d61380_p318_2) == 0x38, "Struct_140d61380_p318_2 layout");
}

namespace {
// Struct_140d61380_s: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d61380_s {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140d61380_s) == 0x18, "Struct_140d61380_s layout");
}

// 16 bytes kept at a 4/8-aligned offset by retail: __m128 & co would force 16-byte alignment and shift the
// fields after them, so these hold the bytes and convert with unaligned loads / stores
struct M128U {
    float v[4];
    M128U() = default;
    __forceinline M128U(__m128 x) { _mm_storeu_ps(v, x); }
    __forceinline operator __m128() const { return _mm_loadu_ps(v); }
    __forceinline M128U& operator=(__m128 x) {
        _mm_storeu_ps(v, x);
        return *this;
    }
};
struct M128IU {
    float v[4];
    M128IU() = default;
    __forceinline M128IU(__m128i x) { _mm_storeu_si128((__m128i*)v, x); }
    __forceinline operator __m128i() const { return _mm_loadu_si128((const __m128i*)v); }
    __forceinline M128IU& operator=(__m128i x) {
        _mm_storeu_si128((__m128i*)v, x);
        return *this;
    }
};
struct M128DU {
    float v[4];
    M128DU() = default;
    __forceinline M128DU(__m128d x) { _mm_storeu_pd((double*)v, x); }
    __forceinline operator __m128d() const { return _mm_loadu_pd((const double*)v); }
    __forceinline M128DU& operator=(__m128d x) {
        _mm_storeu_pd((double*)v, x);
        return *this;
    }
};

namespace {
struct Obj;
typedef unsigned long long u64;

struct StackBlock {
    void* p0;                           // +0x00 (rbp-0x61)
    M128DU m1;                          // +0x08 (rbp-0x59)
    double d3;                          // +0x18 (rbp-0x49)
    u64 sub_obj[3];                     // +0x20 (rbp-0x41 .. rbp-0x29)
    double d7;                          // +0x38 (rbp-0x29)
    double d8;                          // +0x40 (rbp-0x21)
    M128DU m9;                          // +0x48 (rbp-0x19)
};
static_assert(sizeof(StackBlock) == 0x58, "StackBlock layout");
static_assert(offsetof(StackBlock, d3) == 0x18, "StackBlock layout");
static_assert(offsetof(StackBlock, d7) == 0x38, "StackBlock layout");
static_assert(offsetof(StackBlock, m9) == 0x48, "StackBlock layout");
}

extern "C" __m128d DAT_14183f3d0;
extern "C" float DAT_1420cce10[];

extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" long long GFxMatrix2D_SetIdentity(unsigned long long* matrix);  // 140d03aa0
extern "C" unsigned long long* GASStringManager_CreateConstStringNode(char* pool, const char* str, size_t len, unsigned flags);  // 140d09b20
extern "C" unsigned long long GASString_GetLength(long long* p);  // 140d0a470
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" void GASValue_DropRefs(GASValue* self);
extern "C" void GASValue_SetAsCharacter(GASValue* self, long long* character);  // 140d0d5c0
extern "C" void GASValue_SetAsObject(GASValue* var, char* obj);  // 140d0d6d0
extern "C" char* GASEnvironment_CheckGlobalAndLevels(char* self, char* result, u64** variable);  // 140d1e890
extern "C" char GASValue_SetNumber(unsigned char* self, double number);  // 140d2e430
extern "C" void* GFxASCharacter_GetGeomData(char* self, char* a2);  // 140d33ab0
extern "C" float GFxCharacter_GetPerspectiveFOV(char* self, bool checkAncestors);  // 140d34010
extern "C" int GFxASCharacter_GetStandardMemberConstant(long long* self, long long* newname);  // 140d35390
extern "C" char GFxASCharacter_IsStandardMember(long long* memberName, long long* pcaseInsensitiveName);  // 140d36040
extern "C" long long GFxDisplayList_GetCharacterByName(long long* self, long long strings, long long* name);  // 140d3ab60
extern "C" GVClass_141a2c670* GASArrayObject_ctor_6aaf0(char* self, char* environment);  // 140d6aaf0
extern "C" void GASArrayObject_Resize(char* self, int newLength);  // 140d6d6a0
extern "C" void GASArrayObject_SetElement(char* self, int a2, unsigned char* src);  // 140d6d860
extern "C" void** GASTransformObject_ctor(void** self, char* environment, void* pcharacter);  // 140daa200

namespace {
__forceinline void ReleaseRef(char* obj) {
    if (obj) {
        int rc = ((GRefCountBaseGC_323*)obj)->RefCount;
        if (rc & 0x3ffffff) {
            ((GRefCountBaseGC_323*)obj)->RefCount = rc - 1;
            GRefCountBaseGC_323_ReleaseInternal(obj);
        }
    }
}

__forceinline void AddRef(char* obj) {
    if (obj) {
        *(int*)&((GRefCountBaseGC_323*)obj)->RefCount = (*(int*)&((GRefCountBaseGC_323*)obj)->RefCount + 1) & 0x8fffffff;
    }
}

__forceinline void InitStackBlock(StackBlock& blk) {
    GFxMatrix2D_SetIdentity(blk.sub_obj);
    __m128d v = kDefaultScalePercentXY;
    __m128d z = _mm_setzero_pd();
    blk.d3 = _mm_cvtsd_f64(z);
    blk.d7 = _mm_cvtsd_f64(z);
    blk.d8 = _mm_cvtsd_f64(v);
    blk.m1 = v;
    blk.p0 = nullptr;
    blk.m9 = z;
}
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" bool sub_140d61380(GFxSprite* pcharacter /* src: GUESS (medium) */, GASEnvironment* environment /* src: GUESS (medium) */, char* globalScope /* src: GUESS (medium) */, long long* memberName /* src: GUESS (medium) */, GASValue* resultSlot /* src: GUESS (medium) */) {
    StackBlock blk;

    if (GFxASCharacter_IsStandardMember(memberName, nullptr)) {
        int prop = GFxASCharacter_GetStandardMemberConstant((long long*)pcharacter, memberName);
        if (((unsigned char (*)(GFxSprite*, int, unsigned char*, int))pcharacter->vtbl->vf48)(pcharacter, prop, (unsigned char*)resultSlot, 0))
            return true;

        switch (prop) {
        case 0x23: {
            Struct_140d61380_r0* r0 = (Struct_140d61380_r0*)((char* (*)(GFxSprite*))pcharacter->vtbl->vf1C)(pcharacter);
            char* heap = ((Struct_140d61380_unkF0_2*)r0->globalContext)->heap;
            void** mem = (*(void** (**)(char*, int, int))(*(char**)heap + 0x50))(heap, 0x90, 0);
            char* obj;
            if (mem) {
                char* r1 = ((char* (*)(GFxSprite*))pcharacter->vtbl->vf1C)(pcharacter);
                obj = (char*)GASTransformObject_ctor(mem, r1, pcharacter);
            } else {
                obj = nullptr;
            }
            GASValue_SetAsObject(resultSlot, obj);
            ReleaseRef(obj);
            return true;
        }
        case 0x72: {
            if (pcharacter->Level < 0)
                break;
            Struct_140d61380_r0* r0 = (Struct_140d61380_r0*)((char* (*)(GFxSprite*))pcharacter->vtbl->vf1C)(pcharacter);
            char* pool = ((Struct_140d61380_unkF0_2*)r0->globalContext)->stringManager;
            Struct_140d61380_s* s = (Struct_140d61380_s*)GASStringManager_CreateConstStringNode(pool, "WIN 8,0,0,0", 0xb, 0);
            ++s->refCount;
            if (resultSlot->T >= 5u)
                GASValue_DropRefs(resultSlot);
            resultSlot->T = 5;
            resultSlot->payload = s;
            int rc = s->refCount;
            s->refCount = rc;
            if (!rc)
                GASStringNode_ReleaseNode((Obj*)s);
            return true;
        }
        case 0x70: {
            const float* src = (const float*)(pcharacter->pMatrix3D_1);
            if (!src)
                src = g_GMatrix3D_MatrixInverse_vector;
            char* heap = ((Struct_140d61380_unkF0*)(*(int64_t*)&environment->StringContext_pContext))->heap;
            char* mem = (*(char* (**)(char*, int, int))(*(char**)heap + 0x50))(heap, 0x98, 0);
            char* arr;
            if (mem) {
                char* r0 = ((char* (*)(GFxSprite*))pcharacter->vtbl->vf1C)(pcharacter);
                arr = (char*)GASArrayObject_ctor_6aaf0(mem, r0);
            } else {
                arr = nullptr;
            }
            GASArrayObject_Resize(arr, 0x10);
            for (int i = 0; i < 0x10; ++i, ++src) {
                double val = *src;
                *(unsigned char*)&blk.p0 = 3;
                *(double*)&blk.m1 = val;
                GASArrayObject_SetElement(arr, i, (unsigned char*)&blk.p0);
                GASValue_dtor((char*)&blk.p0);
            }
            GASValue_SetAsObject(resultSlot, arr);
            ReleaseRef(arr);
            return true;
        }
        case 0x71: {
            InitStackBlock(blk);
            float f = GFxCharacter_GetPerspectiveFOV((char*)pcharacter, false);
            GASValue_SetNumber((unsigned char*)resultSlot, f);
            return true;
        }
        case 0x6c: {
            InitStackBlock(blk);
            Struct_140d61380_res* res = (Struct_140d61380_res*)GFxASCharacter_GetGeomData((char*)pcharacter, (char*)&blk.p0);
            GASValue_SetNumber((unsigned char*)resultSlot, res->z);
            return true;
        }
        case 0x6d: {
            InitStackBlock(blk);
            Struct_140d61380_res* res = (Struct_140d61380_res*)GFxASCharacter_GetGeomData((char*)pcharacter, (char*)&blk.p0);
            GASValue_SetNumber((unsigned char*)resultSlot, res->zScale);
            return true;
        }
        case 0x6e: {
            InitStackBlock(blk);
            Struct_140d61380_res* res = (Struct_140d61380_res*)GFxASCharacter_GetGeomData((char*)pcharacter, (char*)&blk.p0);
            GASValue_SetNumber((unsigned char*)resultSlot, res->xRotation);
            return true;
        }
        case 0x6f: {
            InitStackBlock(blk);
            Struct_140d61380_res* res = (Struct_140d61380_res*)GFxASCharacter_GetGeomData((char*)pcharacter, (char*)&blk.p0);
            GASValue_SetNumber((unsigned char*)resultSlot, res->yRotation);
            return true;
        }
        default:
            break;
        }
    }

    if ((environment && *memberName == ((Struct_140d61380_unkF0*)(*(int64_t*)&environment->StringContext_pContext))->protoName) ||
        (globalScope && *memberName == ((Struct_140d61380_a3*)(*(char**)globalScope))->protoName)) {
        GASValue_SetAsObject(resultSlot, (char*)pcharacter->pProto);
        return true;
    }

    Struct_140d61380_p318_2* asMovieClipObj = (Struct_140d61380_p318_2*)pcharacter->ASMovieClipObj;
    if (asMovieClipObj) {
        char* saved = (char*)asMovieClipObj->proto;
        if (saved) {
            AddRef(saved);
            saved = (char*)asMovieClipObj->proto;
            ReleaseRef(saved);
        }
        asMovieClipObj->proto = nullptr;

        int ok = 0;
        if (environment && (*(unsigned char (**)(char*, char*, long long*, unsigned char*))(((char*)pcharacter->ASMovieClipObj->objectInterface) + 0x20))(
                      (char*)&pcharacter->ASMovieClipObj->objectInterface, (char*)environment, memberName, (unsigned char*)resultSlot)) {
            ok = 1;
        } else if (globalScope) {
            if ((*(unsigned char (**)(char*, char*, long long*, unsigned char*))(((char*)pcharacter->ASMovieClipObj->objectInterface) + 0x58))(
                    (char*)&pcharacter->ASMovieClipObj->objectInterface, globalScope, memberName, (unsigned char*)resultSlot)) {
                ok = 1;
            }
        }

        Struct_140d61380_p318_2* p318_2 = (Struct_140d61380_p318_2*)pcharacter->ASMovieClipObj;
        char* cur = (char*)p318_2->proto;
        if (cur) {
            AddRef(cur);
            cur = (char*)p318_2->proto;
        }
        char* to_rel = cur;
        if (saved) {
            AddRef(saved);
            to_rel = (char*)p318_2->proto;
        }
        ReleaseRef(to_rel);
        p318_2->proto = saved;
        ReleaseRef(cur);

        if (ok) {
            ReleaseRef(saved);
            return true;
        }
        ReleaseRef(saved);
    }

    long long found = GFxDisplayList_GetCharacterByName((long long*)&pcharacter->DisplayList_DisplayObjectArray, (long long)&pcharacter->ASEnvironment_StringContext_pContext, memberName);
    if (found) {
        GASValue_SetAsCharacter(resultSlot, (long long*)found);
        return true;
    }

    GASObject* pa8 = pcharacter->pProto;
    if (pa8) {
        if (environment && (*(unsigned char (**)(char*, char*, long long*, unsigned char*))((char*)pa8->objectInterfaceVtable + 0x20))(
                      (char*)&(char*)pa8->objectInterfaceVtable, (char*)environment, memberName, (unsigned char*)resultSlot))
            return true;
        if (globalScope && (*(unsigned char (**)(char*, char*, long long*, unsigned char*))((char*)pa8->objectInterfaceVtable + 0x58))(
                      (char*)&(char*)pa8->objectInterfaceVtable, globalScope, memberName, (unsigned char*)resultSlot))
            return true;
    }

    if (GASString_GetLength(memberName) && **(unsigned char**)memberName == 0x5f) {
        unsigned char out_flag[4];
        blk.p0 = memberName;
        *(unsigned char**)&blk.m1 = (unsigned char*)resultSlot;
        blk.sub_obj[0] = 0;
        *(int*)&blk.sub_obj[1] = 0;
        _mm_storeu_si128((__m128i*)&((Struct_140d61380_p0*)(&blk.p0))->unk10[0], _mm_setzero_si128());
        GASEnvironment_CheckGlobalAndLevels((char*)&pcharacter->ASEnvironment, (char*)out_flag, (u64**)&blk.p0);
        if (out_flag[0])
            return out_flag[0] == 1;
    }

    return false;
}
