// name: GFxASCharacter::GetStandardMember  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.347, 11 matched callees agree; declared bool GFxASCharacter::GetStandardMember(GFxASCharacter::StandardMember,GASValue *,bool)const)
// sub_140d346e0: GFx display object GetStandardMember property query switch
#include "types/GString__DataDesc.h"
#include "types/GVClass_141a2c670.h"
#include "types/GMemoryHeap.h"
#include "types/Struct_140d346e0.h"
#include "types/GFxASCharacter.h"
#include <intrin.h>
#include <math.h>
#include <stddef.h>
#include <stdint.h>
#include <string.h>
#include "types/GFxTaggedValueSlot.h"
#include "global_names.h"  // global names
#include "types/GFxASCharacter__GeomDataType.h"
#include "types/GFxCharacterHandle.h"
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

namespace {
// Struct_AssignStringNode_a0: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_AssignStringNode_a0 {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
};
}

namespace {
// Struct_140d346e0_unkF0_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d346e0_unkF0_2 {
    unsigned char _pad_0[0x4F8];
    long long stringManager;  // 4F8  src: GUESS (medium)
    unsigned char _pad_500[0x20];
    void* heap;  // 520  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d346e0_unkF0_2) == 0x528, "Struct_140d346e0_unkF0_2 layout");
}

namespace {
// Struct_140d346e0_unk00_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d346e0_unk00_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x94];
};
static_assert(sizeof(Struct_140d346e0_unk00_el) == 0x9C, "Struct_140d346e0_unk00_el layout");
}

namespace {
// Struct_140d346e0_cur: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d346e0_cur {
    unsigned char _pad_0[0x30];
    Struct_140d346e0_cur* parent;  // 30  src: GUESS (medium)
    unsigned char _pad_38[0x98];
    long long nameHandle;  // D0  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d346e0_cur) == 0xD8, "Struct_140d346e0_cur layout");
}

namespace {
// Struct_140d346e0_d8: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d346e0_d8 {
    unsigned char _pad_0[0xF0];
    long long globalContext;  // F0  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d346e0_d8) == 0xF8, "Struct_140d346e0_d8 layout");
}

namespace {
// Struct_140d346e0_unkF0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d346e0_unkF0 {
    unsigned char _pad_0[0x4F8];
    long long unk4F8;  // 4F8
};
static_assert(sizeof(Struct_140d346e0_unkF0) == 0x500, "Struct_140d346e0_unkF0 layout");
}

namespace {
// Struct_140d346e0_a8: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d346e0_a8 {
    unsigned char _pad_0[0x4];
    float y;  // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d346e0_a8) == 0x8, "Struct_140d346e0_a8 layout");
}

namespace {
// Struct_140d346e0_stop: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d346e0_stop {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d346e0_stop) == 0xC, "Struct_140d346e0_stop layout");
}

namespace {
// Struct_140d346e0_ad8: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d346e0_ad8 {
    unsigned char _pad_0[0xF0];
    Struct_140d346e0_unkF0* globalContext;  // F0  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d346e0_ad8) == 0xF8, "Struct_140d346e0_ad8 layout");
}

namespace {
struct Struct_140d346e0_v37;
}
namespace {
// Struct_140d346e0_cd8: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d346e0_cd8 {
    unsigned char _pad_0[0xF0];
    Struct_140d346e0_v37* pathHandle;  // F0  src: GUESS (low)
};
static_assert(sizeof(Struct_140d346e0_cd8) == 0xF8, "Struct_140d346e0_cd8 layout");
}

namespace {
// Struct_140d346e0_item: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d346e0_item {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d346e0_item) == 0x14, "Struct_140d346e0_item layout");
}

namespace {
// Struct_140d346e0_v25: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d346e0_v25 {
    unsigned char _pad_0[0x10];
    void* name;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d346e0_v25) == 0x18, "Struct_140d346e0_v25 layout");
}

namespace {
// Struct_140d346e0_v33: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d346e0_v33 {
    unsigned char _pad_0[0x9C8];
    float mouseX;                       // 9C8  src: GUESS (medium)
    float mouseY;                       // 9CC  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d346e0_v33) == 0x9D0, "Struct_140d346e0_v33 layout");
}

