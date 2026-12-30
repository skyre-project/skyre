// Sky: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/Sky.h
#include "types/NiAVObject.h"
#include "polymorphic_object.h"
#include "ref_release.h"
#include "types/NiRefObject.h"
#include "types/NiNode.h"
#include "types/SkyObject.h"
#include "types/BSMultiBoundNode.h"
#include "types/MemoryManager.h"
#include "types/Sun.h"
#include "types/Stars.h"
#include "types/Clouds.h"
#include "types/Atmosphere.h"
#include "types/NiFogProperty.h"
#include "types/Precipitation.h"
#include "types/NiObjectNET.h"
#include "types/Sky.h"
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include <new>
#include "types/BGSLightingTemplate.h"
#include "types/TESClimate.h"
#include "global_names.h"  // global names

namespace {
// Struct_RefRelease_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_RefRelease_p {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // +20
    unsigned char unk28[0x8];  // 28
};
}

namespace {
// Struct_140419b30_nodeRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140419b30_nodeRef {
    unsigned char _pad_0[0x70];
    unsigned char extraList[0x8];  // 70  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140419b30_nodeRef) == 0x78, "Struct_140419b30_nodeRef layout");
}

namespace {
// Struct_140419c80_object: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140419c80_object {
    unsigned char _pad_0[0x20];
    unsigned char handleRefObject[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int refCount;                          // 28  src: GUESS (medium)
    unsigned char _pad_2C[0x44];
    unsigned char extraList[0x8];  // 70  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of TESObjectREFR)
};
static_assert(sizeof(Struct_140419c80_object) == 0x78, "Struct_140419c80_object layout");
}

namespace {
// Struct_140411970_vtbl: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140411970_vtbl {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140411970_vtbl) == 0x10, "Struct_140411970_vtbl layout");
}

