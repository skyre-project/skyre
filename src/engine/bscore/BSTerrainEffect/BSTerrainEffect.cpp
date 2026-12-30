// BSTerrainEffect: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSTerrainEffect.h
#include "polymorphic_object.h"
#include "types/BSHandleRefObject.h"
#include "types/NiTimeController.h"
#include "types/Actor.h"
#include "types/TES.h"
#include "types/BSTempEffect.h"
#include <stdint.h>
#include <intrin.h>
#include <new>
#include <stddef.h>
#include "types/BSFadeNode.h"
#include "types/TESObjectCELL.h"
#include "types/bhkWorld.h"
#include "types/NiNode.h"
#include "types/NiControllerSequence.h"
#include "types/BSTerrainEffect.h"
#include "types/TESObjectREFR.h"
#include "types/NiObjectNET.h"
#include "types/NiAVObject.h"
#include "types/NiMultiTargetTransformController.h"
#include "types/NiObject.h"
#include "types/NiRefObject.h"
#include "skd_ints.h"
#include <cstddef>
#include <emmintrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1404b7590_inner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404b7590_inner {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404b7590_inner) == 0xC, "Struct_1404b7590_inner layout");
}

namespace {
// Struct_1404b7170_vtbl: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404b7170_vtbl {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1404b7170_vtbl) == 0x10, "Struct_1404b7170_vtbl layout");
}

namespace {
// Struct_1404b7590_resolved: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404b7590_resolved {
    void* movementController;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404b7590_resolved) == 0x8, "Struct_1404b7590_resolved layout");
}

namespace {
// Struct_1404b7170_res120: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404b7170_res120 {
    unsigned char _pad_0[0x50];
    void* sequences;  // 50  src: GUESS (medium)
    unsigned char _pad_58[0x2];
    unsigned short sequenceCount;  // 5A  src: GUESS (medium)
    unsigned char _pad_5C[0x4];
};
static_assert(sizeof(Struct_1404b7170_res120) == 0x60, "Struct_1404b7170_res120 layout");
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
extern "C" BSTempEffect* BSTempEffect_ctor_a9860(char* self, void* obj, float f);  // 1404a9860
extern "C" void BSTEventSource_PositionPlayerEvent_RegisterSink(char* self, void* key);  // 1404b8a50
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" void* vtbl_1418d8818[];
extern "C" void* vtbl_1418d89d8[];
extern "C" __m128 DAT_14331d790;
extern "C" float DAT_1420ced88;
extern "C" float DAT_1420ced8c;
extern "C" float DAT_1420ced90;
extern "C" char* DAT_143230778;
extern "C" void dtor_1404b6fa0(void*);
extern "C" void dtor_140ce0cc0(void*);
extern "C" void dtor_140ce0980(void*);
extern "C" void dtor_1404b6fb0(void*);
namespace {

struct BaseObj {
    char pad[0x30];
    __forceinline BaseObj() {
        BSTempEffect_ctor_a9860((char*)this, nullptr, 0.0f);
    }
    __forceinline ~BaseObj() {
        dtor_1404b6fa0(this);
    }
};

struct SubCB0 {
    char pad[0x10];
    __forceinline SubCB0() {
        BSTArrayHeapAllocator_ctor((char*)this);
    }
    __forceinline ~SubCB0() {
        dtor_140ce0cc0(this);
    }
};

struct Sub970 {
    char pad[0x08];
    __forceinline Sub970() {
        BSTArrayBase_ctor((char*)this);
    }
    __forceinline ~Sub970() {
        dtor_140ce0980(this);
    }
};

struct PairObj {
    SubCB0 a;
    Sub970 b;
    __forceinline PairObj() {}
    __forceinline ~PairObj() {
        dtor_1404b6fb0(this);
    }
};

struct BSTerrainEffect_1404b6ec0 : BaseObj {
    void* vftable2;
    M128U f38;
    float f48;
    float f4c;
    float f50;
    uint32_t pad54;
    PairObj p1;
    PairObj p2;
    uint64_t f88;
    uint64_t f90;
    uint64_t f98;
    uint64_t fa0;
    uint32_t fa8;
    uint64_t fb0;

