// ShadowSceneNode: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ShadowSceneNode.h
#include "types/MemoryManager.h"
#include "ref_release.h"
#include "slot_call.h"
#include "types/NiObject.h"
#include "polymorphic_object.h"
#include "types/NiRefObject.h"
#include "types/BSShadowLight.h"
#include "types/BSShadowFrustumLight.h"
#include "types/Struct_140fe6d90.h"
#include "types/NiAVObject.h"
#include "types/Struct_140ff7c60.h"
#include "types/Struct_140ff79c0.h"
#include "types/Struct_1415100b0.h"
#include <intrin.h>
#include <stdint.h>
#include "types/ShadowSceneNode.h"
#include "types/BSLight.h"
#include <windows.h>
#include "types/NiPointLight.h"
#include "field_vcall_fixed_strings_ref.h"
#include "mem_tag_handle_ref_spin_guard.h"
#include "types/NiCamera.h"
#include "types/BSMultiBoundRoom.h"
#include "types/BSPortalGraphEntry.h"
#include "types/BSCullingProcess.h"
#include "types/NiNode.h"
#include "types/BSPortal.h"
#include "types/BSPortalGraph.h"
#include "types/BSCompoundFrustum.h"
#include "types/NiLight.h"
#include "types/BSShadowDirectionalLight.h"
#include "types/BSSceneGraph.h"

namespace {
// Struct_14150c810_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14150c810_unk00 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14150c810_unk00) == 0x18, "Struct_14150c810_unk00 layout");
}

// Opaque_14150c810_params__p: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14150c810_params__p;

namespace {
// Struct_14150cb10_lockGuard: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14150cb10_lockGuard {
    unsigned int owningThread;                 // 00  src: GUESS (medium)
    unsigned int lockCount;                 // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_14150cb10_lockGuard) == 0x8, "Struct_14150cb10_lockGuard layout");
}

namespace {
// Struct_14150e090_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14150e090_entry {
    unsigned char _pad_0[0x520];
    unsigned int unk520;  // 520
    unsigned char _pad_524[0x4];
};
static_assert(sizeof(Struct_14150e090_entry) == 0x528, "Struct_14150e090_entry layout");
}

namespace {
struct Struct_141511980_sub;
}
namespace {
// Struct_141511980_v: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141511980_v {
    unsigned char _pad_0[0x128];
    Struct_141511980_sub* portalData;  // 128  src: GUESS (low)
};
static_assert(sizeof(Struct_141511980_v) == 0x130, "Struct_141511980_v layout");
}

namespace {
// Struct_14150c810_mods: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14150c810_mods {
    unsigned char _pad_0[0x8];
    void* entries;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    unsigned int size;  // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_14150c810_mods) == 0x20, "Struct_14150c810_mods layout");
}

namespace {
// Struct_141511980_sub: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141511980_sub {
    unsigned char _pad_0[0x128];
    void* entries;  // 128  src: GUESS (medium)
    unsigned char _pad_130[0x8];
    int count;  // 138  src: GUESS (low)
    unsigned char _pad_13C[0x4];
};
static_assert(sizeof(Struct_141511980_sub) == 0x140, "Struct_141511980_sub layout");
}

namespace {
// Struct_14150c810_emitter: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14150c810_emitter {
    Struct_14150c810_unk00* unk00;  // 00
    unsigned char _pad_8[0x3E];
    char dynamic;                         // 46  src: GUESS (low) (field of BSLight)
    char portalStrict;                         // 47  src: GUESS (low) (field of BSLight)
    unsigned char _pad_48[0x19];
    char affectLand;                         // 61  src: GUESS (low) (field of BSLight)
    char affectWater;                         // 62  src: GUESS (low) (field of BSLight)
    char lodFade;                         // 63  src: GUESS (low) (field of BSLight)
    unsigned char _pad_64[0xBC];
    void* portalGraph;  // 120  src: GUESS (medium)
    unsigned char _pad_128[0x8];
    void* curve;                       // 130  src: GUESS (medium)
    void* mods;                       // 138  src: GUESS (medium)
    unsigned char _pad_140[0x400];
    float unk540;  // 540
    unsigned char _pad_544[0x10];
    unsigned int unk554;  // 554
};
static_assert(sizeof(Struct_14150c810_emitter) == 0x558, "Struct_14150c810_emitter layout");
}

