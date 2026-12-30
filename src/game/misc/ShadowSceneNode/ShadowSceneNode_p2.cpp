// ShadowSceneNode: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ShadowSceneNode.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with ShadowSceneNode.cpp.
#include "ref_release.h"
#include "types/BSShadowLight.h"
#include "types/NiObject.h"
#include "slot_call.h"
#include "types/MemoryManager.h"
#include "types/BSShaderProperty.h"
#include "types/BSPortalGraph.h"
#include "types/NiRefObject.h"
#include "types/BSFogProperty.h"
#include "types/NiObjectNET.h"
#include "types/ShadowSceneNode.h"
#include "types/NiLight.h"
#include "types/BSLight.h"
#include <intrin.h>
#include "mem_tag_ref20_spin_guards.h"
#include "types/NiNode.h"
#include <windows.h>
#include <stdint.h>
#include <stddef.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_14150d120_ref: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14150d120_ref {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_14150ba50_SetColor_color: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_14150ba50_SetColor_color {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
};
static_assert(sizeof(Struct_14150ba50_SetColor_color) == 0xC, "Struct_14150ba50_SetColor_color layout");
}

extern "C" char vtbl_141b3dba0[];
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
extern "C" long long DAT_14331d6f0;
extern "C" int DAT_14331d6f8;
extern "C" unsigned DAT_1420d9050;
extern "C" void BSTArrayHeapAllocator_ctor(void* p);  // 140ce0cb0
extern "C" void BSTArrayBase_ctor(void* p);  // 140ce0970
extern "C" void BSTArray_NiPointer_BSLight_ctor(void* p, unsigned a);  // 141513fc0
extern "C" void BSTArray_ctor_22890(void* p, unsigned a);  // 140222890
extern "C" void* BSFixedString_ctor_b0f90(void* out, const char* s);  // 140eb0f90
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
extern "C" void NiObjectNET_SetName(void* node, void* name);  // 140eeac80
extern "C" void BSTArrayHeapAllocator_Deallocate(void* arr);  // 140ce0ed0
extern "C" NiLight* NiDirectionalLight_Ctor(void* p);  // 140f04570
extern "C" BSLight* BSLight_ctor(void* p);  // 141575930
extern "C" long long BSShadowDirectionalLight_ctor(void* p, unsigned a);  // 14157e490
extern "C" NiObjectNET* BSFogProperty_ctor(void* p);  // 14155c300
extern "C" bool BSTArrayHeapAllocator_Reallocate(void* arr, unsigned n, unsigned cap, int a, int b, int elem);  // 140ce0d50
extern "C" bool BSTArrayHeapAllocator_Allocate(void* arr, unsigned n, int elem);  // 140ce0cd0
namespace {
struct FS {
    void* p;
    FS(const char* s) { BSFixedString_ctor_b0f90(this, s); }
    ~FS() { BSFixedString_Release((clib::BSFixedString*)this); }
};
}
// Allocates from the game's MemoryManager pool (lazy-inits the pool once).
static __forceinline void* MMAlloc(unsigned size) {
    if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, size, 0, 0);
}
extern "C" char vtbl_1417e16e8[];
extern "C" unsigned BSTArrayBase_AddUninitialized(void*, void*, unsigned, int);  // 140ce0a20
// BSTArrayBase::ReserveSlot
namespace {
struct Functor {
    void* vtbl;
    void* arr;
};
}
extern "C" void BSTArrayBase_MoveItems(void* self, char* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
extern "C" void ShadowSceneNode_UnlinkChildLights(void* ctx, NiNode* node);  // 141511ff0
extern "C" void BSShaderPropertyLightData_RemoveGeometryFromLights(long long* arr, long long key);  // 141568f90
namespace {
struct SpinLock {
    volatile unsigned long owner;
    volatile unsigned long count;
};

static __forceinline void SpinAcquire(SpinLock* L) {
    unsigned long tid = GetCurrentThreadId();
    _mm_lfence();
    if (L->owner == tid) {
        _InterlockedIncrement((volatile long*)&L->count);
    } else {
        unsigned int spin = 0;
        if (_InterlockedCompareExchange((volatile long*)&L->count, 1, 0)) {
            _mm_pause();
            if (_InterlockedCompareExchange((volatile long*)&L->count, 1, 0)) {
                do {
                    ++spin;
                    Sleep(spin >= 0x2710 ? 1 : 0);
                } while (_InterlockedCompareExchange((volatile long*)&L->count, 1, 0));
            }
            _mm_lfence();
        }
        L->owner = tid;
        _mm_sfence();
    }
}

static __forceinline void SpinRelease(SpinLock* L) {
    _mm_lfence();
    if (L->owner == GetCurrentThreadId()) {
        if (L->count == 1) {
            L->owner = 0;
            _mm_mfence();
            _InterlockedCompareExchange((volatile long*)&L->count, 0, 1);
        } else {
            _InterlockedDecrement((volatile long*)&L->count);
        }
    }
}

struct AutoLock_14150dbf0 {
    SpinLock* p;
    __forceinline AutoLock_14150dbf0(void* lock) {
        BSAutoLock_BSSpinLock_ctor(&p, lock);
    }
    __forceinline ~AutoLock_14150dbf0() {
        if (p) SpinRelease(p);
    }
};

struct SpinGuard {
    SpinLock* p;
    __forceinline SpinGuard(SpinLock* lock) : p(lock) {
        SpinAcquire(lock);
    }
    __forceinline ~SpinGuard() {
        SpinRelease(p);
    }
};

struct RefObj {
    void** vptr;
    volatile long rc;
    unsigned char _pad_C[0x11C];
    char* unk128;  // 128
};

static __forceinline void Release(RefObj* o) {
    refs::Release((NiRefObject*)o);
}

struct Arr {
    RefObj** data;
    unsigned cap;
    unsigned pad;
    unsigned size;
    unsigned pad2;
    __forceinline RefObj** begin() { return size ? data : 0; }
    __forceinline RefObj** end() { return size ? data + size : 0; }
    __forceinline void EraseAt(unsigned idx) {
        unsigned c = size - idx - 1 < 1 ? size - idx - 1 : 1;
        RefObj* o = data[idx];
        if (o) Release(o);
        BSTArrayBase_MoveItems(&size, (char*)data, idx, size - c, c, 8);
        --size;
    }
    __forceinline void Clear() {
        RefObj** p = data;
        if (p) {
            for (unsigned n = size; n; --n, ++p)
                if (*p) Release(*p);
            size = 0;
        }
    }
};

struct TmpRef {
    RefObj* p;
    __forceinline TmpRef(RefObj* o) : p(o) { _InterlockedIncrement(&p->rc); }
    __forceinline ~TmpRef() { Release(p); }
};

template <int off>
static __forceinline void* VC(void* o) {
    return ((void* (*)(void*))(*(void***)o)[off / 8])(o);
}
}

namespace {

__forceinline void SetColor(Struct_14150ba50_SetColor_color* color, Struct_14150ba50_SetColor_color* from) {  // NiColor
    ((unsigned long long*)color)[0] = ((const unsigned long long*)from)[0];
    color->unk08 = from->unk08;
}
__forceinline void SetToZero(clib::NiPoint3& point) {  // NiPoint3::ZERO
    point.x = NiPoint3_ZERO;
    point.y = g_HighProcessData_ctor_float;
    point.z = g_HighProcessData_ctor_float_2;
}
struct MemoryTag {
    unsigned old;
    __forceinline explicit MemoryTag(unsigned tag) : old(core1_tlsAllocTag) { core1_tlsAllocTag = tag; }
    __forceinline ~MemoryTag() { core1_tlsAllocTag = old; }
};

template <class T>
__forceinline void Clear(clib::BSTArray<T*>& array) {
    T** items = (T**)array.data;
    if (!items) return;
    for (unsigned count = array.size; count; --count, ++items)
        if (*items) refs::Release((NiRefObject*)*items);
    BSTArrayHeapAllocator_Deallocate(&array);
    array.size = 0;
}
template <class T>
__forceinline void ResizeWithNulls(clib::BSTArray<T*>& array, unsigned size) {
    bool hasRoom = true;
    if (size != 0 && size != array.size && size > array.capacity)
        hasRoom = array.capacity ? BSTArrayHeapAllocator_Reallocate(&array, size, array.size, 0, 0, sizeof(T*))
                                 : BSTArrayHeapAllocator_Allocate(&array, size, sizeof(T*));
    if (hasRoom) array.size = size;
    for (unsigned i = 0; i < size; ++i) ((T**)array.data)[i] = nullptr;
}

__forceinline NiLight* MakeSunLight() {
    void* const memory = MMAlloc(0x158);
    NiLight* const light = memory ? NiDirectionalLight_Ctor(memory) : nullptr;
    SetColor((Struct_14150ba50_SetColor_color*)&light->ambient, (Struct_14150ba50_SetColor_color*)&NiColor_BLACK);  // NiColor::BLACK; src: GUESS (medium)
    SetColor((Struct_14150ba50_SetColor_color*)&light->diffuse, (Struct_14150ba50_SetColor_color*)&NiColor_BLACK);
    return light;
}

// Fog that isn't to be seen: it begins 0 and ends 500000 units away. In the game the weather sets it.
__forceinline void SetUpFog(BSFogProperty* fog) {
    const float kFarAway = 500000.0f, kGrey = 0.5f;
    fog->nearDistance = 0.0f;
    fog->farDistance = 0.0f;
    *(float*)&fog->endWaterDistance = kFarAway;
    *(float*)&fog->startWaterDistance = kFarAway;
    fog->nearColor = {kGrey, kGrey, kGrey};
    fog->farColor = {kGrey, kGrey, kGrey};
    *(clib::NiColor*)&fog->waterColorR = {kGrey, kGrey, kGrey};
}

}  // namespace

// sub_14150ba50  name: ShadowSceneNode::ShadowSceneNode  // src: LE_MAP (??0ShadowSceneNode@@QAE@IIIIII@Z, matched by unique string "shadow scene node")
// Makes the node over everything that is lit: empty lists, the sun (one light, seen by an ordinary light and by one with shadows), and the fog.
// locals: src: GUESS (confidence: high) (named from their use)
ShadowSceneNode* ShadowSceneNode::Construct(unsigned addedLights /* src: GUESS (medium) */, unsigned removedLights /* src: GUESS (medium) */,
                                            unsigned lights3 /* src: GUESS (low) */, unsigned objects1 /* src: GUESS (medium) */, unsigned objects2 /* src: GUESS (medium) */,
                                            unsigned litObjects /* src: GUESS (medium) */) {
    SKD_FN(14150ba50);
    this->Ctor(0);
    *(void**)this = vtbl_141b3dba0;
    const auto makeEmpty = [](auto& array) {
        BSTArrayHeapAllocator_ctor(&array);
        BSTArrayBase_ctor(&array.size);
    };
    makeEmpty(this->activeLights);
    makeEmpty(this->activeShadowLights);
    BSTArray_NiPointer_BSLight_ctor(&this->lightQueueAdd, addedLights);  // with room for so many
    BSTArray_NiPointer_BSLight_ctor(&this->lightQueueRemove, removedLights);
    BSTArray_NiPointer_BSLight_ctor(&this->lightQueueUpdate, lights3);
    *(long long*)&this->lightQueueLock = 0;
    BSTArray_ctor_22890(&this->litGeometry, litObjects);
    BSTArray_ctor_22890(&this->objectList1, objects1);
    BSTArray_ctor_22890(&this->objectList2, objects2);
    *(long long*)&this->objectListLock = 0;
    this->fogProperty = nullptr;
    makeEmpty(this->shadowLightsAccum);
    *(long long*)&this->unk2CC = 0;
    *(long long*)&this->unk2D4 = 0;
    *(long long*)&this->unk2DC = 0;
    this->lightingOffset = {0.0f, 0.0f, 0.0f};
    this->cameraPos = {0.0f, 0.0f, 0.0f};
    {
        FS name("shadow scene node");
        NiObjectNET_SetName(this, &name);
    }
    Clear(this->activeLights);
    this->disableLightUpdate = false;
    SetToZero(this->cameraPos);
    this->portalGraph = nullptr;
    this->worldRainLevel = 0;

    NiLight* const sun = MakeSunLight();
    void* memory = MMAlloc(0x140);
    this->sunLight = memory ? BSLight_ctor(memory) : nullptr;
    this->sunLight->SetLight(sun);
    this->cloudLight = nullptr;
    {
        const MemoryTag tag(0x1D);
        const unsigned shadowMaps = iNumSplits_Display;  // of the sun; src: GUESS (medium)
        memory = MMAlloc(0x5B8);
        BSLight* const shadowLight = memory ? (BSLight*)BSShadowDirectionalLight_ctor(memory, shadowMaps) : nullptr;
        *(BSLight**)&this->sunShadowDirLight = shadowLight;
        shadowLight->SetLight(sun);
        ResizeWithNulls(this->shadowLightsAccum, shadowMaps + 8);
    }
    this->worldBound.radius = 1.0f;
    this->flags |= 1 << 11 | 1 << 13;
    this->wireframe = this->opaqueWireframe = false;
    SetToZero(this->lightingOffset);
    this->allowLightRemoveQueues = true;
    this->firstPersonShadowMask = 0;
    this->windMagnitude = 3.0f;

    memory = MMAlloc(0x90);
    refs::Assign(*(NiRefObject**)&this->fogProperty, (NiRefObject*)(memory ? BSFogProperty_ctor(memory) : nullptr));
    SetUpFog(this->fogProperty);
    return this;
}

// sub_14150d120  name: ShadowSceneNode::RemoveLight  // src: COMMONLIB (CommonLibSSE-po3)
// sub_14150d120 -- if `ref` holds an object and the owner is active (+0x300), then under the
// lock at +0x1a8 and alloc tag 0x1d push the counted ref onto the pointer array at +0x178
// (grown through sub_140ce0a20, allocator functor vtable 0x1417e16e8) with an extra reference.
void ShadowSceneNode::RemoveLight(unsigned long long* ref /* src: GUESS (medium) */) {
    SKD_FN(14150d120);
    if (*ref != 0 && this->allowLightRemoveQueues) {
        AutoLock lock((char*)&this->lightQueueLock);  // src: GUESS (medium) 0x1a8 is lightQueueLock
        TagScope tag(0x1d);  // src: GUESS (low) alloc tag for the array grow
        Functor f;  // src: GUESS (medium) allocator functor for the grow call
        f.vtbl = vtbl_1417e16e8;
        f.arr = &this->lightQueueRemove;
        unsigned idx;  // src: GUESS (medium) slot index returned by the grow call
        try {
            idx = BSTArrayBase_AddUninitialized(&this->lightQueueRemove.size, &f, this->lightQueueRemove.capacity, 8);
        } catch (...) { throw; }
        if (idx != 0xffffffff) {
            u64* slot = &((unsigned long long*)this->lightQueueRemove.data)[(unsigned long long)idx];  // src: GUESS (medium) element slot
            *slot = *ref;
            unsigned long long o = *ref;  // src: GUESS (medium) counted object pointer
            if (o) _InterlockedIncrement((long*)&((Struct_14150d120_ref*)o)->refCount[0]);
            *slot = o;
        }
    }
}

// sub_14150dbf0  name: ShadowSceneNode::ProcessQueuedRemovals  // src: LE_MAP (?ProcessQueuedRemovals@ShadowSceneNode@@QAEXXZ, matched within its source file (tools: small pool), confidence: medium: score 11.8, gap 9.7)
// sub_14150dbf0 -- ShadowSceneNode-style light removal and list cleanup.
void ShadowSceneNode::ProcessQueuedRemovals(void* light__p) {
    SKD_FN(14150dbf0);
    RefObj* light = (RefObj*)light__p;
    Arr& queued = *(Arr*)&this->lightQueueRemove;  // src: GUESS (confidence: medium) (read off the code: member none)
    Arr& shadow = *(Arr*)&this->lightQueueUpdate;
    Arr& lights = *(Arr*)&this->litGeometry;
    Arr& active = *(Arr*)&this->objectList1;
    if (!light) {
        // 0x1a8 lock guards the queued/shadow lists
        AutoLock_14150dbf0 g((char*)&this->lightQueueLock);
        for (RefObj** it = queued.begin(); it != queued.end(); ++it) {
            RefObj* o = *it;
            if (!o) continue;
            {
                TmpRef t(o);
                this->RemoveQueuedLight((long long*)&t);
            }
            RefObj** s = shadow.begin();
            for (; s != shadow.end(); ++s)
                if (*s == o) break;
            if (s != shadow.end()) shadow.EraseAt(s - shadow.data);
        }
        queued.Clear();
    }
    {
        // 0x1f8 lock guards the lights/active lists
        SpinGuard g((SpinLock*)&this->objectListLock);
        for (unsigned i = 0; i < lights.size; ++i) {
            RefObj* o = lights.data[i];
            if (!o || (light && light != o)) continue;
            if (VC<SlotOf(BSShadowLight, GetIsParabolicLight)>(o)) {  // class: GUESS (confidence: medium) (read, not recorded)
                BSShaderProperty* p = (BSShaderProperty*)o->unk128;
                if (p && p->lightData)
                    BSShaderPropertyLightData_RemoveGeometryFromLights((long long*)p->lightData, (long long)o);
            } else {
                NiNode* geo = (NiNode*)(CallSlot<void*>(&NiObject_vtbl::AsNode, o));  // class: GUESS (confidence: medium) (read, not recorded)
                if (geo) ShadowSceneNode_UnlinkChildLights(this, geo);
            }
            for (unsigned j = 0; j < active.size; ++j) {
                if (active.data[j] == o) {
                    active.EraseAt(j);
                    break;
                }
            }
        }
        if (!light) lights.Clear();
    }
    if (this->portalGraph && !light) {
        this->portalGraph->ProcessQueue();
        _ReadWriteBarrier();
    }
}