    __forceinline BSTerrainEffect_1404b6ec0()
        : BaseObj() {
        *(void***)this = vtbl_1418d8818;
        this->vftable2 = vtbl_1418d89d8;
        this->f38 = g_MapCamera_Init_float;
        this->f48 = NiPoint3_INFINITY_POINT3;
        this->f4c = g_ConstructElem34Range_float;
        this->f50 = g_ConstructElem34Range_float_2;
        _ReadWriteBarrier();
        this->f88 = 0;
        this->f90 = 0;
        this->f98 = 0;
        this->fa0 = 0;
        this->fa8 = 0;
        this->fb0 = 0;
        _ReadWriteBarrier();
        BSTEventSource_PositionPlayerEvent_RegisterSink(g_pPlayer + 0x390, &this->vftable2);
    }
};
static_assert(sizeof(BSTerrainEffect_1404b6ec0) == 0xb8, "BSTerrainEffect_1404b6ec0 layout");
static_assert(offsetof(BSTerrainEffect_1404b6ec0, f38) == 0x38, "BSTerrainEffect_1404b6ec0 layout");
static_assert(offsetof(BSTerrainEffect_1404b6ec0, pad54) == 0x54, "BSTerrainEffect_1404b6ec0 layout");
static_assert(offsetof(BSTerrainEffect_1404b6ec0, f98) == 0x98, "BSTerrainEffect_1404b6ec0 layout");

}
extern "C" NiNode* TESObjectCELL_Get3D(TESObjectCELL* cell);  // 1402be360
extern "C" void BSTerrainEffect_SampleAdjustments(BSTerrainEffect* self, void* arg);  // 1404b7c60
extern "C" void BSTerrainEffect_ApplyAdjustments(void* self);  // 1404b7de0
extern "C" void AttachPhysicsWorldHandlerRecursive(NiObject* node, void* arg);  // 1404b8340
extern "C" void TaskQueueInterface_QueueNodeAttach(void* a, char* p1, char* p2, unsigned char b, unsigned char c);  // 140667a80
extern "C" void TaskQueueInterface_QueueHavokAdd(void* a, BSFadeNode* target, bhkWorld* extra, unsigned d);  // 1406683f0
extern "C" bool TaskQueueInterface_ShouldUseTaskQueue();  // 1406e49e0
extern "C" void NiAVObject_Update(NiAVObject* self, void* arg);  // 140ee0930
extern "C" float DAT_14219e5f0;
extern "C" TES* DAT_1432303b8;
extern "C" void* DAT_143242650;
namespace {

struct RefObj {
    void** vtbl;
    volatile long refCount;
};

struct TempPair {
    RefObj* ptr;
    int val;
    int pad;

    __forceinline TempPair(RefObj* p, int v) : ptr(p) {
        if (p) {
            _InterlockedIncrement(&p->refCount);
        }
        ptr = p;
        val = v;
    }