namespace {
// Struct_141511980_e: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141511980_e {
    unsigned char _pad_0[0x138];
    void* linkedObjects;  // 138  src: GUESS (low)
    unsigned char _pad_140[0x40];
    void* owners;  // 180  src: GUESS (medium)
    unsigned char _pad_188[0x8];
    unsigned int ownerCount;  // 190  src: GUESS (medium)
    unsigned char _pad_194[0x4];
};
static_assert(sizeof(Struct_141511980_e) == 0x198, "Struct_141511980_e layout");
}
namespace {
struct Node {
    void* vtbl;
};
}
extern "C" void BSTSmartPointerArray_dtor_22980(char* self);  // 140222980
#include "types/_nested.h"
#include "global_names.h"  // global names
struct BSCompoundFrustum;
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(clib::BSTArray<void>* arrayHolder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor();  // 140ce0f30
extern "C" void NiNode_dtor_e19d0(Node* self);  // 140ee19d0
extern "C" unsigned long long BSShaderManager_SetShadowSceneNode(char* a, char* b);  // 1414ec000
extern "C" void ShadowSceneNode_RemoveAllLights(char* self);  // 14150e090
extern "C" void sub_141514160(void** a1);
extern "C" void* vtbl_141b3dba0[];
extern "C" void* DAT_1420d68b0[];
namespace {

struct RefObj {
    void** vtbl;
    volatile long refCount;
};

struct BaseNode : Node {
    char pad[0x128];
    __forceinline ~BaseNode() {
        NiNode_dtor_e19d0(this);
    }
};

struct Arr141514160 {
    void* data;
    uint32_t cap;
    uint32_t pad0C;
    uint32_t size;
    uint32_t pad14;
    __forceinline ~Arr141514160() {
        sub_141514160(&data);
    }
};

struct Sub222980 {
    char data[0x18];
    __forceinline ~Sub222980() {
        BSTSmartPointerArray_dtor_22980(data);
    }
};

struct SmartPtr220 {
    RefObj* ptr;
    __forceinline ~SmartPtr220() {
        RefObj* obj = ptr;  // src: GUESS (medium) refcounted object
        if (obj && _InterlockedExchangeAdd(&obj->refCount, -1) == 1) {
            ((NiRefObject*)obj)->DeleteThis();
        }
    }
};

struct Arr230 {
    void* data;
    uint32_t cap;
    uint32_t pad0C;
    uint32_t size;
    uint32_t pad14;
    __forceinline ~Arr230() {
        if (data) {
            BSTArrayHeapAllocator_Deallocate((clib::BSTArray<void>*)&data);
            size = 0;
        }
        BSTArrayBase_dtor_e0ca0();
        BSTArrayHeapAllocator_dtor();
    }
};

__forceinline void ClearRefArray(Arr141514160& arr) {
    RefObj** cur = (RefObj**)arr.data;  // src: GUESS (medium) walks the ref array
    if (cur) {
        uint32_t count = arr.size;
        if (count) {
            uint64_t remaining = count;  // src: GUESS (medium) loop counter
            do {
                RefObj* obj = *cur;
                if (obj && _InterlockedExchangeAdd(&obj->refCount, -1) == 1) {
                    ((NiRefObject*)obj)->DeleteThis();
                }
                ++cur;
                --remaining;
            } while (remaining);
        }
        BSTArrayHeapAllocator_Deallocate((clib::BSTArray<void>*)&arr.data);
        arr.size = 0;
    }
}

struct ShadowSceneNode_14150c000 : BaseNode {
    Arr141514160 arr130;
    Arr141514160 arr148;
    Arr141514160 arr160;
    Arr141514160 arr178;
    Arr141514160 arr190;
    uint64_t pad1A8;
    Sub222980 sub1B0;
    Sub222980 sub1C8;
    Sub222980 sub1E0;
    uint64_t pad1F8;
    void* ptr200;
    uint64_t pad208;
    void* ptr210;
    uint8_t idx218;
    uint8_t pad219[7];
    SmartPtr220 sp220;
    uint64_t field228;
    Arr230 arr230;

    __forceinline ~ShadowSceneNode_14150c000() {
        vtbl = vtbl_141b3dba0;
        uintptr_t idx = idx218;
        if (g_pMainShadowSceneNode[idx] == this) {
            BSShaderManager_SetShadowSceneNode((char*)idx, nullptr);
        }
        ShadowSceneNode_RemoveAllLights((char*)this);
        if (ptr200) {
            ((PolymorphicObject*)ptr200)->DeletingDtor(1);
        }
        if (ptr210) {
            ((PolymorphicObject*)ptr210)->DeletingDtor(1);
        }
        ClearRefArray(arr160);
        ClearRefArray(arr178);
        ClearRefArray(arr190);
        field228 = 0;
    }
};

}
extern "C" char DAT_14331d838[];
extern "C" char DAT_14331d7f0[];
extern "C" void* MemoryManager_Allocate_0b9f0(unsigned long long);  // 14010b9f0
extern "C" char* BSShadowParabolicLight_ctor(void*, bool);  // 141587f90
extern "C" char* BSLight_ctor(void*);  // 141575930
extern "C" void BSTArray_PushRefPtr(void*, void*);  // 1415123a0
namespace {
struct TagScope_14150c810 {
    unsigned old;
    __forceinline TagScope_14150c810(unsigned v) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = v;
    }
    __forceinline ~TagScope_14150c810() { core1_tlsAllocTag = old; }
};
struct RecLockGuard {
    unsigned* l;
    __forceinline RecLockGuard(void* p) { BSAutoLock_BSSpinLock_ctor(this, p); }
    __forceinline ~RecLockGuard() {
        unsigned* p = l;
        if (p) {
            _mm_lfence();
            if (*p == GetCurrentThreadId()) {
                if (p[1] == 1) {
                    *p = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)(p + 1), 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)(p + 1));
                }
            }
        }
    }
};
struct RC {
    void** vt;
    volatile long rc;
};
struct Params {
    unsigned char b0, spatial, b2, b3, b4, b5;
    unsigned char pad[2];
    float angle, inner, outer, f14;
    unsigned u18;
    unsigned pad1c;
    RC* curve;
    Struct_14150c810_mods* mods;
};
}
struct IAllocatorFunctor;
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, void* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];
namespace {
struct AllocFn {
    void* vt;
    char* arr;
};
}
namespace {
struct Hold {
    char* p;
    explicit Hold(char* q /* src: GUESS (medium) light pointer to hold */) : p(q) { _InterlockedIncrement((long*)&((NiRefObject*)p)->_refCount); }
    ~Hold() {
        if (p) {
            if (_InterlockedExchangeAdd((long*)&((NiRefObject*)p)->_refCount, -1) == 1) ((NiRefObject*)p)->DeleteThis();
        }
    }
};
}
namespace {
struct NiPtr {
    char* p;
    __forceinline NiPtr(char* o) : p(o) {
        if (p) _InterlockedIncrement((volatile long*)&((NiRefObject*)p)->_refCount);
    }
    __forceinline ~NiPtr() {
        if (p) refs::ReleaseAt((NiRefObject*&)p);
    }
};

struct PtrArray {
    char** data;
    u32 capacity;
    u32 pad;
    u32 size;
    __forceinline char** begin() { return size ? data : 0; }
    __forceinline char** end() { return size ? data + size : 0; }
};
}
namespace {
struct Elem {
    char pad[0x520];
    uint32_t idx;
};

struct Container {
    char pad[0x230];
    Elem** data;
    uint64_t unk238;
    uint32_t count;
};
}
extern "C" char vtbl_1417efb40[];
extern "C" char DAT_1433d4110[];
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0
extern "C" void BSTArrayBase_MoveItems(void* self, char* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
extern "C" void BSCompoundFrustum_SetCamera(void* self, NiCamera* obj);  // 140ff7c60
extern "C" char* BSCompoundFrustum_Allocate();  // 140ff7350
extern "C" void BSCompoundFrustum_AddOcclusionShapeIfBaseVisible(char* a, char* o, void* p3, char* flag);  // 140ff8010
extern "C" void BSCompoundFrustum_EndGroup(BSCompoundFrustum* self);  // 140ff7d90
extern "C" void BSPortalGraphEntry_AddRoomToAccumList(BSPortalGraphEntry* self, void* obj);  // 140fd95c0
extern "C" void BSCompoundFrustum_PrethreadOpList(Struct_140ff79c0* self);  // 140ff9360
extern "C" bool BSCompoundFrustum_ProcessPlane(char* self, void* apPlane);  // 140ff79c0
extern "C" void BSCompoundFrustum_StartGroupIntersection(char* self);  // 140ff7ce0
extern "C" void BSCompoundFrustum_AddCompoundFrustum(BSCompoundFrustum* self, Struct_140ff79c0* other);  // 140ff8820
extern "C" long long BSCompoundFrustum_AddPortal(char* a1, char* a2, int a3);  // 140ff7df0
extern "C" void BSCompoundFrustum_AddOcclusionShapeIfVisible(void* a, char* o, void* apCompoundFrustum);  // 140ff7f50
extern "C" void BSCompoundFrustum_BuildForPortal(void* dst, void* src, char* ctx);  // 140ff8e30
extern "C" void BSCompoundFrustum_MakeIntoUnion(char* a);  // 140ff8bb0
extern "C" void BSCompoundFrustum_Reset(char* a);  // 140ff7720
extern "C" void BSCompoundFrustum_StartGroupUnion(void*);  // 140ff7d30
extern "C" void BSCompoundFrustum_RemoveEmptyGroups(void*);  // 140ff9280
namespace {
struct TagScope_141510940 {
    unsigned old;
    __forceinline TagScope_141510940(unsigned v) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = v;
    }
    __forceinline ~TagScope_141510940() { core1_tlsAllocTag = old; }
};
}
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
namespace {
struct Node_141511980 {
    Node_141511980* next;
    void* pad;
    Struct_141511980_v* value;
};

struct NiPtr_141511980 {
    char* p;
    __forceinline ~NiPtr_141511980() {
        if (p) refs::ReleaseAt((NiRefObject*&)p);
    }
};

static __forceinline void ClearRefArray_141511980(char* a) {
    if (NiPtr_141511980* d = *(NiPtr_141511980**)&((clib::BSTArray<void>*)a)->data) {
        for (u64 n = (u32)((clib::BSTArray<void>*)a)->size; n; --n, ++d) d->~NiPtr_141511980();
        ((clib::BSTArray<void>*)a)->size = 0;
    }
}

static __forceinline void RemoveValue(char* a, char* v) {
    u32 size = (u32)((clib::BSTArray<void>*)a)->size;
    u32 idx = 0xffffffff;
    for (u32 i = 0; i < size; ++i) {
        if (idx != 0xffffffff) break;
        idx = ((*(char***)a)[i] == v) ? i : 0xffffffff;
    }
    if (idx == 0xffffffff) return;
    if (size == 1) {
        if (*(void**)&((clib::BSTArray<void>*)a)->data) ((clib::BSTArray<void>*)a)->size = 0;
    } else {
        BSTArrayBase_MoveItems((char*)&((clib::BSTArray<void>*)a)->size, (char*)*(void**)&((clib::BSTArray<void>*)a)->data, idx, idx + 1, size - idx - 1, 8);
        --*(u32*)&((clib::BSTArray<void>*)a)->size;
    }
}

static __forceinline char** Begin(char* a) { return (u32)((clib::BSTArray<void>*)a)->size ? *(char***)&((clib::BSTArray<void>*)a)->data : 0; }
static __forceinline char** End(char* a) { return *(u32*)&((clib::BSTArray<void>*)a)->size ? *(char***)&((clib::BSTArray<void>*)a)->data + *(u32*)&((clib::BSTArray<void>*)a)->size : 0; }
}
struct BSPortalGraphEntry;
struct NiCamera;
struct ShadowSceneNode;
namespace {
// Struct_1415389b0_subObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415389b0_subObj {
    unsigned char _pad_0[0x30190];
    void* portalEntry;  // 30190  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415389b0_subObj) == 0x30198, "Struct_1415389b0_subObj layout");
}
extern "C" void BSPortalGraphEntry_ClearVisibility(BSPortalGraphEntry* self);  // 140fd96a0
extern "C" void sub_14153b0e0(void* obj);
extern "C" void BSShadowLight_UpdateShadowSlots(void* self);  // 14155d110
extern "C" char BSPortalGraphEntry_GetHasSharedVisibleRoom(void* self, BSPortalGraphEntry* other);  // 140fd97a0
extern "C" void ShadowSceneNode_SetShadowAccumFlag(ShadowSceneNode* self, void* entry, unsigned int start, unsigned int count);  // 14150fe80
extern "C" void NiCamera_ScreenSpaceBoundBound(NiCamera* self, void* kSBound, void* kMinBound, void* kMaxBound, float fZeroTolerance);  // 140ef04b0
extern "C" bool DAT_1420d6810;
extern "C" unsigned int DAT_1433357f8;
extern "C" unsigned int DAT_1433357fc;
extern "C" float DAT_1433364b4;
extern "C" float DAT_1433364b8;
extern "C" int DAT_1433364c8;
extern "C" int DAT_1433d3e90;
extern "C" char** DAT_1434362a0;
extern "C" BSSceneGraph* DAT_1434362e8;
extern "C" int DAT_143436300;
extern "C" unsigned int DAT_143436304;
extern "C" unsigned int DAT_143436308;
extern "C" unsigned int DAT_14343630c;
extern "C" bool DAT_143436311;
extern "C" bool DAT_143436312;
extern "C" char* DAT_1434869b8;
namespace {
struct Vec3 {
    float x;
    float y;
    float z;
};
}