// Opaque_140411970_rootOverride__p: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140411970_rootOverride__p;
struct Node;
extern "C" Atmosphere* Atmosphere_ctor(__int64 self);  // 14040b4f0
extern "C" Clouds* Clouds_ctor(char* self);  // 14040bc90
extern "C" Precipitation* Precipitation_ctor(void* self);  // 14040eda0
extern "C" Stars* Stars_ctor(void* self);  // 14041a3c0
extern "C" Sun* Sun_ctor(void* self);  // 14041adf0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" Node* NiNode_Ctor(Node* self, unsigned short n);  // 140ee1940
extern "C" NiObjectNET* NiObjectNET_ctor(void** self);  // 140eeb940
extern "C" void NiRefObject_DeleteThis(void*** a);  // 140eebf20
extern "C" void* BSMultiBoundNode_ctor_f2c90(long long* self);  // 140ff2c90
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" void* vtbl_1417ff478[];
extern "C" unsigned char DAT_14209e840;
extern "C" float DAT_1420d8fc0;
extern "C" float DAT_1420d8fc4;
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
namespace {

struct TagScope {
    unsigned* slot;
    unsigned old;
    __forceinline TagScope(unsigned tag) {
        unsigned* p = &core1_tlsAllocTag;
        slot = p;
        old = *p;
        *p = tag;
    }
    __forceinline ~TagScope() {
        *slot = old;
    }
};

__forceinline void* MMAlloc(size_t sz) {
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
}

struct RefObj {
    Struct_140411970_vtbl* vtbl;
    volatile long refCount;
    unsigned char _pad_C[0x24];
    void* unk30;  // 30
};

__forceinline void RefAssign(RefObj*& slot, RefObj* val) {
    RefObj* old = slot;
    if (old != val) {
        if (val)
            _InterlockedIncrement(&val->refCount);
        slot = val;
        if (old) refs::Release((NiRefObject*)old);
    }
}

__forceinline void RefAssignNonNull(RefObj*& slot, RefObj* val) {
    RefObj* old = slot;
    if (old != val) {
        _InterlockedIncrement(&val->refCount);
        slot = val;
        if (old) refs::Release((NiRefObject*)old);
    }
}

__forceinline void DeleteV0(void* p) {
    if (p)
        ((PolymorphicObject*)p)->DeletingDtor(1);
}

struct Obj138 {
    char pad[0x138];
    static void* operator new(size_t s) { return MMAlloc(s); }
    static void operator delete(void*) noexcept {}
    __forceinline Obj138() { BSMultiBoundNode_ctor_f2c90((long long*)this); }
};

struct Obj38A {
    char pad[0x38];
    static void* operator new(size_t s) { return MMAlloc(s); }
    static void operator delete(void*) noexcept {}
    __forceinline Obj38A() { Atmosphere_ctor((__int64)this); }
};

struct Obj20 {
    char pad[0x20];
    static void* operator new(size_t s) { return MMAlloc(s); }
    static void operator delete(void*) noexcept {}
    __forceinline Obj20() { Stars_ctor(this); }
};

struct Obj58 {
    char pad[0x58];
    static void* operator new(size_t s) { return MMAlloc(s); }
    static void operator delete(void*) noexcept {}
    __forceinline Obj58() { Sun_ctor(this); }
};

struct Obj128 {
    char pad[0x128];
    static void* operator new(size_t s) { return MMAlloc(s); }
    static void operator delete(void*) noexcept {}
    __forceinline Obj128() { NiNode_Ctor((Node*)this, 0); }
};

struct Obj90 {
    char pad[0x90];
    static void* operator new(size_t s) { return MMAlloc(s); }
    static void operator delete(void*) noexcept {}
    __forceinline Obj90() { Precipitation_ctor(this); }
};

struct Obj520 {
    char pad[0x520];
    static void* operator new(size_t s) { return MMAlloc(s); }
    static void operator delete(void*) noexcept {}
    __forceinline Obj520() { Clouds_ctor((char*)this); }
};

struct BaseProp {
    void** vtbl;
    volatile long refCount;
    char pad[0x20];
    __forceinline BaseProp() { NiObjectNET_ctor((void**)(&vtbl)); }
    __forceinline ~BaseProp() { NiRefObject_DeleteThis(&vtbl); }
};

struct AlphaProp : BaseProp {
    unsigned short flags;
    unsigned char refVal;
    char pad2[5];
    static void* operator new(size_t s) { return MMAlloc(s); }
    static void operator delete(void*) noexcept {}
    __forceinline AlphaProp() : BaseProp() {
        vtbl = vtbl_1417ff478;
        flags = 0xEC;
        refVal = 0;
    }
};

struct AlphaPtr {
    AlphaProp* p;
    __forceinline AlphaPtr(AlphaProp* q) : p(q) {
        if (q)
            _InterlockedIncrement(&q->refCount);
    }
    __forceinline ~AlphaPtr() {
        if (p) refs::ReleaseAt((NiRefObject*&)p);
    }
};

}
extern "C" long long ExtraDataList_GetRoomLightingTemplate(void* list);  // 14016bb70
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(unsigned* handle, char** out);  // 14017ed00
namespace {
struct RefRelease {
    char* p;  // src: GUESS (medium) ref-counted node, released on scope exit
    ~RefRelease() {
        if (p) {
            // refcount at node+0x28; the last release destroys the object at node+0x20
            long r = _InterlockedExchangeAdd((volatile long*)&((Struct_RefRelease_p*)p)->unk28[0], -1) - 1;
            if ((r & 0x3ff) == 0) {
                void* obj = (char*)&((Struct_RefRelease_p*)p)->unk20[0];
                ((NiRefObject*)obj)->DeleteThis();
            }
        }
    }
};
}
extern "C" float DAT_141869dd8;
extern "C" float DAT_141869df4;
extern "C" float DAT_14209e5a0;
extern "C" float DAT_1431e0da0;
extern "C" float DAT_1431e0da8;
extern "C" float DAT_1431e0d98;
extern "C" float DAT_1431e0d9c;