    __forceinline ~TempPair() {
        RefObj* p = ptr;
        if (p) {
            if (_InterlockedExchangeAdd(&p->refCount, -1) == 1) {
                (*(void(__fastcall**)(RefObj*))((char*)p->vtbl + 8))(p);
            }
        }
    }
};

}
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(unsigned* handle, char** out);  // 14017ebe0
extern "C" char* Actor_QMovementControllerNPC(char* a);  // 1406a51b0
extern "C" int Actor_GetCurrentProcessType(char* a);  // 140675520
extern "C" char DAT_14324fe98[];
extern "C" void NiQuaternion_FromRotation(float* q, const float* m);  // 140ef9250
namespace {
struct RefGuard {
    char* p;
    // releases the resolved reference's handle once the last ref is dropped
    __forceinline ~RefGuard() {
        if (p) {
            volatile long* rc = (volatile long*)(p + 0x28);  // src: GUESS (medium)
            if (((_InterlockedExchangeAdd(rc, -1) - 1) & 0x3FF) == 0) {
                void* sub = p + 0x20;  // src: GUESS (low)
                ((NiRefObject*)sub)->DeleteThis();
            }
        }
    }
};
}
extern "C" char DAT_14331dd58[];
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
namespace {

// Target: the object an entry points to; src: SHAPE (class not known)
struct Struct_1404b7de0_target {
    unsigned char _pad_0[0x48];
    unsigned char unk48[0x20];          // 48, receives the first 32 bytes of the entry
    unsigned int unk68;                 // 68, receives the entry's dword at +0x20
    unsigned int unk6C;                 // 6C
    unsigned int unk70;                 // 70
    float unk74;                        // 74
};
static_assert(offsetof(Struct_1404b7de0_target, unk48) == 0x48, "target unk48");
static_assert(offsetof(Struct_1404b7de0_target, unk68) == 0x68, "target unk68");
static_assert(offsetof(Struct_1404b7de0_target, unk74) == 0x74, "target unk74");
static_assert(sizeof(Struct_1404b7de0_target) == 0x78, "Struct_1404b7de0_target layout");

// Entry: one 0x38-byte record of the lists; src: SHAPE (class not known)
struct Struct_1404b7de0_entry {
    unsigned char unk00[0x20];          // 00, copied to the target
    unsigned int unk20;                 // 20, copied to the target
    unsigned char _pad_24[0x4];
    Struct_1404b7de0_target* target;    // 28  // src: GUESS (confidence: medium) (the object the record is copied into)
    float offset;                       // 30  // src: GUESS (confidence: low) (added to the target's unk74)
    unsigned char _pad_34[0x4];
};
static_assert(offsetof(Struct_1404b7de0_entry, target) == 0x28, "entry target");
static_assert(offsetof(Struct_1404b7de0_entry, offset) == 0x30, "entry offset");
static_assert(sizeof(Struct_1404b7de0_entry) == 0x38, "Struct_1404b7de0_entry layout");

// The effect's two entry lists; src: SHAPE (class not known)
struct Struct_1404b7de0_effect {
    unsigned char _pad_0[0x58];
    Struct_1404b7de0_entry* firstList;  // 58  // src: GUESS (confidence: low)
    unsigned char _pad_60[0x8];
    unsigned int firstCount;  // 68  // src: GUESS (confidence: low)
    unsigned char _pad_6C[0x4];
    Struct_1404b7de0_entry* secondList;  // 70  // src: GUESS (confidence: low)
    unsigned char _pad_78[0x8];
    unsigned int secondCount;  // 80  // src: GUESS (confidence: low)
    unsigned char _pad_84[0x4];
};
static_assert(offsetof(Struct_1404b7de0_effect, firstList) == 0x58, "firstList");
static_assert(offsetof(Struct_1404b7de0_effect, firstCount) == 0x68, "firstCount");
static_assert(offsetof(Struct_1404b7de0_effect, secondList) == 0x70, "secondList");
static_assert(offsetof(Struct_1404b7de0_effect, secondCount) == 0x80, "secondCount");
static_assert(sizeof(Struct_1404b7de0_effect) == 0x88, "Struct_1404b7de0_effect layout");

__forceinline void CommitEntry(Struct_1404b7de0_entry* entry) {
    Struct_1404b7de0_target* target = entry->target;
    const float newValue = entry->offset + target->unk74;
    const unsigned int keep70 = target->unk70;
    const unsigned int keep6C = target->unk6C;
    target->unk70 = keep70;
    target->unk6C = keep6C;
    target->unk74 = newValue;
    target = entry->target;
    _mm_storeu_si128((__m128i*)target->unk48, _mm_loadu_si128((const __m128i*)entry->unk00));
    _mm_storeu_si128((__m128i*)(target->unk48 + 0x10), _mm_loadu_si128((const __m128i*)(entry->unk00 + 0x10)));
    target->unk68 = entry->unk20;
}

__forceinline Struct_1404b7de0_entry* ListBegin(Struct_1404b7de0_entry* const& list, const unsigned int& count) {
    return count ? list : nullptr;
}

__forceinline Struct_1404b7de0_entry* ListEnd(Struct_1404b7de0_entry* const& list, const unsigned int& count) {
    return count ? list + count : nullptr;
}

}