// sub_14150c000  name: ShadowSceneNode::~ShadowSceneNode  // src: FO4_PDB (order: between 14150ba50 and 14150c280; bytes partly alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 484, here 631)
// sub_14150c000: ShadowSceneNode::~ShadowSceneNode
void ShadowSceneNode::Destruct() {
    SKD_FN(14150c000);
    ShadowSceneNode_14150c000* self = (ShadowSceneNode_14150c000*)this;
    self->ShadowSceneNode_14150c000::~ShadowSceneNode_14150c000();
}

// sub_14150c810  name: ShadowSceneNode::AddLight  // src: COMMONLIB (CommonLibSSE-po3)
// sub_14150c810 -- create a sound emitter for `src` (only for the two supported source types) under alloc
// tag 0x1d and the manager's recursive lock (+0x1a8): a plain emitter (0x140, sub_141575930), or for spatial
// params a cone emitter (angle < pi: 0x578, sub_1415872e0) / omni or full-sphere emitter (0x560,
// sub_141587f90); bind the source (vfn 0x10), copy the flags, the shared falloff curve (ref-counted +0x130)
// and the modifier list (+0x138, each notified via vfn 0x10), register it (sub_1415123a0) and stamp the
// manager's current listener (+0x228). Returns the emitter or null.
// EH unwind map: TagScope sub_140147420, lock guard sub_14017b5d0, sized deletes on ctor throw.
char* ShadowSceneNode::AddLight(NiAVObject* src, Opaque_14150c810_params__p* params__p) {
    SKD_FN(14150c810);
    Params* params /* src: GUESS (medium) */ = (Params*)params__p;
    TagScope_14150c810 ts(0x1d);
    Struct_14150c810_emitter* emitter;  // src: GUESS (medium)
    if (src && (CallSlot<void*>(&NiObject_vtbl::GetRTTI, src) == NiDirectionalLight_ms_RTTI || CallSlot<void*>(&NiObject_vtbl::GetRTTI, src) == NiPointLight_ms_RTTI)) {
        RecLockGuard g(&this->lightQueueLock);
        if (params->spatial) {
            TagScope_14150c810 ts2(0x1d);
            if (params->angle < 3.1415927f) {
                BSShadowFrustumLight* mem = (BSShadowFrustumLight*)MemoryManager_Allocate_0b9f0(0x578);  // src: GUESS (confidence: medium) (read off the code: mem -> BSShadowFrustumLight)
                emitter = (Struct_14150c810_emitter*)(mem ? mem->Construct(params->angle, params->inner, params->outer, 0.0f) : 0);  // src: GUESS (low)
            } else if (params->angle < 6.2831855f) {
                void* mem = MemoryManager_Allocate_0b9f0(0x560);
                emitter = (Struct_14150c810_emitter*)(mem ? BSShadowParabolicLight_ctor(mem, false) : 0);  // src: GUESS (low)
            } else {
                void* mem = MemoryManager_Allocate_0b9f0(0x560);
                emitter = (Struct_14150c810_emitter*)(mem ? BSShadowParabolicLight_ctor(mem, true) : 0);  // src: GUESS (low)
            }
            emitter->unk540 = params->f14;
            emitter->unk554 = params->u18;
        } else {
            if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            void* mem = MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x140, 0, 0);
            emitter = (Struct_14150c810_emitter*)(mem ? BSLight_ctor(mem) : 0);  // src: GUESS (low)
        }
        ((BSLight*)emitter)->SetLight((NiLight*)src);
        emitter->dynamic = params->b0;
        emitter->portalStrict = params->b2;
        emitter->affectLand = params->b3;
        emitter->affectWater = params->b4;
        RC* newCurve = params->curve;  // src: GUESS (medium)
        RC* oldCurve = (RC*)emitter->curve;  // src: GUESS (medium)
        if (oldCurve != newCurve) {
            if (newCurve) _InterlockedIncrement(&newCurve->rc);
            emitter->curve = newCurve;
            if (oldCurve && _InterlockedExchangeAdd(&oldCurve->rc, -1) == 1) ((NiRefObject*)oldCurve)->DeleteThis();
        }
        emitter->lodFade = params->b5;
        emitter->mods = params->mods;
        Struct_14150c810_mods* mods = params->mods;
        if (mods) {
            void** it = mods->size == 0 ? 0 : (void**)mods->entries;
            for (;;) {
                unsigned sz = mods->size;
                void** end = sz == 0 ? 0 : (void**)mods->entries + sz;
                if (it == end) break;
                CallSlot<void>(&NiObject_vtbl::GetRTTI, *it);  // class: GUESS (confidence: medium) (the result is dropped: what is left of a checked cast; no runner-up)
                ++it;
            }
        }
        BSTArray_PushRefPtr(&this->lightQueueAdd, emitter);  // src: GUESS (low)
        emitter->portalGraph = this->portalGraph;
    } else {
        emitter = 0;
    }
    return (char*)emitter;  // src: GUESS (low)
}