// sub_140411970  name: Sky::Initialize  // src: FO4_PDB (order: between 140410cd0 and 140411ec0; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 1266, here 1343)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140411970: initializes scene camera, sub-managers, node, and alpha property
void Sky::Initialize(Opaque_140411970_rootOverride__p* rootOverride__p, NiFogProperty* renderCtx /* src: GUESS (low) */) {
    SKD_FN(140411970);
    RefObj* rootOverride /* src: GUESS (medium) */ = (RefObj*)rootOverride__p;
    TagScope tagScope(0x5D);

    // Drop the old root (and its child hook) before rebuilding it.
    RefObj* cur = (RefObj*)this->root;
    if (cur) {
        void* sub = cur->unk30;
        if (sub)
            ((NiNode*)sub)->DetachChild2((NiAVObject*)cur);
        RefObj* oldRootRef = (RefObj*)this->root;
        if (oldRootRef) {
            this->root = nullptr;
            if (_InterlockedExchangeAdd(&oldRootRef->refCount, -1) == 1)
                ((NiRefObject*)oldRootRef)->DeleteThis();
        }
    }

    if (rootOverride) {
        RefAssignNonNull(*(RefObj**)&this->root, rootOverride);
    } else {
        RefObj* n = (RefObj*)new Obj138();
        RefAssign(*(RefObj**)&this->root, n);
        ((BSMultiBoundNode*)(*(void**)&this->root))->cullingMode = 1;
        ((BSMultiBoundNode*)(*(void**)&this->root))->flags |= 0x200000u;
        _ReadWriteBarrier();
        ((BSMultiBoundNode*)(*(void**)&this->root))->flags |= 2u;
    }

    BSMultiBoundNode* cam = this->root;
    cam->local.translate.x = NiPoint3_ZERO;
    cam->local.translate.y = g_HighProcessData_ctor_float;
    cam->local.translate.z = g_HighProcessData_ctor_float_2;

    DeleteV0(this->atmosphere);
    Atmosphere* atmosphereNew = (Atmosphere*)new Obj38A();  // src: GUESS (confidence: medium) (read off the code: atmosphereNew -> Atmosphere)
    this->atmosphere = atmosphereNew;
    ((void (*)(void*, void*, void*))(*(const Atmosphere_vtbl**)atmosphereNew)->Initialize)(atmosphereNew, this->root, renderCtx);

    DeleteV0(this->stars);
    SkyObject* starsNew = (SkyObject*)(new Obj20());
    *(void**)&this->stars = starsNew;
    starsNew->Init((NiNode*)(*(void**)&this->root));

    DeleteV0(this->sun);
    SkyObject* sunNew = (SkyObject*)(new Obj58());
    *(void**)&this->sun = sunNew;
    sunNew->Init((NiNode*)(*(void**)&this->root));

    RefObj* moonsRootNew = (RefObj*)new Obj128();
    RefAssign(*(RefObj**)&this->moonsRoot, moonsRootNew);
    this->root->AttachChild((NiAVObject*)this->moonsRoot, true);

    DeleteV0(this->precip);
    if (bPrecipitation_Weather) {
        *(void**)&this->precip = new Obj90();
    } else {
        this->precip = nullptr;
    }

    DeleteV0(this->clouds);
    SkyObject* cloudsNew = (SkyObject*)(new Obj520());
    *(void**)&this->clouds = cloudsNew;
    cloudsNew->Init((NiNode*)(*(void**)&this->root));

    AlphaProp* alpha = new AlphaProp();
    {
        AlphaPtr sp(alpha);
        unsigned short f = (alpha->flags & 0xFEED) | 0xED;
        _ReadWriteBarrier();
        alpha->flags = f | 0x2000;
        this->root->AttachProperty((NiAlphaProperty*)alpha);
        sp.p = nullptr;
        if (_InterlockedExchangeAdd(&alpha->refCount, -1) == 1)
            ((void (*)(void*))(*(const NiRefObject_vtbl**)alpha)->DeleteThis)(alpha);
    }

    g_Sky_Initialize_int = 1.0f;
    g_Sky_Initialize_int_2 = 1.0f;
}

// sub_140419b30  name: Sky::GetCurrentRoomLightingTemplate  // src: LE_MAP (matched by hand, confidence: medium: body, callers; Sky::GetCurrentRoomLightingTemplate: gives the lighting template of the room that the handle currentRoom points to, null without one)
BGSLightingTemplate* Sky::GetCurrentRoomLightingTemplate() {
    SKD_FN(140419b30);
    long long result = 0;  // src: GUESS (high) returned value from sub_14016bb70
    char* node = 0;  // src: GUESS (medium) node filled in by the handle lookup
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&this->currentRoom, &node);  // handle lives in Sky::currentRoom (+0x30)
    Struct_140419b30_nodeRef* nodeRef = (Struct_140419b30_nodeRef*)node;  // src: GUESS (medium) same node, owned by RefRelease
    RefRelease g{(char*)nodeRef};
    if (nodeRef)
        result = ExtraDataList_GetRoomLightingTemplate(&nodeRef->extraList);
    return (BGSLightingTemplate*)result;
}