// sub_1404b6ec0  name: BSTerrainEffect::BSTerrainEffect  // src: FO4_PDB (BSTerrainEffect::BSTerrainEffect, name bridge: our GUESS name, sim 0.67, call graph consistent)
// BSTerrainEffect constructor
void* BSTerrainEffect::Construct() {
    SKD_FN(1404b6ec0);
    __assume(this != nullptr);
    return new (this) BSTerrainEffect_1404b6ec0();
}

// sub_1404b7170  name: BSTerrainEffect::BeginEffect  // src: FO4_PDB (order: between 1404b6fd0 and 1404b7590; bytes partly alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 651, here 1035)
// locals: src: GUESS (confidence: medium) (named from their use)
// Updates node transform, quaternion-to-matrix rotation, and scene attachment state.
void BSTerrainEffect::BeginEffect() {
    SKD_FN(1404b7170);
    TESObjectCELL* cell = this->cell;
    if (cell && TESObjectCELL_Get3D(cell) &&
        (NiPoint3_INFINITY_POINT3 != this->location.x ||
         g_ConstructElem34Range_float != this->location.y ||
         g_ConstructElem34Range_float_2 != this->location.z)) {
        unsigned outZ;  // src: GUESS (medium) (out param of sub_1401a53d0, z component)
        g_tes->GetLandHeight((float*)&this->location, &outZ);

        NiAVObject* nodeU = this->model;
        unsigned y = *(unsigned int*)&this->location.y;
        unsigned z = outZ;
        nodeU->local.translate.x = this->location.x;
        *(unsigned int*)&nodeU->local.translate.y = y;
        *(unsigned int*)&nodeU->local.translate.z = z;

        NiAVObject* nodeF = this->model;
        float qx = this->orientation.x;
        float doubledX = qx + qx;
        float qy = this->orientation.y;
        float doubledY = qy + qy;
        float qz = this->orientation.z;
        float doubledZ = qz + qz;
        float qw = this->orientation.w;

        float wx = qw * doubledX;
        float wy = qw * doubledY;
        float wz = qw * doubledZ;
        float xx = qx * doubledX;
        float xy = qx * doubledY;
        float xz = qx * doubledZ;
        float yy = qy * doubledY;
        float yz = qy * doubledZ;
        float zz = qz * doubledZ;

        nodeF->local.rotate.entry[0][0] = 1.0f - (zz + yy);
        nodeF->local.rotate.entry[1][0] = xy + wz;
        nodeF->local.rotate.entry[2][0] = xz - wy;
        nodeF->local.rotate.entry[0][1] = xy - wz;
        nodeF->local.rotate.entry[1][1] = 1.0f - (zz + xx);
        nodeF->local.rotate.entry[2][1] = yz + wx;
        nodeF->local.rotate.entry[0][2] = xz + wy;
        nodeF->local.rotate.entry[1][2] = yz - wx;
        nodeF->local.rotate.entry[2][2] = 1.0f - (yy + xx);

        u64 updateCtx = 0;
        NiAVObject_Update(this->model, &updateCtx);
        ::BSTerrainEffect_SampleAdjustments(this, &this->terrainAdjustments);
        BSTerrainEffect_ApplyAdjustments(this);
        NiAVObject_Update(this->model, &updateCtx);

        NiTimeController* obj18 = this->model->controllers;
        if (obj18) {
            Struct_1404b7170_res120* res120 = (Struct_1404b7170_res120*)((char* (*)(char*))(*(const NiTimeController_vtbl**)((char*)obj18))->AsNiControllerManager)((char*)obj18);  // class: GUESS (confidence: medium) (read, not recorded)
            if (res120 && res120->sequenceCount > 0) {
                NiControllerSequence* elem = (NiControllerSequence*)(*(char**)res120->sequences);
                elem->offset = this->age - fCellAppTime;
                elem->Activate(0, 0, 1.0f, 0.0f, nullptr, 0);
            }
        }

        this->model->flags &= ~8u;

        bhkWorld* newRef = this->cell->GetbhkWorld();
        bhkWorld* oldRef = this->physicsWorld;
        if (oldRef != newRef) {
            if (newRef) {
                _InterlockedIncrement(&*(volatile long*)&newRef->_refCount);
            }
            this->physicsWorld = newRef;
            if (oldRef) {
                if (_InterlockedExchangeAdd(&*(volatile long*)&oldRef->_refCount, -1) == 1) {
                    ((void (*)(void*))(*(const NiRefObject_vtbl**)((RefObj*)oldRef))->DeleteThis)((RefObj*)oldRef);
                }
            }
        }

        NiNode* cellData = TESObjectCELL_Get3D(this->cell);
        NiNode* sceneRoot;  // src: GUESS (low) (child 4 of cell data, used as attach target)
        if (cellData && cellData->children.size > 4u) {
            sceneRoot = (NiNode*)*(char**)((char*)cellData->children.data + 0x20);
        } else {
            sceneRoot = nullptr;
        }

        if (this->physicsWorld && sceneRoot) {
            bool b = TaskQueueInterface_ShouldUseTaskQueue();
            BSFadeNode* node = (BSFadeNode*)this->model;
            if (b) {
                TaskQueueInterface_QueueHavokAdd(TaskQueueInterface_pInstance, node, this->physicsWorld, 0);
                TaskQueueInterface_QueueNodeAttach(TaskQueueInterface_pInstance, (char*)this->model, (char*)sceneRoot, 1, 0);
            } else {
                ((void (*)(char*, char*, unsigned int))(*(const NiNode_vtbl**)((char*)sceneRoot))->AttachChild)((char*)sceneRoot, (char*)node, true);  // class: GUESS (confidence: medium) (read, not recorded)
                bhkWorld* activeRef = this->physicsWorld;  // src: GUESS (low) (same ref as the 0xA0 slot)
                ((void (*)(char*, char*, unsigned int, bool, int, bool))(*(const bhkWorld_vtbl**)((char*)activeRef))->AddObjects)(  // class: GUESS (confidence: medium) (read, not recorded)
                    (char*)activeRef, (char*)this->model, true, true, 0, false);
            }

            {
                int val = this->collisionFilter;
                RefObj* p = (RefObj*)this->physicsWorld;
                TempPair tp(p, val);
                AttachPhysicsWorldHandlerRecursive(this->model, &tp);
            }

            this->initialized = true;
        } else {
            this->initialized = false;
        }
    } else {
        this->initialized = false;
    }
}