// sub_14150cb10  name: ShadowSceneNode::AddLight  // src: COMMONLIB (CommonLibSSE-po3)
int ShadowSceneNode::AddLight(BSLight* light /* src: GUESS (high) */) {
    SKD_FN(14150cb10);
    Struct_14150cb10_lockGuard* lockGuard;  // src: GUESS (medium)
    BSAutoLock_BSSpinLock_ctor(&lockGuard, &this->lightQueueLock);
    char* addQueue = (char*)&this->lightQueueAdd;  // src: GUESS (medium)
    AllocFn allocator;  // src: GUESS (medium)
    allocator.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    allocator.arr = addQueue;
    unsigned slot = BSTArrayBase_AddUninitialized(&this->lightQueueAdd.size, &allocator,  // src: GUESS (low)
                                                  this->lightQueueAdd.capacity, 8u);  // src: GUESS (medium)
    if (slot != 0xFFFFFFFFu) {
        *(void**)(*(char**)addQueue + 8 * (unsigned long long)slot) = light;
        if (light)
            _InterlockedIncrement((volatile long*)&light->_refCount);
    }
    long long portalGraphBits = (long long)this->portalGraph;  // src: GUESS (medium)
    *(long long*)&light->portalGraph = portalGraphBits;
    Struct_14150cb10_lockGuard* lockOwner = lockGuard;  // src: GUESS (medium)
    if (lockOwner) {
        _mm_lfence();
        unsigned threadId = GetCurrentThreadId();  // src: GUESS (high)
        if (lockOwner->owningThread == threadId) {
            if (lockOwner->lockCount == 1) {
                lockOwner->owningThread = 0;
                _mm_mfence();
                return _InterlockedCompareExchange((volatile long*)&lockOwner->lockCount, 0, 1);
            } else {
                _InterlockedDecrement((volatile long*)&lockOwner->lockCount);
            }
        }
        return threadId;
    }
    return portalGraphBits;
}

// sub_14150cff0  name: ShadowSceneNode::RemoveLight  // src: COMMONLIB (CommonLibSSE-po3)
// sub_14150cff0 -- if (target && this->+0x300): scan the array at +0x130/+0x140(count) then the one at +0x148/+0x158 for the
// first element whose +0x48 == target; hold a ref on it and call sub_14150d120((ShadowSceneNode*)this, &held). (src: GUESS (low))
void ShadowSceneNode::RemoveLight(NiPointLight* target /* src: GUESS (medium) light being removed */) {
    SKD_FN(14150cff0);
    if (target && (*(char*)&this->allowLightRemoveQueues)) {
        unsigned count = this->activeLights.size;  // src: GUESS (medium) element count of activeLights
        char** it = count ? ((char**)this->activeLights.data) : 0;  // src: GUESS (medium) scan cursor
        for (;;) {
            char** end = count ? &((char**)this->activeLights.data)[(unsigned long long)count] : 0;  // src: GUESS (medium) end of activeLights scan
            if (it == end) break;
            char* light = *it;  // src: GUESS (medium) BSLight entry being tested
            if (light && (long long)((BSLight*)light)->light == (long long)target) {
                Hold hold(light);  // src: GUESS (medium) keeps the light alive during removal
                this->RemoveLight((unsigned long long*)&hold.p);  // src: GUESS (low)
                return;
            }
            it++;
        }
        count = this->activeShadowLights.size;
        it = count ? ((char**)this->activeShadowLights.data) : 0;
        for (;;) {
            char** end = count ? &((char**)this->activeShadowLights.data)[(unsigned long long)count] : 0;  // src: GUESS (low) end of shadow-light scan
            if (it == end) return;
            char* light = *it;  // src: GUESS (low)
            if (light && (long long)((BSLight*)light)->light == (long long)target) break;
            it++;
        }
        char* light = *it;  // src: GUESS (low)
        Hold hold(light);  // src: GUESS (low)
        this->RemoveLight((unsigned long long*)&hold.p);  // src: GUESS (low)
    }
}

// sub_14150e090  name: ShadowSceneNode::RemoveAllLights  // src: COMMONLIB (CommonLibSSE-po3)
// sub_14150e090 -- detach every child from a scene/collection node (`self`):
// for each non-null NiRefObject in the BSTArrays at +0x130 (size +0x140) and +0x148 (size +0x158),
// call sub_14150d120(self, NiPointer(child)) (temporary strong ref, refcount at +8, DeleteThis = vfunc 1);
// then, for the slot array at +0x230 (size +0x240), mark each live entry's +0x520 as 0xff and null the slot.
void ShadowSceneNode::RemoveAllLights() {
    SKD_FN(14150e090);
    for (char* obj : *(PtrArray*)&this->activeLights) {  // src: GUESS (medium)
        if (obj) {
            NiPtr p(obj);
            this->RemoveLight((unsigned long long*)&p);
        }
    }
    for (char* obj : *(PtrArray*)&this->activeShadowLights) {  // src: GUESS (medium)
        if (obj) {
            NiPtr p(obj);
            this->RemoveLight((unsigned long long*)&p);
        }
    }
    for (u32 i = 0; i < (u32)this->shadowLightsAccum.size; ++i) {
        BSShadowLight* entry = this->shadowLightsAccum.items[i];  // src: GUESS (medium)
        if (entry) {
            entry->maskIndex = 0xff;
            ((char**)this->shadowLightsAccum.data)[i] = 0;
        }
    }
}

// sub_14150ff00  name: ShadowSceneNode::InvalidateShadowAccumFlags  // src: FO4_PDB (?InvalidateShadowAccumFlags@ShadowSceneNode@@QEAAXXZ, matched within its source file (tools: small pool), confidence: medium: score 12.1, gap 5.2)
// Clears pointer array entries at +0x230 (count +0x240) and marks each element's +0x520 field as 0xFF.
void ShadowSceneNode::InvalidateShadowAccumFlags() {
    SKD_FN(14150ff00);
    ShadowSceneNode* self = this;
    for (uint32_t i = 0; i < self->shadowLightsAccum.size; ++i) {
        Elem* e = ((Elem**)self->shadowLightsAccum.data)[i];
        if (e) {
            e->idx = 0xFF;
            ((Elem**)self->shadowLightsAccum.data)[i] = nullptr;
        }
    }
}