namespace {
// Struct_140d346e0_v37: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d346e0_v37 {
    unsigned char _pad_0[0x10];
    void* name;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d346e0_v37) == 0x18, "Struct_140d346e0_v37 layout");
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
struct Obj {
    char pad[0x10];
    int refCount;
};

struct PropGeom {
    long long f0;
    M128U f8;
    double f18;
    unsigned long long mat[3];
    double f38;
    double f40;
    M128U f48;
};
static_assert(sizeof(PropGeom) == 0x58, "PropGeom layout");
static_assert(offsetof(PropGeom, f18) == 0x18, "PropGeom layout");
static_assert(offsetof(PropGeom, f40) == 0x40, "PropGeom layout");
static_assert(offsetof(PropGeom, f48) == 0x48, "PropGeom layout");

struct ArrayBuf {
    char* data;
    unsigned long long size;
    unsigned long long cap;
};
}  // namespace

extern "C" __m128 DAT_14183f3d0;
extern "C" char* DAT_1420cd7f0[];
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void GRefCountNTSImpl_Release(void* p);  // 140cf3270
extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" void GString_ctor_fc9d0(void* p);  // 140cfc9d0
extern "C" char* GStringBuffer_ctor_fcaa0(char* a, char* b);  // 140cfcaa0
extern "C" void sub_140cfd1d0(char* a);
extern "C" long long GStringBuffer_Insert(long long* buf, char* str, long long a3, long long length);  // 140cfed30
extern "C" long long GFxMatrix2D_SetIdentity(unsigned long long* matrix);  // 140d03aa0
extern "C" void GMatrix2D_TransformByInverse(float* self, float* result, float* point);  // 140d03ee0
extern "C" Obj* GASStringManager_CreateStringNode_09c80(long long self, const char* str);  // 140d09c80
extern "C" void** GASStringManager_CreateStringNode_0a130(long long self, char* str, unsigned long long len);  // 140d0a130
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" GFxTaggedValueSlot* GASValue_ctor_0bb00(unsigned char* out, char* o);  // 140d0bb00
extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" void GASValue_DropRefs(unsigned char* self);  // 140d0cd70
extern "C" void GASValue_SetAsCharacter(unsigned char* self, long long* character);  // 140d0d5c0
extern "C" void GASValue_SetAsObject(char* var, char* obj);  // 140d0d6d0
extern "C" void sub_140d1f2f0(char* a, char* b, char* c);
extern "C" char* GASEnvironment_GetMovieRoot(char* a);  // 140d27d70
extern "C" void GASEnvironment_LogScriptError(char* self, const char* pfmt, ...);  // 140d2b910
extern "C" char GASValue_SetNumber(unsigned char* self, double number);  // 140d2e430
extern "C" long long GASValue_SetString(unsigned char* self, long long* text);  // 140d2e4b0
extern "C" long long GFxASCharacter_CreateCharacterHandle(GFxASCharacter* p);  // 140d31c90
extern "C" void* GFxASCharacter_GetGeomData(char* self, char* a2);  // 140d33ab0
extern "C" void* GFxCharacter_GetWorldMatrix_358e0(GFxASCharacter* self, void* out);  // 140d358e0
extern "C" void GArrayDataBase_char_Reserve(long long* self, long long pheapAddr, unsigned long long newCapacity);  // 140d36ca0
extern "C" long long GFxMovieRoot_GetTopMostEntity(char* self, float* mouse, int controller, bool testsAll, long long ignored);  // 140d48ea0
extern "C" GVClass_141a2c670* GASArrayObject_ctor_6aaf0(char* self, char* environment);  // 140d6aaf0
extern "C" long long GASArrayObject_PushBack_6cd40(char* self, char* value);  // 140d6cd40
extern "C" void* GASBitmapFilterObject_CreateFromDesc(char* environment, char* sourceRecord);  // 140ddd9e0