// sub_1404b7590  name: BSTerrainEffect::SetFollowNode  // src: FO4_PDB (BSTerrainEffect::SetFollowNode, tufill sim 0.73)
// Swaps refcounted ref at self+0xb0 to a2, then resolves/releases a temporary ref from sub_14017ebe0.
char BSTerrainEffect::SetFollowNode(volatile long* newRef /* src: GUESS (medium) */) {
    SKD_FN(1404b7590);
    volatile long** slotRef = (volatile long**)&this->followNode;  // src: GUESS (medium)
    Actor* target = 0;  // src: GUESS (low)
    Actor* tempRef = 0;  // src: GUESS (medium)
    char result = 0;  // src: GUESS (medium)
    result = BSPointerHandleManagerInterface_GetSmartPointer(&this->target, (char**)&tempRef);
    NiRefObject* oldRef = (NiRefObject*)*slotRef;  // src: GUESS (high)
    if ((volatile long*)oldRef != newRef) {
        if (newRef)
            _InterlockedIncrement(newRef + 2);
        *slotRef = newRef;
        if (oldRef) {
            // release the previous holder
            if (_InterlockedExchangeAdd((volatile long*)&oldRef->_refCount, -1) == 1)
                oldRef->DeleteThis();
        }
    }
    Actor* candidate = tempRef;  // src: GUESS (medium)
    if (candidate) {
        if ((char)candidate->formType == 0x3E)
            target = candidate;
        if (target) {
            if (*slotRef) {
                if (Actor_GetCurrentProcessType((char*)target) == 0) {
                    Struct_1404b7590_resolved* resolved = (Struct_1404b7590_resolved*)Actor_QMovementControllerNPC((char*)target);  // src: GUESS (medium)
                    Struct_1404b7590_inner* inner = (Struct_1404b7590_inner*)resolved->movementController;  // src: GUESS (medium)
                    volatile long* innerCount = (volatile long*)&inner->refCount;  // src: GUESS (medium)
                    char* innerObj = (char*)inner;  // src: GUESS (medium)
                    if (inner) {
                        _InterlockedIncrement(innerCount);
                        candidate = tempRef;
                        inner = (Struct_1404b7590_inner*)innerObj;
                    }
                    volatile long* countPtr = innerCount;  // src: GUESS (low)
                    if (inner) {
                        (*(void (**)(char*))(*(char**)inner + 0x80))((char*)inner);
                        void* obj = (*(void* (**)(void*, void*))(*(char**)inner + 0x18))(inner, ITweenerNodeFollowerSetup_TypeString);  // src: GUESS (low)
                        countPtr = innerCount;
                        if (obj) {
                            (*(void (**)(void*, volatile long**))(*(char**)obj + 8))(obj, slotRef);
                            countPtr = innerCount;
                        }
                    }
                    if (inner) {
                        if (_InterlockedExchangeAdd(countPtr, -1) == 1)
                            ((PolymorphicObject*)innerObj)->DeletingDtor(1);
                        candidate = tempRef;
                    }
                }
            }
        }
    }
    if (candidate && (_InterlockedDecrement((volatile long*)&candidate->_refCount) & 0x3FF) == 0)
        static_cast<BSHandleRefObject&>(*candidate).DeleteThis();
    return result;
}