namespace {
namespace portals {
constexpr unsigned kTag = 0x20;
constexpr unsigned kNoIndex = 0xFFFFFFFF;

struct PortalTagScope {
    unsigned old;
    __forceinline PortalTagScope() : old(core1_tlsAllocTag) { core1_tlsAllocTag = kTag; }
    __forceinline ~PortalTagScope() { core1_tlsAllocTag = old; }
};

// BSScrapArray<BSMultiBoundRoom*>
struct RoomArray {
    void* block = nullptr;              // 00
    BSMultiBoundRoom** data = nullptr;  // 08
    unsigned capacity = 0;              // 10
    unsigned _pad_14;
    unsigned size;  // 18

    __forceinline RoomArray() { BSTArrayBase_ctor((char*)&size); }
    __forceinline ~RoomArray() {
        if (data) {
            BSScrapArrayAllocator_Deallocate(this);
            size = 0;
        }
        ((void (*)(unsigned*))BSTArrayBase_dtor_e0ca0)(&size);
    }
    __forceinline unsigned AddEntry() {
        struct {
            const void* vtable;
            void* array;
        } functor = {vtbl_1417efb40, this};
        return BSTArrayBase_AddUninitialized(&size, &functor, capacity, sizeof(*data));
    }
    __forceinline void Add(BSMultiBoundRoom* room) {
        const unsigned index = AddEntry();
        if (index != kNoIndex)
            data[index] = room;
    }
    __forceinline BSMultiBoundRoom* TakeFirst() {
        BSMultiBoundRoom* first = data[0];
        if (size == 1) {
            size = 0;
        } else {
            BSTArrayBase_MoveItems(&size, (char*)data, 0, 1, size - 1, sizeof(*data));
            --size;
        }
        return first;
    }
};

// A node of NiTPointerList
struct ListNode {
    ListNode* next;                     // 00
    ListNode* previous;                 // 08
    void* element;                      // 10
};

// Calls the function for each element; the function may remove the element's node.
template <class Function>
__forceinline void ForEach(const clib::NiTPointerList& list, Function function) {
    for (auto* node = (const ListNode*)list.head; node;) {
        void* element = node->element;
        node = node->next;
        function(element);
    }
}

// What the functions of the compound frustum do
__forceinline BSCompoundFrustum* NewFrustum() { return (BSCompoundFrustum*)BSCompoundFrustum_Allocate(); }
__forceinline void StartIntersection(BSCompoundFrustum* frustum) { BSCompoundFrustum_StartGroupIntersection((char*)frustum); }
__forceinline void EndGroup(BSCompoundFrustum* frustum) { BSCompoundFrustum_EndGroup(frustum); }
__forceinline void AddPortal(BSCompoundFrustum* frustum, BSPortal* portal) { BSCompoundFrustum_AddPortal((char*)frustum, (char*)portal, 0); }
__forceinline void Append(BSCompoundFrustum* frustum, void* other) { BSCompoundFrustum_AddCompoundFrustum(frustum, (Struct_140ff79c0*)other); }
__forceinline bool HasOperations(const BSCompoundFrustum* frustum) { return frustum && frustum->freeOp; }

__forceinline void AddShapes(BSCompoundFrustum* frustum, const clib::NiTPointerList& shapes, const BSCompoundFrustum* from) {
    ForEach(shapes, [=](void* shape) { BSCompoundFrustum_AddOcclusionShapeIfVisible(frustum, (char*)shape, (void*)from); });
}

// The shapes that hide things at the place where the walk starts
__forceinline void AddFirstShapes(BSCompoundFrustum* frustum, const clib::NiTPointerList& shapes, void* viewPlanes) {
    if (!shapes.numItems)
        return;
    char isFirst = 1;
    ForEach(shapes, [&](void* shape) {
        if (shape)
            BSCompoundFrustum_AddOcclusionShapeIfBaseVisible((char*)frustum, (char*)shape, viewPlanes, &isFirst);
    });
    if (!isFirst)
        EndGroup(frustum);
}

// What can be seen through the portal and also from the place before it
__forceinline void AddClippedByPortal(BSCompoundFrustum* frustum, BSCompoundFrustum* from, BSPortal* portal) {
    char* clipped = g_BSCompoundFrustum;
    BSCompoundFrustum_Reset(clipped);
    BSCompoundFrustum_BuildForPortal(clipped, from, (char*)portal);
    Append(frustum, clipped);
}

// Whether the planes of all four sides are in use (BSOcclusionPlane marks in unkF0 the sides it leaves out)
__forceinline bool HasAllSides(const BSPortal* portal) {
    for (uint8_t isLeftOut : portal->disabledPlanes) {
        if (isLeftOut)
            return false;
    }
    return true;
}

// The place is seen already: now also through this portal.
__forceinline void Widen(BSCompoundFrustum* frustum, BSCompoundFrustum* from, BSPortal* portal, const clib::NiTPointerList& shapes) {
    BSCompoundFrustum_MakeIntoUnion((char*)frustum);
    if (from->freeOp || shapes.numItems) {
        StartIntersection(frustum);
        if (from->freeOp)
            Append(frustum, from);
    }
    AddPortal(frustum, portal);
    AddShapes(frustum, shapes, from);
    EndGroup(frustum);
    if (from->freeOp || shapes.numItems)
        EndGroup(frustum);
}

// The portal leads outside, where nothing is seen yet.
__forceinline void StartOutside(BSCompoundFrustum* frustum, BSCompoundFrustum* from, BSPortal* portal, const clib::NiTPointerList& shapes) {
    if (from->freeOp || shapes.numItems) {
        StartIntersection(frustum);
        if (from->freeOp)
            AddClippedByPortal(frustum, from, portal);
    }
    AddPortal(frustum, portal);
    AddShapes(frustum, shapes, from);
    if (from->freeOp || shapes.numItems)
        EndGroup(frustum);
    if (!from->freeOp && HasAllSides(portal))
        frustum->skipViewFrustum = true;
}

// The portal leads to a room where nothing is seen yet.
__forceinline void StartRoom(BSCompoundFrustum* frustum, BSCompoundFrustum* from, BSPortal* portal, const clib::NiTPointerList& shapes,
                             NiCamera* camera) {
    constexpr int kMaxOperations = 0x19;  // more are too slow; the room is then seen through the portal alone
    BSCompoundFrustum_SetCamera(frustum, camera);
    if ((int)from->freeOp > kMaxOperations)
        from = nullptr;
    if (HasOperations(from) || shapes.numItems) {
        StartIntersection(frustum);
        if (HasOperations(from))
            AddClippedByPortal(frustum, from, portal);
    }
    AddPortal(frustum, portal);
    AddShapes(frustum, shapes, from);
    if (HasOperations(from) || shapes.numItems) {
        if (frustum->freeOp == 1)
            BSCompoundFrustum_SetCamera(frustum, camera);  // the group is empty
        else
            EndGroup(frustum);
    }
    if (!from || from->skipViewFrustum || (!from->freeOp && HasAllSides(portal)))
        frustum->skipViewFrustum = true;
}

struct Walk {
    ShadowSceneNode* scene;
    BSCullingProcess* process;
    NiCamera* camera;
    BSPortalGraphEntry* entry;
    BSMultiBoundRoom* start;  // null: outside
    bool takesAll;  // all rooms, seen or not
    RoomArray* rooms;  // still to visit