namespace {
__forceinline void InitPropGeom(PropGeom& g) {
    GFxMatrix2D_SetIdentity(g.mat);
    __m128 x0 = kDefaultScalePercentXY;
    __m128 x1 = _mm_setzero_ps();
    _mm_store_sd(&g.f40, _mm_castps_pd(x0));
    _mm_store_sd(&g.f18, _mm_castps_pd(x1));
    _mm_store_sd(&g.f38, _mm_castps_pd(x1));
    g.f8 = x0;
    g.f0 = 0;
    g.f48 = x1;
}

__forceinline void AssignStringNode(unsigned char* a3, Obj* node) {
    ++node->refCount;
    if (*a3 >= 5u)
        GASValue_DropRefs(a3);
    *a3 = 5;
    *(Obj**)&((Struct_AssignStringNode_a0*)a3)->unk08 = node;
    int rc = node->refCount;
    node->refCount = rc;
    if (!rc)
        GASStringNode_ReleaseNode(node);
}
}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" bool sub_140d346e0(GFxASCharacter* self /* src: GUESS (medium) */, int propIndex /* src: GUESS (medium) */, unsigned char* outValue /* src: GUESS (medium) */, bool logErrors /* src: GUESS (medium) */) {
    long long prop = propIndex;
    if (logErrors && (unsigned int)propIndex > 0x15u) {
        char* r = ((char* (*)(GFxASCharacter*))(*(const GFxASCharacter_vtbl**)self)->vf1B)(self);
        GASEnvironment_LogScriptError(r, "Invalid GetProperty query, property number %d\n", (int)prop);
        return false;
    }
    if (propIndex == -1 || propIndex > 0x1F)
        return false;

    int mask = ((int (*)(GFxASCharacter*))(*(const GFxASCharacter_vtbl**)self)->vf46)(self);
    if (!_bittest((const long*)&mask, prop))
        return false;

    double val;
    switch (prop) {
    case 0: {
        PropGeom g;
        InitPropGeom(g);
        int* res = (int*)GFxASCharacter_GetGeomData((char*)self, (char*)&g);
        GASValue_SetNumber(outValue, (double)res[0] / 20.0);
        return true;
    }
    case 1: {
        PropGeom g;
        InitPropGeom(g);
        int* res = (int*)GFxASCharacter_GetGeomData((char*)self, (char*)&g);
        GASValue_SetNumber(outValue, (double)res[1] / 20.0);
        return true;
    }
    case 2: {
        PropGeom g;
        InitPropGeom(g);
        char* res = (char*)GFxASCharacter_GetGeomData((char*)self, (char*)&g);
        GASValue_SetNumber(outValue, *(double*)&((GFxASCharacter__GeomDataType*)res)->XScale);
        return true;
    }
    case 3: {
        PropGeom g;
        InitPropGeom(g);
        char* res = (char*)GFxASCharacter_GetGeomData((char*)self, (char*)&g);
        GASValue_SetNumber(outValue, *(double*)&((GFxASCharacter__GeomDataType*)res)->YScale);
        return true;
    }
    case 6: {
        GASValue_SetNumber(outValue, self->unk50 * 100.0f);
        return true;
    }
    case 7: {
        unsigned char b = ((unsigned char (*)(GFxASCharacter*))(*(const GFxASCharacter_vtbl**)self)->vf4)(self);
        GASValue_DropRefs(outValue);
        *outValue = 2;
        outValue[8] = b;
        return true;
    }
    case 8: {
        float rect[4];
        ((void (*)(GFxASCharacter*, float*, char*))(*(const GFxASCharacter_vtbl**)self)->vfD)(self, rect, (char*)&self->Matrix_1_M_);
        val = rect[2] - rect[0];
        goto floor_div20;
    }
    case 9: {
        float rect[4];
        ((void (*)(GFxASCharacter*, float*, char*))(*(const GFxASCharacter_vtbl**)self)->vfD)(self, rect, (char*)&self->Matrix_1_M_);
        val = rect[3] - rect[1];
        goto floor_div20;
    }
    case 10: {
        PropGeom g;
        InitPropGeom(g);
        char* res = (char*)GFxASCharacter_GetGeomData((char*)self, (char*)&g);
        GASValue_SetNumber(outValue, *(double*)&((GFxASCharacter__GeomDataType*)res)->Rotation);
        return true;
    }
    case 11: {
        long long sb[6];
        GStringBuffer_ctor_fcaa0((char*)sb, (char*)GMemory_pGlobalHeap);
        Struct_140d346e0_stop* stop = (Struct_140d346e0_stop*)((char* (*)(GFxASCharacter*, long long))(*(const GFxASCharacter_vtbl**)self)->vf1A)(self, 0);
        if (stop)
            ++stop->refCount;
        for (Struct_140d346e0_cur* cur = (Struct_140d346e0_cur*)self; (char*)cur != (char*)stop;) {
            Struct_140d346e0_v25* nameHandle = (Struct_140d346e0_v25*)cur->nameHandle;
            if (!nameHandle) {
                nameHandle = (Struct_140d346e0_v25*)GFxASCharacter_CreateCharacterHandle((GFxASCharacter*)cur);
                if (!nameHandle) {
                    Struct_140d346e0_d8* d8 = (Struct_140d346e0_d8*)(*(char* (**)(char*))(*(char**)cur + 0xD8))((char*)cur);
                    nameHandle = (Struct_140d346e0_v25*)d8->globalContext;
                }
            }
            GStringBuffer_Insert(sb, *(char**)nameHandle->name, 0, -1);
            GStringBuffer_Insert(sb, "/", 0, -1);
            cur = cur->parent;
            if (!cur)
                break;
        }
        const char* str = sb[0] ? (const char*)sb[0] : "";
        unsigned long long len = sb[1];
        Struct_140d346e0_d8* d8 = (Struct_140d346e0_d8*)((char* (*)(GFxASCharacter*))(*(const GFxASCharacter_vtbl**)self)->vf1B)(self);
        long long mgr = ((Struct_140d346e0_unkF0_2*)d8->globalContext)->stringManager;
        Obj* node = (Obj*)GASStringManager_CreateStringNode_0a130(mgr, const_cast<char*>(str), len);
        AssignStringNode(outValue, node);
        if (stop)
            GRefCountNTSImpl_Release(stop);
        sub_140cfd1d0((char*)sb);
        return true;
    }
    case 13: {
        long long handleRef = (long long)self->pNameHandle;
        if (!handleRef) {
            handleRef = GFxASCharacter_CreateCharacterHandle(self);
            if (!handleRef) {
                Struct_140d346e0_d8* d8 = (Struct_140d346e0_d8*)((char* (*)(GFxASCharacter*))(*(const GFxASCharacter_vtbl**)self)->vf1B)(self);
                handleRef = d8->globalContext;
            }
        }
        GASValue_SetString(outValue, (long long*)&((GFxCharacterHandle*)handleRef)->Name);
        return true;
    }
    case 14: {
        GASValue_DropRefs(outValue);
        *outValue = 0;
        char* d8 = ((char* (*)(GFxASCharacter*))(*(const GFxASCharacter_vtbl**)self)->vf1B)(self);
        Struct_140d346e0_v33* movieRoot = (Struct_140d346e0_v33*)GASEnvironment_GetMovieRoot(d8);
        float pt[2];
        pt[0] = movieRoot->mouseX;
        pt[1] = movieRoot->mouseY;
        Struct_140d346e0_cur* cur = (Struct_140d346e0_cur*)GFxMovieRoot_GetTopMostEntity((char*)movieRoot, pt, 0, true, (long long)self);
        long long sb[6];
        GStringBuffer_ctor_fcaa0((char*)sb, (char*)GMemory_pGlobalHeap);
        for (; cur; cur = cur->parent) {
            Struct_140d346e0_v37* pathHandle = (Struct_140d346e0_v37*)cur->nameHandle;
            if (!pathHandle) {
                pathHandle = (Struct_140d346e0_v37*)GFxASCharacter_CreateCharacterHandle((GFxASCharacter*)cur);
                if (!pathHandle) {
                    Struct_140d346e0_cd8* cd8 = (Struct_140d346e0_cd8*)(*(char* (**)(char*))(*(char**)cur + 0xD8))((char*)cur);
                    pathHandle = cd8->pathHandle;
                }
            }
            GStringBuffer_Insert(sb, *(char**)pathHandle->name, 0, -1);
            GStringBuffer_Insert(sb, "/", 0, -1);
        }
        const char* str = sb[0] ? (const char*)sb[0] : "";
        unsigned long long len = sb[1];
        Struct_140d346e0_ad8* ad8 = (Struct_140d346e0_ad8*)((char* (*)(GFxASCharacter*))(*(const GFxASCharacter_vtbl**)self)->vf1B)(self);
        long long mgr = ad8->globalContext->unk4F8;
        Obj* node = (Obj*)GASStringManager_CreateStringNode_0a130(mgr, const_cast<char*>(str), len);
        AssignStringNode(outValue, node);
        sub_140cfd1d0((char*)sb);
        return true;
    }
    case 15: {
        ArrayBuf buf = {nullptr, 0, 0};
        char* b8 = ((char* (*)(GFxASCharacter*))(*(const GFxASCharacter_vtbl**)self)->vf17)(self);
        const char* src = (*(const char* (**)(char*))(*(char**)b8 + 0x60))(b8);
        unsigned long long len = 0;
        if (src) {
            len = ~0ull;
            do {
                ++len;
            } while (src[len]);
        }
        GArrayDataBase_char_Reserve((long long*)&buf, (long long)&buf, len + 1 + ((len + 1) >> 2));
        char* dst = buf.data;
        for (unsigned long long i = 0; i < len; ++i) {
            char c = src[i];
            if (c == '\\')
                c = '/';
            dst[i] = c;
        }
        dst[len] = 0;
        unsigned long long strObj = 0;
        GString_ctor_fc9d0(&strObj);
        sub_140d1f2f0(dst, (char*)len, (char*)&strObj);
        Struct_140d346e0_d8* d8 = (Struct_140d346e0_d8*)((char* (*)(GFxASCharacter*))(*(const GFxASCharacter_vtbl**)self)->vf1B)(self);
        unsigned long long sptr = strObj & ~3ull;
        long long mgr = ((Struct_140d346e0_unkF0_2*)d8->globalContext)->stringManager;
        Obj* node = (Obj*)GASStringManager_CreateStringNode_0a130(mgr, (char*)&((GString__DataDesc*)sptr)->Data[0], *(unsigned long long*)sptr & 0x7FFFFFFFFFFFFFFFull);
        AssignStringNode(outValue, node);
        unsigned long long sptr2 = strObj & ~3ull;
        if (_InterlockedExchangeAdd(&((GString__DataDesc*)sptr2)->RefCount, -1) == 1) {
            void* heap = GMemory_pGlobalHeap;
            (*(void (**)(void*, void*))(*(char**)heap + 0x60))(heap, (void*)sptr2);
        }
        void* heap = GMemory_pGlobalHeap;
        (*(void (**)(void*, void*))(*(char**)heap + 0x60))(heap, buf.data);
        return true;
    }
    case 16: {
        GASValue_DropRefs(outValue);
        *outValue = 2;
        outValue[8] = 1;
        return true;
    }
    case 17: {
        unsigned int flags = self->stateFlags;
        GASValue_DropRefs(outValue);
        unsigned int f = flags & 0x180;
        if (f) {
            outValue[8] = (f == 0x180);
            *outValue = 2;
        } else {
            *outValue = 1;
        }
        return true;
    }
    case 18: {
        GASValue_SetNumber(outValue, 0.0);
        return true;
    }
    case 19: {
        Struct_140d346e0_d8* d8 = (Struct_140d346e0_d8*)((char* (*)(GFxASCharacter*))(*(const GFxASCharacter_vtbl**)self)->vf1B)(self);
        const char* s = "HIGH";
        long long mgr = ((Struct_140d346e0_unkF0_2*)d8->globalContext)->stringManager;
        Obj* node = GASStringManager_CreateStringNode_09c80(mgr, s);
        AssignStringNode(outValue, node);
        return true;
    }
    case 20: {
        Struct_140d346e0_a8* a8 = (Struct_140d346e0_a8*)(((char* (*)(GFxASCharacter*))(*(const GFxASCharacter_vtbl**)self)->vf15)(self) + 0x9C8);
        float inPt[2];
        inPt[0] = *(float*)a8;
        inPt[1] = a8->y;
        float mat[6];
        GFxCharacter_GetWorldMatrix_358e0(self, mat);
        float outPt[2];
        GMatrix2D_TransformByInverse(mat, outPt, inPt);
        val = (double)outPt[0] + 0.5;
        goto floor_div20;
    }
    case 21: {
        Struct_140d346e0_a8* a8 = (Struct_140d346e0_a8*)(((char* (*)(GFxASCharacter*))(*(const GFxASCharacter_vtbl**)self)->vf15)(self) + 0x9C8);
        float inPt[2];
        inPt[0] = *(float*)a8;
        inPt[1] = a8->y;
        float mat[6];
        GFxCharacter_GetWorldMatrix_358e0(self, mat);
        float outPt[2];
        GMatrix2D_TransformByInverse(mat, outPt, inPt);
        val = (double)outPt[1] + 0.5;
    floor_div20:
        GASValue_SetNumber(outValue, floor(val) / 20.0);
        return true;
    }
    case 22: {
        long long* p = (long long*)self->pParent;
        if (p) {
            GASValue_SetAsCharacter(outValue, p);
        } else {
            GASValue_DropRefs(outValue);
            *outValue = 0;
        }
        return true;
    }
    case 23: {
        int idx = ((int (*)(GFxASCharacter*))(*(const GFxASCharacter_vtbl**)self)->vf5)(self);
        const char* s = DAT_1420cd7f0[idx];
        Struct_140d346e0_d8* d8 = (Struct_140d346e0_d8*)((char* (*)(GFxASCharacter*))(*(const GFxASCharacter_vtbl**)self)->vf1B)(self);
        long long mgr = ((Struct_140d346e0_unkF0_2*)d8->globalContext)->stringManager;
        Obj* node = GASStringManager_CreateStringNode_09c80(mgr, s);
        AssignStringNode(outValue, node);
        return true;
    }
    case 25: {
        Struct_140d346e0_d8* d8 = (Struct_140d346e0_d8*)((char* (*)(GFxASCharacter*))(*(const GFxASCharacter_vtbl**)self)->vf1B)(self);
        void* heap = ((Struct_140d346e0_unkF0_2*)d8->globalContext)->heap;
        char* mem = (*(char* (**)(void*, unsigned long long, unsigned long long))(*(char**)heap + 0x50))(heap, 0x98, 0);
        GVClass_141a2c670* arrObj = (GVClass_141a2c670*)(mem ? (char*)GASArrayObject_ctor_6aaf0(mem, (char*)d8) : nullptr);
        Struct_140d346e0* filt = (Struct_140d346e0*)self->pFilters;
        if (filt && filt->unk18) {
            unsigned int count = filt->unk08;
            if (filt->unk19)
                --count;
            for (unsigned int i = 0; i < count; ++i) {
                Struct_140d346e0_item* item = (Struct_140d346e0_item*)GASBitmapFilterObject_CreateFromDesc((char*)d8, (char*)((Struct_140d346e0_unk00_el*)filt->unk00)[(unsigned long long)i].unk00);
                if (item) {
                    unsigned char valTmp[40];
                    GASValue_ctor_0bb00(valTmp, (char*)item);
                    GASArrayObject_PushBack_6cd40((char*)arrObj, (char*)valTmp);
                    GASValue_dtor((char*)valTmp);
                    int rc = item->refCount;
                    if (rc & 0x3FFFFFF) {
                        item->refCount = rc - 1;
                        GRefCountBaseGC_323_ReleaseInternal((char*)item);
                    }
                }
            }
        }
        GASValue_SetAsObject((char*)outValue, (char*)arrObj);
        if (arrObj) {
            int rc = arrObj->refCount;
            if (rc & 0x3FFFFFF) {
                arrObj->refCount = rc - 1;
                GRefCountBaseGC_323_ReleaseInternal((char*)arrObj);
            }
        }
        return true;
    }
    case 26: {
        unsigned int v = self->stateFlags >> 4;
        GASValue_DropRefs(outValue);
        *outValue = 2;
        outValue[8] = v & 1;
        return true;
    }
    case 27: {
        unsigned int v = self->stateFlags >> 13;
        GASValue_DropRefs(outValue);
        *outValue = 2;
        outValue[8] = v & 1;
        return true;
    }
    case 29: {
        unsigned int flags = self->stateFlags;
        GASValue_DropRefs(outValue);
        unsigned int f = flags & 0x60;
        if (f) {
            outValue[8] = (f == 0x60);
            *outValue = 2;
        } else {
            *outValue = 0;
        }
        return true;
    }
    case 30: {
        GASValue_SetNumber(outValue, (double)(short)self->TabIndex);
        return true;
    }
    case 31: {
        unsigned int f = self->stateFlags & 0x600;
        if (!f)
            return false;
        GASValue_DropRefs(outValue);
        *outValue = 2;
        outValue[8] = (f == 0x600);
        return true;
    }
    default:
        return false;
    }
}