// sub_1404b76f0  name: BSTerrainEffect::SetupTerrainEffect  // src: FO4_PDB (BSTerrainEffect::SetupTerrainEffect, tufill sim 0.78)
// sub_1404b76f0: initializes object transform and cell from a reference handle
unsigned int BSTerrainEffect::SetupTerrainEffect(void* refProbe /* src: GUESS (low) */, unsigned* targetHandle /* src: GUESS (medium) */, int collisionFilter /* src: GUESS (medium) */) {
    SKD_FN(1404b76f0);
    if (*(unsigned char*)&this->initialized != 0)
        return (unsigned int)(unsigned char)(*(unsigned char*)&this->initialized);

    if (this->InitializeModel((char*)refProbe)) {
        this->target = *targetHandle;
        TESObjectREFR* out = nullptr;  // src: GUESS (medium)
        RefGuard refGuard{nullptr};  // src: GUESS (low)
        BSPointerHandleManagerInterface_GetSmartPointer(&this->target, (char**)&out);
        TESObjectREFR* ref = out;  // src: GUESS (medium)
        refGuard.p = (char*)ref;
        if (ref) {
            float mat[12];  // src: GUESS (medium)
            const float* m = (const float*)ref->GetOrientation((Struct_1402da3d0*)mat);  // src: GUESS (medium)
            NiQuaternion_FromRotation((float*)&this->orientation, m);
            float x = ref->data.location.x;  // src: GUESS (high)
            this->location.x = x;
            float y = ref->data.location.y;  // src: GUESS (high)
            this->location.y = y;
            float z = ref->data.location.z;  // src: GUESS (high)
            this->location.z = z;
            float pos[4];  // src: GUESS (medium)
            pos[0] = x;
            pos[1] = y;
            pos[2] = z;
            this->cell = g_tes->GetCellForPoint(pos);
            this->collisionFilter = collisionFilter;
            this->BeginEffect();
        }
    }
    return (unsigned int)(unsigned char)(*(unsigned char*)&this->initialized);
}