    __forceinline BSCompoundFrustum* Outside() const { return (BSCompoundFrustum*)&entry->compoundFrustum; }
    __forceinline BSCompoundFrustum* FrustumOf(void* node) const { return (BSCompoundFrustum*)entry->GetVisibilityFromMap((NiNode*)node); }
    __forceinline void SetFrustum(void* node, BSCompoundFrustum* frustum) const { entry->AddVisibilityToMap((BSMultiBoundRoom*)node, frustum); }

    __forceinline void Start(void* viewPlanes) const {
        BSCompoundFrustum_SetCamera(Outside(), camera);
        if (!start) {
            if (!takesAll)
                AddFirstShapes(Outside(), scene->portalGraph->occlusionShapes, viewPlanes);
            rooms->data[rooms->AddEntry()] = nullptr;  // retail does not check the index here
            return;
        }
        BSCompoundFrustum* frustum = NewFrustum();
        BSCompoundFrustum_SetCamera(frustum, camera);
        if (!takesAll)
            AddFirstShapes(frustum, start->occluderList, viewPlanes);
        SetFrustum(start, frustum);
        rooms->Add(start);
    }

    __forceinline void LookInto(BSMultiBoundRoom* next, BSCompoundFrustum* from, BSPortal* portal) const {
        if (!next) {
            const clib::NiTPointerList& shapes = scene->portalGraph->occlusionShapes;
            if (Outside()->freeOp)
                Widen(Outside(), from, portal, shapes);
            else
                StartOutside(Outside(), from, portal, shapes);
            return;
        }
        BSCompoundFrustum* frustum = FrustumOf(next);
        if (frustum && frustum->freeOp) {
            Widen(frustum, from, portal, next->occluderList);
            return;
        }
        if (!frustum)
            frustum = NewFrustum();
        StartRoom(frustum, from, portal, next->occluderList, camera);
        if (!FrustumOf(next))
            SetFrustum(next, frustum);
    }

    __forceinline void GoThrough(BSPortal* portal, BSMultiBoundRoom* room, BSCompoundFrustum* from) const {
        if (!portal || FrustumOf(portal->sharedGeometry))
            return;
        if (!from->skipViewFrustum && !process->TestBaseVisibility2(portal))
            return;
        if (!takesAll && !BSCompoundFrustum_ProcessPlane((char*)from, portal))
            return;
        BSMultiBoundRoom* next = portal->entranceRoom != room ? portal->entranceRoom : portal->exitRoom;
        if (next == room)
            return;
        if (next != start) {
            rooms->Add(next);
            if (!takesAll)
                LookInto(next, from, portal);
            else if (next && !FrustumOf(next))
                SetFrustum(next, NewFrustum());
        }
        SetFrustum(portal->sharedGeometry, NewFrustum());
    }

    __forceinline void Visit(BSMultiBoundRoom* room) const {
        const clib::NiTPointerList* doors;
        BSCompoundFrustum* frustum;
        if (room) {
            BSPortalGraphEntry_AddRoomToAccumList(entry, room);
            doors = (const clib::NiTPointerList*)&room->portalList.head;  // the room's portals
            frustum = FrustumOf(room);
        } else {
            entry->visibleUnboundSpace = true;
            doors = &scene->portalGraph->portals;
            frustum = Outside();
        }
        BSCompoundFrustum_PrethreadOpList((Struct_140ff79c0*)frustum);
        ForEach(*doors, [=](void* portal) { GoThrough((BSPortal*)portal, room, frustum); });
    }
};
}  // namespace portals
}  // namespace

// sub_1415100b0  name: ShadowSceneNode::UpdateRoomAndPortalVisibility  // src: FO4_PDB (ShadowSceneNode::UpdateRoomAndPortalVisibility, grow rv6 G1)
// Finds the rooms that can be seen: starts in the camera's room (or outside) and goes through the portals from room to room. For each
// room the graph's entry gets a compound frustum, which is what the portals on the way let through. Returns the thread's allocation tag.
unsigned* ShadowSceneNode::UpdateRoomAndPortalVisibility(BSMultiBoundRoom* start, BSCullingProcess* process, Struct_140fe6d90* viewPlanes, char forgetsOutside, char takesAll) {
    SKD_FN(1415100b0);
    using namespace portals;
    const PortalTagScope tag;
    RoomArray unused;  // retail makes it and never fills it
    RoomArray rooms;
    Walk walk;
    walk.scene = this;
    walk.process = process;
    walk.camera = process->camera;
    walk.entry = process->portalGraphEntry;
    walk.start = start;
    walk.takesAll = takesAll != 0;
    walk.rooms = &rooms;
    if (forgetsOutside)
        walk.entry->visibleUnboundSpace = false;
    walk.Start(viewPlanes);
    while (rooms.size)
        walk.Visit(rooms.TakeFirst());
    return &core1_tlsAllocTag;
}

// sub_141510940  name: ShadowSceneNode::BuildSharedCompoundFrustum  // src: COMMONLIB (CommonLibSSE-po3)
// sub_141510940 -- (alloc tag 0x20) get or create the portal-graph entry for `cell` (+0x128 key) in the graph
// map at scene+0x30190 (sub_140fd9900 / sub_140ff7350 + sub_140fd98a0), stamp it with the scene time (+0x18),
// resolve its two linked rooms (+0x118 / +0x120, default room at map+0x68), and unless a linked room is known
// but still unloaded, link the entry to the ready rooms (sub_140ff8820, batched by sub_140ff7d30/7d90 when both)
// and rebuild it (sub_140ff9280, sub_140ff9360). Returns the entry. EH unwind map: TagScope sub_140147420.
char* ShadowSceneNode::BuildSharedCompoundFrustum(BSCullingProcess* scene, BSPortal* cell) {
    SKD_FN(141510940);
    TagScope_141510940 ts(0x20);
    NiCamera* camera = scene->camera;
    BSPortalGraphEntry* map = scene->portalGraphEntry;
    char* e = (char*)map->GetVisibilityFromMap((NiNode*)cell->sharedGeometry);
    if (e) {
        BSCompoundFrustum_SetCamera(e, scene->camera);
    } else {
        e = BSCompoundFrustum_Allocate();
        BSCompoundFrustum_SetCamera(e, scene->camera);
        map->AddVisibilityToMap((BSMultiBoundRoom*)cell->sharedGeometry, e);
    }
    BSMultiBoundRoom* entranceRoom = cell->entranceRoom;
    BSMultiBoundRoom* exitRoom = cell->exitRoom;
    // a null room link falls back to the default room stored inline at map+0x68
    Struct_1415100b0* a = (Struct_1415100b0*)(entranceRoom ? (char*)map->GetVisibilityFromMap(entranceRoom) : (char*)&map->compoundFrustum);
    Struct_1415100b0* b = (Struct_1415100b0*)(exitRoom ? (char*)map->GetVisibilityFromMap(exitRoom) : (char*)&map->compoundFrustum);
    bool va = entranceRoom ? a != 0 : map->visibleUnboundSpace;
    bool vb = exitRoom ? b != 0 : map->visibleUnboundSpace;
    bool ra;
    if (entranceRoom)
        ra = va && a->unkBC != 0;
    else
        ra = map->compoundFrustum.unkBC == 0;
    bool rb;
    if (exitRoom)
        rb = vb && b->unkBC != 0;
    else
        rb = map->compoundFrustum.unkBC == 0;
    BSCompoundFrustum_SetCamera(e, camera);
    // a linked room is known but not loaded yet: bail out before linking
    if ((va && a->unkBC == 0) || (vb && b->unkBC == 0)) return e;
    if (ra) {
        if (rb) {
            BSCompoundFrustum_StartGroupUnion(e);
            BSCompoundFrustum_AddCompoundFrustum((BSCompoundFrustum*)e, (Struct_140ff79c0*)a);
            BSCompoundFrustum_AddCompoundFrustum((BSCompoundFrustum*)e, (Struct_140ff79c0*)b);
            ((BSCompoundFrustum*)e)->EndGroup();
        } else {
            BSCompoundFrustum_AddCompoundFrustum((BSCompoundFrustum*)e, (Struct_140ff79c0*)a);
        }
    } else if (rb) {
        BSCompoundFrustum_AddCompoundFrustum((BSCompoundFrustum*)e, (Struct_140ff79c0*)b);
    }
    BSCompoundFrustum_RemoveEmptyGroups(e);
    BSCompoundFrustum_PrethreadOpList((Struct_140ff79c0*)e);
    return e;
}