// sub_140419bb0  name: Sky::GetEndSunsetColors  // src: FO4_PDB (Sky::GetEndSunsetColors, confidence: medium; stands at the same place in 1 paired function; 3 neighbours of the same source file paired; size 0.81; callees same 0, other 0)
// sub_140419bb0: updates and returns cached sleep/wait time limit from actor state
float Sky::GetCachedWindSpeed() {
    SKD_FN(140419bb0);
    long flags = this->flags;  // src: GUESS (medium)
    if (_bittest(&flags, 14)) {
        if (_bittest(&flags, 12)) {
            // climate byte at 0x7b scales the cached value; no TESClimate layout available here
            TESClimate* climate = this->currentClimate;  // src: GUESS (medium)
            if (climate) {
                g_Sky_IsDaytime_float_2 = (float)climate->timing.sunset.end * kFloat_0p1666667;
                this->flags &= ~0x1000u;
            }
        }
        __m128 sum = _mm_set_ss(fDaytimeColorExtension + g_Sky_IsDaytime_float_2);  // src: GUESS (medium)
        __m128 lim = _mm_set_ss(kFloat_23p99);  // src: GUESS (medium)
        g_Sky_GetCachedWindSpeed_float = _mm_cvtss_f32(_mm_min_ss(sum, lim));
        this->flags &= ~0x4000u;
    }
    return g_Sky_GetCachedWindSpeed_float;
}

// sub_140419c80  name: Sky::GetPreviousRoomLightingTemplate  // src: LE_MAP (matched by hand, confidence: medium: body, callers; Sky::GetPreviousRoomLightingTemplate: the same as GetCurrentRoomLightingTemplate beside it with the handle previousRoom)
BGSLightingTemplate* Sky::GetPreviousRoomLightingTemplate() {
    SKD_FN(140419c80);
    long long result = 0;  // src: GUESS (high)
    char* resolved = 0;  // src: GUESS (medium)
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&this->previousRoom, &resolved);
    Struct_140419c80_object* object = (Struct_140419c80_object*)resolved;  // src: GUESS (medium)
    if (object)
        result = ExtraDataList_GetRoomLightingTemplate(&object->extraList);
    if (object) {
        // Drop one reference; destroy when the low 10 bits of the count reach zero.
        NiRefObject* refHolder = (NiRefObject*)&object->handleRefObject;  // src: GUESS (medium)
        if (((_InterlockedExchangeAdd((volatile long*)&object->refCount, -1) - 1) & 0x3FF) == 0)
            ((NiRefObject*)refHolder)->DeleteThis();
    }
    return (BGSLightingTemplate*)result;
}

// sub_140419d00  name: Sky::GetSunriseEnd  // src: LE_MAP (?GetSunriseEnd@Sky@@QAEMXZ, Diaphora SE-LE pick (sharded run), its LE name = the FO4 name (exact key); FO4 side agrees: Diaphora SE-FO4 run 2, Diaphora SE-FO4 run 1)
// sub_140419d00: lazy update and getter for cached float DAT_1431e0d98
float Sky::GetSunriseEnd() {
    SKD_FN(140419d00);
    // flag 0x400 marks the cached value as stale; refresh it from the current climate
    if ((this->flags & 0x400) != 0) {
        TESClimate* climate = this->currentClimate;  // src: GUESS (low)
        if (climate) {
            Sky_GetSunriseEnd_fcache = (float)climate->timing.sunrise.end * 0.16666667f;
            this->flags &= ~0x400u;
        }
    }
    return Sky_GetSunriseEnd_fcache;
}

// sub_140419d50  name: Sky::GetSunsetBegin  // src: LE_MAP (?GetSunsetBegin@Sky@@QAEMXZ, Diaphora SE-LE pick (sharded run), its LE name = the FO4 name (exact key); FO4 side agrees: Diaphora SE-FO4 run 2, Diaphora SE-FO4 run 1)
// sub_140419d50: lazily updates and returns cached float DAT_1431e0d9c from a byte field scaled by 1/6.
float Sky::GetSunsetBegin() {
    SKD_FN(140419d50);
    // flag 0x800 gates the recompute; it is cleared once the cache is refreshed
    if ((this->flags & 0x800) != 0) {
        TESClimate* climate = this->currentClimate;  // src: GUESS (low)
        if (climate) {
            // climate byte at +0x7A is a 0-6 value; scaled by 1/6 into the cached float
            Sky_GetSunsetBegin_fcache = (float)climate->timing.sunset.begin * 0.16666667f;
            this->flags &= ~0x800u;
        }
    }
    return Sky_GetSunsetBegin_fcache;
}