// sub_1404b7820  name: BSTerrainEffect::Update  // src: COMMONLIB (vtable slot 0x28: bool Update(float a_arg1) override)
// sub_1404b7820: conditional float accumulate on a1+0x20, vcall at vtbl+0x128, then helpers; returns byte a1+0x24
unsigned int BSTerrainEffect::Update_1404b7820(float deltaTime /* src: GUESS (medium) */) {
    SKD_FN(1404b7820);
    NiAVObject* model = this->model;
    if (model) {
        NiMultiTargetTransformController* ctlr = model->GetController(NiControllerManager_ms_RTTI);  // src: GUESS (low)
        if (ctlr) {
            // targets[0] must be non-null before the accumulate and update pass run
            NiAVObject** targets = ctlr->targets;
            if (*targets) {
                float newAge = deltaTime + this->age;  // src: GUESS (medium)
                NiAVObject* updateTarget = this->model;  // src: GUESS (low)
                float updateArgs[2];  // src: GUESS (medium)
                *(int*)&updateArgs[1] = 1;
                this->age = newAge;
                updateArgs[0] = fCellAppTime;
                (*(const NiAVObject_vtbl**)(updateTarget))->UpdateControllers(updateTarget, updateArgs);
                // dynamicAdjustments sits at offset 0x70
                ::BSTerrainEffect_SampleAdjustments(this, &this->dynamicAdjustments);
                BSTerrainEffect_ApplyAdjustments(this);
            }
        }
    }
    return (unsigned int)(unsigned char)(*(unsigned char*)&this->initialized);
}

// sub_1404b8680  name: BSTerrainEffect::`scalar deleting destructor'  // src: FO4_PDB (order: between 1404b7c40 and 1404b86c0; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 85, here 52)
// sub_1404b8680: call sub_1404b6fd0(this); if (flag & 1) sub_1415a743c(this, 0xb8); return this
BSTerrainEffect* BSTerrainEffect::DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(1404b8680);
    this->ReleaseResources();
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0xb8u);
    return this;
}

// sub_1404b7de0  name: BSTerrainEffect::ApplyAdjustments  // src: FO4_PDB (?ApplyAdjustments@BSTerrainEffect@@AEAAXXZ, best candidate within its source file (tools: small pool), confidence: medium: score 8.5, 8.5 above the next one)
// sub_1404b7de0: for each entry in the two lists of the effect, copies the entry's leading record into the object the entry points to,
// and adds the entry's float offset to that object's float at +0x74. The object's +0x70 and +0x6C are written back unchanged.
void BSTerrainEffect::ApplyAdjustments() {
    SKD_FN(1404b7de0);
    Struct_1404b7de0_effect* effect /* src: GUESS (high) */ = (Struct_1404b7de0_effect*)this;
    for (Struct_1404b7de0_entry* entry = ListBegin(effect->firstList, effect->firstCount);
         entry != ListEnd(effect->firstList, effect->firstCount); ++entry)
        CommitEntry(entry);
    for (Struct_1404b7de0_entry* entry = ListBegin(effect->secondList, effect->secondCount);
         entry != ListEnd(effect->secondList, effect->secondCount); ++entry)
        CommitEntry(entry);
}