// sub_141511980  name: ShadowSceneNode::SetPortalGraph  // src: COMMONLIB (CommonLibSSE-po3)
// sub_141511980 -- switch a manager (`self`) to a new scene/cell context `ctx` (+0x228).
// Same context: just re-store.  Otherwise, under the two reentrant spin locks at +0x1a8 and +0x1f8,
// with the "ready" byte +0x300 cleared: release-and-clear the six NiPointer arrays at +0x160/+0x178/
// +0x190/+0x1c8/+0x1e0/+0x1b0; then for every object in the old context's pointer array (+0x40, size
// +0x50) unlink it from each owner's back-reference array (owner+0xd8, size +0xe8) listed in its own
// array (+0x180, size +0x190) and free that list, and do the same for each linked value in its
// +0x138 list (via value->+0x128 sub-record arrays, back-refs at +0xf0/+0x100); finally free the old
// context's 0x18-byte node list at +0x10 (count +0x20).  Set +0x300 again, drop the locks, flush
// (sub_14150e090, sub_14150d410(self, 0), sub_14150dbf0(self,0)) and store the new context.
void ShadowSceneNode::SetPortalGraph(BSPortalGraph* ctx) {
    SKD_FN(141511980);
    if (((char*)ctx) == ((char*)this->portalGraph)) {
        this->portalGraph = ctx;
    } else {
        {
            SpinGuard g1((char*)&this->lightQueueLock);
            SpinGuard g2((char*)&this->objectListLock);
            this->allowLightRemoveQueues = 0;
            ClearRefArray_141511980((char*)&this->lightQueueAdd);
            ClearRefArray_141511980((char*)&this->lightQueueRemove);
            ClearRefArray_141511980((char*)&this->lightQueueUpdate);
            ClearRefArray_141511980((char*)&this->objectList1);
            ClearRefArray_141511980((char*)&this->objectList2);
            ClearRefArray_141511980((char*)&this->litGeometry);
            if (this->portalGraph) {
                for (char** it = Begin((char*)&this->portalGraph->rooms.data); it != End((char*)&this->portalGraph->rooms.data);) {
                    Struct_141511980_e* e = (Struct_141511980_e*)*it++;
                    if (!e) continue;
                    for (u32 i = 0; i < (u32)e->ownerCount; ++i) RemoveValue(((char**)e->owners)[i] + 0xd8, (char*)e);
                    if (e->owners) {
                        BSTArrayHeapAllocator_Deallocate((clib::BSTArray<void>*)&e->owners);
                        e->ownerCount = 0;
                    }
                    for (Node_141511980* n = (Node_141511980*)e->linkedObjects; n;) {
                        Struct_141511980_v* v = n->value;
                        n = n->next;
                        if (!v) continue;
                        Struct_141511980_sub* sub = v->portalData;
                        int cnt = sub->count;
                        if (cnt > 0) {
                            for (int k = 0; k < cnt; ++k) RemoveValue((*(char***)&v->portalData->entries)[k] + 0xf0, (char*)v);
                            sub = v->portalData;
                        }
                        if (sub->entries) {
                            BSTArrayHeapAllocator_Deallocate((clib::BSTArray<void>*)&sub->entries);
                            sub->count = 0;
                        }
                    }
                }
                BSPortalGraph* c = this->portalGraph;
                for (Node_141511980* n = (Node_141511980*)c->occlusionShapes.head; n;) {
                    Node_141511980* nx = n->next;
                    n->value = 0;
                    operator_delete_sized(n, 0x18);
                    n = nx;
                }
                c->occlusionShapes.numItems = 0;
                c->occlusionShapes.head = 0;
                c->occlusionShapes.tail = 0;
            }
            this->allowLightRemoveQueues = 1;
        }
        this->RemoveAllLights();
        this->ProcessQueuedLights(0);
        this->ProcessQueuedRemovals(0);
        this->portalGraph = ctx;
    }
}

// sub_141514280  name: ShadowSceneNode::~ShadowSceneNode  // src: COMMONLIB (vtable slot 0x0: ~ShadowSceneNode() override)
// deleting dtor: sub_14150c000(this); if (flags & 1) free(this, 0x308); return this
ShadowSceneNode* ShadowSceneNode::DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(141514280);
    this->Destruct();
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x308);
    return this;
}

// sub_1415389b0  name: ShadowSceneNode::UpdateShadowLights  // src: GUESS (confidence: medium) (iterates shadow lights in the scene node, selects up to four active ones, projects bounding spheres )
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1415389b0: updates shadow/light scene nodes, projects bounding spheres to screen-space scissor rects
// static
void ShadowSceneNode::UpdateShadowLights() {
    SKD_FN(1415389b0);
    unsigned int idx = 0;  // src: GUESS (medium)
    int activeCount = 0;  // src: GUESS (medium)
    ShadowSceneNode* mgr = (*(ShadowSceneNode**)&g_pMainShadowSceneNode);
    float* cam = ((float*)g_pSceneGraph_2->camera);  // src: GUESS (medium)
    bool flag = g_Main_DrawWorld_Init_flag && (g_ProcessPendingHandleQueue_BSTArrayBase != 0);  // src: GUESS (medium)

    if (!g_BSShaderManager_RenderShadowAndFirstPersonPass_flag) {
        BSShadowDirectionalLight* primary = mgr->sunShadowDirLight;  // src: GUESS (medium)
        ((void (*)(char*, unsigned int*, int, int))(*(BSShadowDirectionalLight_vtbl**)(primary))->Accumulate)((char*)primary, &g_ShadowSceneNode_UpdateShadowCullingJobs_data, 0, 0);
        if (flag) {
            BSShadowLight_UpdateShadowSlots(primary);
            *(bool*)&primary->hasFocusShadows = true;
            g_ShadowSceneNode_UpdateShadowCullingJobs_flag = true;
            g_ShadowSceneNode_UpdateShadowLights_ptr = nullptr;
        }
        if (primary->lensFlareData != nullptr) {
            sub_14153b0e0(primary);
        }
        activeCount = 1;
    }

    if (flag && !g_ShadowSceneNode_UpdateShadowCullingJobs_flag) {
        for (unsigned int i = 0; i < *(uint16_t*)&mgr->activeShadowLights.size; ++i) {
            BSShadowLight* item = mgr->GetShadowLight(i);  // src: GUESS (medium)
            if (item) {
                bool match = (g_ShadowSceneNode_UpdateShadowLights_ptr == (char*)item) && !g_ShadowSceneNode_UpdateShadowCullingJobs_flag;  // src: GUESS (medium)
                *(bool*)&item->hasFocusShadows = match;
                g_ShadowSceneNode_UpdateShadowCullingJobs_flag = match;
            }
        }
    }

    g_ShadowSceneNode_UpdateShadowLights_ptr = nullptr;

    if (*(uint16_t*)&mgr->activeShadowLights.size != 0) {
        do {
            BSShadowLight* item = mgr->GetShadowLight(idx);  // src: GUESS (medium)
            if (item) {
                Struct_1415389b0_subObj* subObj = nullptr;  // src: GUESS (medium)
                BSPortalGraphEntry* portalEntry = nullptr;  // src: GUESS (medium)
                if (activeCount < 4 && item->UpdateCamera((NiCamera*)cam) && (subObj = (Struct_1415389b0_subObj*)((void**)item->shadowMapDataList.data)[28]) != nullptr && (portalEntry = (BSPortalGraphEntry*)subObj->portalEntry) != nullptr && BSPortalGraphEntry_GetHasSharedVisibleRoom(*(void**)&((BSCullingProcess*)(*g_pBSCullingProcess))->portalGraphEntry, portalEntry)) {
                    if (*(bool*)&item->hasFocusShadows || (!g_ShadowSceneNode_UpdateShadowCullingJobs_flag && item->GetIsFrustumOrDirectionalLight())) {
                        item->UpdateShadowMapCameras(cam);
                        item->UpdateShadowSlots();
                        *(bool*)&item->hasFocusShadows = true;
                        g_ShadowSceneNode_UpdateShadowCullingJobs_flag = true;
                        g_ShadowSceneNode_UpdateShadowLights_ptr = (char*)item;
                    }

                    mgr->UpdateQueuedLight(item);
                    ShadowSceneNode_SetShadowAccumFlag(mgr, item, g_ShadowSceneNode_UpdateShadowCullingJobs_data, 1);

                    unsigned int id = g_ShadowSceneNode_UpdateShadowCullingJobs_int;  // src: GUESS (medium)
                    g_ShadowSceneNode_UpdateShadowCullingJobs_int = id + 1;
                    float* node = (float*)item->light;  // src: GUESS (medium)
                    item->maskIndex = id;

                    float dx = ((NiLight*)node)->world.translate.x - ((NiCamera*)cam)->world.translate.x;  // src: GUESS (medium)
                    float dy = ((NiLight*)node)->world.translate.y - ((NiCamera*)cam)->world.translate.y;  // src: GUESS (medium)
                    float dz = ((NiLight*)node)->world.translate.z - ((NiCamera*)cam)->world.translate.z;  // src: GUESS (medium)
                    float radius = ((NiLight*)node)->radius.x;  // src: GUESS (medium)

                    Vec3 minPt = {0.0f, 0.0f, 0.0f};  // src: GUESS (medium)
                    Vec3 maxPt = {0.0f, 0.0f, 0.0f};  // src: GUESS (medium)

                    float distSq = (dy * dy + dx * dx) + dz * dz;  // src: GUESS (medium)
                    float dist = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(distSq)));  // src: GUESS (medium)

                    float minX, minY, maxX, maxY;  // src: GUESS (medium)
                    if (dist < radius + ((NiCamera*)cam)->viewFrustum.fNear) {
                        g_ShadowSceneNode_UpdateShadowCullingJobs_int_2 |= (1u << g_ShadowSceneNode_UpdateShadowCullingJobs_data);
                        minY = -1.0f;
                        minX = -1.0f;
                        minPt.y = -1.0f;
                        maxY = 1.0f;
                        minPt.x = -1.0f;
                        maxX = 1.0f;
                        maxPt.y = 1.0f;
                        maxPt.x = 1.0f;
                    } else {
                        float sphere[4];  // src: GUESS (medium)
                        float invDist = 1.0f / dist;  // src: GUESS (medium)
                        sphere[0] = ((NiLight*)node)->world.translate.x - (dx * radius) * invDist;
                        sphere[1] = ((NiLight*)node)->world.translate.y - (dy * radius) * invDist;
                        sphere[2] = ((NiLight*)node)->world.translate.z - (dz * radius) * invDist;
                        sphere[3] = radius;
                        NiCamera_ScreenSpaceBoundBound((NiCamera*)cam, sphere, &minPt, &maxPt, 0.00001f);
                        minY = minPt.y;
                        minX = minPt.x;
                        maxY = maxPt.y;
                        maxX = maxPt.x;
                    }

                    float scaleX = (g_DynamicResolution_Execute_int != 0) ? 1.0f : g_DynamicResolution_Execute_float;  // src: GUESS (medium)
                    uint64_t width = (float)g_BSGraphics_Renderer_UpdateShadowLights_int * scaleX;  // src: GUESS (medium)

                    float scaleY = (g_DynamicResolution_Execute_int != 0) ? 1.0f : g_DynamicResolution_Execute_float_2;  // src: GUESS (medium)
                    uint64_t height = (float)g_BSGraphics_Renderer_UpdateShadowLights_int_2 * scaleY;  // src: GUESS (medium)

                    float fHeight = (float)(uint32_t)height;  // src: GUESS (medium)
                    item->projectedBoundingBox.unk0C = (0.5f - maxY * 0.5f) * fHeight;
                    item->projectedBoundingBox.unk08 = (0.5f - minY * 0.5f) * fHeight;

                    float fWidth = (float)(uint32_t)width;  // src: GUESS (medium)
                    item->projectedBoundingBox.unk00 = ((minX + 1.0f) * 0.5f) * fWidth;
                    item->projectedBoundingBox.unk04 = ((maxX + 1.0f) * 0.5f) * fWidth;

                    ((void (*)(char*, unsigned int*, int, int))(*(BSShadowLight_vtbl**)(item))->Accumulate)((char*)item, &g_ShadowSceneNode_UpdateShadowCullingJobs_data, activeCount, 0);
                    if (item->lensFlareData != nullptr) {
                        sub_14153b0e0(item);
                    }
                    ++activeCount;
                } else {
                    BSPortalGraphEntry_ClearVisibility((BSPortalGraphEntry*)item->cullingProcess->portalGraphEntry);
                    item->ReturnShadowmaps();
                }
            }
            ++idx;
        } while (idx < *(uint16_t*)&mgr->activeShadowLights.size);
    }

    mgr->firstPersonShadowMask = g_ShadowSceneNode_UpdateShadowCullingJobs_int_2;
    g_ShadowSceneNode_UpdateShadowLights_int = activeCount;
}
