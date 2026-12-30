// Projectile: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/Projectile.h
// Part 5: methods whose helper headers / declarations cannot share a translation unit with Projectile.cpp.
#include "types/hkMemoryAllocator.h"
#include "types/BSHandleRefObject.h"
#include "polymorphic_object.h"
#include "types/ShadowSceneNode.h"
#include "types/Struct_1407f2c00.h"
#include "types/_nested.h"
#include "types/Projectile.h"
#include "types/TESObjectCELL.h"
#include "types/TESObjectREFR.h"
#include <stdint.h>
#include "field_vcall_array_lock_bit_helpers.h"
#include "types/BSLight.h"
#include <intrin.h>
#include "types/NiAVObject.h"
#include "types/NiObject.h"
#include "types/NiRefObject.h"
#include "types/TESFaction.h"
#include <stddef.h>
#include "types/bhkRefObject.h"
#include <xmmintrin.h>
#include <windows.h>
#include "types/Struct_14032f6c0.h"
#include "types/PlayerCharacter.h"
#include "types/NiNode.h"
#include "types/TESAmmo.h"
#include "types/PlayerCamera.h"
#include "types/VATS.h"
#include "types/ProcessLists.h"
#include "types/Actor.h"
#include "types/_enums.h"
#include "types/TESForm.h"
#include "types/bhkCollisionObject.h"
#include "types/bhkNiCollisionObject.h"
#include "types/bhkCollisionFilter.h"
#include <math.h>
#include "types/IAnimationGraphManagerHolder.h"
#include "types/NiObjectNET.h"
#include "types/BSFadeNode.h"
#include "types/bhkSerializable.h"
#include "types/AIProcess.h"
#include "types/MagicItem.h"
#include "global_names.h"  // global names
#include "types/TESBoundObject.h"
#include "types/bhkWorld.h"
#include "types/MemoryManager.h"
#include "types/GrenadeProjectile.h"
#include <new>
#include "types/ActorCause.h"
#include "types/Struct_1407f6c40.h"
#include "field_vcall_ref_lock_dyn_cast.h"

namespace {
// Struct_1407fc140_ret: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407fc140_ret {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x88];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* light;                        // 90  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407fc140_ret) == 0x98, "Struct_1407fc140_ret layout");
}

namespace {
// Struct_1407fe350_buf: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407fe350_buf {
    unsigned char _pad_0[0x24];
    float x;                        // 24  src: GUESS (medium)
    float y;                        // 28  src: GUESS (medium)
    unsigned int z;                 // 2C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407fe350_buf) == 0x30, "Struct_1407fe350_buf layout");
}

namespace {
// Struct_1407fe600_objectReference: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407fe600_objectReference {
    unsigned char _pad_0[0x88];
    float speed;  // 88  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407fe600_objectReference) == 0x8C, "Struct_1407fe600_objectReference layout");
}

namespace {
// Struct_1407ffec0_DAT_1431a5720: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407ffec0_DAT_1431a5720 {
    unsigned char _pad_0[0x20];
    int mode;  // 20  src: GUESS (low) (field of VATS)
};
static_assert(sizeof(Struct_1407ffec0_DAT_1431a5720) == 0x24, "Struct_1407ffec0_DAT_1431a5720 layout");
}

namespace {
// Struct_1407ffec0_node_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407ffec0_node_2 {
    unsigned char _pad_0[0x48];
    unsigned char local[0x8];  // 48  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of NiAVObject)
};
static_assert(sizeof(Struct_1407ffec0_node_2) == 0x50, "Struct_1407ffec0_node_2 layout");
}

namespace {
// Struct_1407fcd40_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407fcd40_entry {
    unsigned char _pad_0[0x8];
    Struct_1407fcd40_entry* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407fcd40_entry) == 0x10, "Struct_1407fcd40_entry layout");
}
struct ShadowSceneNode;
struct TESDataHandler;

// Opaque_1407fc9e0_state__p: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1407fc9e0_state__p;

// Opaque_1407fc140_sourceNode: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1407fc140_sourceNode;

// Opaque_1407fc140_target3D: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1407fc140_target3D;
extern "C" void Projectile_ImpactData_dtor(void*);  // 1407f6c40
extern "C" void operator_delete_sized(void*, unsigned);  // 1415a743c
extern "C" bool TESDataHandler_IsFormIDCreated(char* a, char* b);  // 1401c3680
struct GarbageCollector;
struct Actor;
struct NiPointLight;
extern "C" bool TESObjectREFR_GetRefPersists(char* a);  // 1402e4ac0
extern "C" void GarbageCollector_Add_4dab0(GarbageCollector* self, TESObjectREFR* ref__p, bool detach);  // 14064dab0
extern "C" void Projectile_Kill(char* self);  // 1407f9d70
extern "C" TESDataHandler* DAT_14219ded8;
extern "C" long long DAT_14219e5d0;
extern "C" void* DAT_1421a36d0;
extern "C" void Projectile_AddUniqueHandleToHitList(void*, TESObjectREFR*);  // 1407f7ab0
extern "C" void Projectile_RequestArt(Projectile*);  // 140803a10
extern "C" char DAT_14192afdc[];
extern "C" char DAT_14192afd0[];
extern "C" bool NiMatrix3_ToEulerAnglesZXY(float* m, float* a, float* b, float* c);  // 140edf800
extern "C" long long* TESObjectLIGH_GenDynamic(long long* self, long long* ref, long long* parentNode, unsigned char param_4, char param_5, char param_6);  // 140274390
extern "C" ShadowSceneNode* DAT_1420d68b0;
extern "C" float TESObjectCELL_GetExteriorWaterHeight(TESObjectCELL* cell);  // 1402bee00
extern "C" char DAT_1419ba670[];
extern "C" char DAT_1417f3db0[];
extern "C" char DAT_1417f4250[];
extern "C" char DAT_1417f423c[];
namespace {
// Struct_1407fcd40_children: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1407fcd40_children {
    unsigned char _pad_0[0x118];
    void* unk118;  // 118
    unsigned char _pad_120[0x2];
    unsigned short unk122;  // 122
    unsigned char _pad_124[0x4];
};
static_assert(sizeof(Struct_1407fcd40_children) == 0x128, "Struct_1407fcd40_children layout");
}
extern "C" char DAT_14332e180[];
extern "C" uint32_t* BSPointerHandleManager_GetHandle(uint32_t* outHandle, TESObjectREFR* ref);  // 14017e4b0
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(unsigned* handle, void** out);  // 14017ed00
extern "C" unsigned* Actor_GetCommandingActor(char* self, unsigned* out);  // 14069c120
extern "C" unsigned Actor_GetFactionFightReaction(char* self, char* other);  // 14069ca50
extern "C" int Actor_GetFactionRank(char* self, TESFaction* faction, bool p3);  // 14069d3c0
extern "C" int DAT_1420a6578;
extern "C" unsigned DAT_14219e55c;
namespace {
struct RefGuard {
    char* p;
    RefGuard() : p(0) {}
    ~RefGuard() {
        if (p) {
            char* o = p + 0x20;
            // drop the reference taken on the looked-up object; free via vtable slot 1 at zero
            long old = _InterlockedExchangeAdd((volatile long*)(o + 8), -1);
            if (((old - 1) & 0x3ff) == 0) {
                ((NiRefObject*)o)->DeleteThis();
            }
        }
    }
};
}
extern "C" float DAT_1417fde5c;
extern "C" void bhkRefObject_ExportTransformToWorld(bhkRefObject* self, float* out);  // 140805070
extern "C" __m128 sincosf_a8050(float angle);  // 1415a8050
extern "C" char* DAT_1431df300;
extern "C" char* DAT_1431a5720;
extern "C" char** DAT_143230778;
namespace {
struct HandleRef {
    char* p;
    HandleRef() : p(0) {}
    ~HandleRef() {
        if (p) {
            volatile long* rc = (volatile long*)(p + 0x28);  // src: GUESS (medium) refcount slot
            long n = _InterlockedExchangeAdd(rc, -1) - 1;  // src: GUESS (medium) decremented refcount
            if ((n & 0x3ff) == 0) {
                void* sub = p + 0x20;  // src: GUESS (medium) embedded object whose vfunc 1 releases it
                ((void (*)(void*))(*(const BSHandleRefObject_vtbl**)sub)->DeleteThis)(sub);  // class: GUESS (confidence: medium) (read, not recorded)
            }
        }
    }
};
struct Vec3 {
    float x, y, z;
};
}
namespace {
// Struct_1407ffa80_lockRec: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1407ffa80_lockRec {
    unsigned int owningThread;                 // 00  src: GUESS (medium)
    int lockCount;                          // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407ffa80_lockRec) == 0x8, "Struct_1407ffa80_lockRec layout");
}
namespace {
struct Out {
    char pad[0x24];
    float v[3];
};
}
extern "C" float DAT_141867468;
extern "C" char DAT_1420bce00[];
extern "C" void* vtbl_1418683e8[];
extern "C" void* vtbl_141867170[];
extern "C" void sub_141087510(bhkRefObject*, void*, void*, void*, void*);
extern "C" void QuickSortRecords_96300(void*);  // 141096300
extern "C" void TESObjectREFR_SetLocationOnReference(TESObjectREFR*, void*);  // 1402f0ef0
namespace {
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
struct AllCollector {
    void** vt;
    float earlyOut;
    unsigned pad;
    void* data;
    int size;
    int cap;
    unsigned char store[8 * 0x40];
    __forceinline AllCollector() {
        vt = vtbl_1418683e8;
        data = store;
        cap = 0x80000008;
        size = 0;
        earlyOut = kFloat_3p40282e38;
    }
    __forceinline ~AllCollector() {
        vt = vtbl_1418683e8;
        size = 0;
        if (cap >= 0)
            ((hkMemoryAllocator*)hkContainerTempAllocator_s_alloc)->bufFree(data, (cap & 0x3fffffff) << 6);  // class: GUESS (confidence: medium) (read, not recorded)
        data = 0;
        cap = 0x80000000;
        vt = vtbl_141867170;
    }
};
struct alignas(16) Vec4 {
    float x, y, z, w;
};
struct ProxyInfo {
    unsigned char pad[0x24];
    float x, y, z;
    unsigned char tail[0x10];
};
}
namespace {
// Struct_1407ffec0_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1407ffec0_node {
    unsigned char _pad_0[0x6C];
    int x;                          // 6C  src: GUESS (medium)
    int y;                          // 70  src: GUESS (medium)
    int z;                          // 74  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407ffec0_node) == 0x78, "Struct_1407ffec0_node layout");
}
extern "C" void* MemoryManager_Allocate_0b9f0(unsigned long long n);  // 14010b9f0
extern "C" Struct_14032f6c0* VATS_GetFirstQueuedCommand(void* st);  // 140806d70
extern "C" float Actor_GetAngleX(void* o);  // 140692ea0
extern "C" bool Actor_IsOnHorse(Actor* self);  // 140285a30
extern "C" float Actor_GetAimHeading(void* o);  // 1406add10
extern "C" void NiMatrix3_FromEulerAnglesZXY(void* out, float a, float b, float c);  // 140edf900
extern "C" PlayerCamera* DAT_1431a5478;
extern "C" int DAT_143230774;
extern "C" float DAT_14207b340;
extern "C" float DAT_14207b358;
extern "C" float DAT_14207b370;
namespace {
struct TagScope_1407ffec0 {
    unsigned old;
    TagScope_1407ffec0(unsigned v) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = v;
    }
    ~TagScope_1407ffec0() { core1_tlsAllocTag = old; }
};
struct Box4 {
    int v;
    Box4(int x) : v(x) {}
    static void* operator new(unsigned long long n) { return MemoryManager_Allocate_0b9f0(n); }
};
struct Xform {
    float m[11];
};
}
namespace {
// Struct_140802bc0_objectReference: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140802bc0_objectReference {
    unsigned char _pad_0[0xA4];
    float proximityRadius;  // A4  src: GUESS (medium)
};
static_assert(sizeof(Struct_140802bc0_objectReference) == 0xA8, "Struct_140802bc0_objectReference layout");
}
namespace {
// Struct_140802bc0_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140802bc0_p {
    unsigned char _pad_0[0x1A];
    unsigned char formType;  // 1A  src: GUESS (low) (field of TESObjectREFR)
};
static_assert(sizeof(Struct_140802bc0_p) == 0x1B, "Struct_140802bc0_p layout");
}
namespace {
struct Obj {};
}
extern "C" void* GetSharedRandomGenerator();  // 1401ea850
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(unsigned* handle, char** out);  // 1402676c0
extern "C" void BGSEntryPoint_HandleEntryPoint(int id_, Obj* obj, ...);  // 14038cff0
extern "C" unsigned BSRandom_UnsignedInt(unsigned* rng, unsigned n);  // 140ce44e0
extern "C" float DAT_141b5bf14;
extern "C" float DAT_1420a64b8;
extern "C" float DAT_1420a65c0;
extern "C" ProcessLists* DAT_14219e570;
namespace {

__forceinline void ReleaseRef(char* p) {
    if (p) {
        char* ref = p + 0x20;
        if ((_InterlockedExchangeAdd((volatile long*)(ref + 8), -1) - 1 & 0x3FF) == 0) {
            ((NiRefObject*)ref)->DeleteThis();
        }
    }
}

__forceinline void AddRef(char* p) {
    if (p) {
        _InterlockedIncrement((volatile long*)(p + 0x28));
    }
}

struct RefPtr {
    char* p;
    __forceinline RefPtr() : p(nullptr) {}
    __forceinline ~RefPtr() { ReleaseRef(p); }
    __forceinline void Assign(char* rhs) {
        if (p != rhs) {
            char* old = p;
            AddRef(rhs);
            p = rhs;
            ReleaseRef(old);
        }
    }
};

__forceinline float DistSq(const char* a, const char* b) {
    float dz = *(const float*)(a + 0x5C) - *(const float*)(b + 0x5C);
    float dy = *(const float*)(a + 0x58) - *(const float*)(b + 0x58);
    float dx = *(const float*)(a + 0x54) - *(const float*)(b + 0x54);
    return (dx * dx + dy * dy) + dz * dz;
}

}
namespace {
// Struct_1407f2c00_worldObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407f2c00_worldObj {
    unsigned char _pad_0[0x7C];
    unsigned char unk7C[0x4];  // 7C  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1407f2c00_worldObj) == 0x80, "Struct_1407f2c00_worldObj layout");
}
namespace {
// Struct_1407f2c00_DAT_1431a5720: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407f2c00_DAT_1431a5720 {
    unsigned char _pad_0[0x50];
    char* unk50;  // 50
};
static_assert(sizeof(Struct_1407f2c00_DAT_1431a5720) == 0x58, "Struct_1407f2c00_DAT_1431a5720 layout");
}
namespace {
// Struct_1407f2c00_shapeInfo: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407f2c00_shapeInfo {
    unsigned char _pad_0[0x88];
    float unk88;  // 88
};
static_assert(sizeof(Struct_1407f2c00_shapeInfo) == 0x8C, "Struct_1407f2c00_shapeInfo layout");
}
// Opaque_1407f2c00_v43: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1407f2c00_v43;
namespace {
// Struct_1407f2c00_srcVec: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1407f2c00_srcVec {
    unsigned int unk00;                 // 00
    unsigned int unk04;                 // 04
    unsigned int unk08;                 // 08
    float unk0C;                        // 0C
    float unk10;                        // 10
    float unk14;                        // 14
};
static_assert(sizeof(Struct_1407f2c00_srcVec) == 0x18, "Struct_1407f2c00_srcVec layout");
}
struct Node1402fa190;
extern "C" Node1402fa190* bhkCollisionObject_func(bhkCollisionObject* self);
extern "C" long long TESHavokUtilities_AddVelocity(NiObject* a, float* p, bool flag);  // 140404e40
extern "C" void TESHavokUtilities_AddAngularVelocity(void* a, float* p, bool flag);  // 140404f90
extern "C" void NiPoint3_Normalize_ece60(float* v);  // 1407ece60
extern "C" void MissileProjectile_AddCollisionObjectToWorld(TESObjectREFR* self, Node1402fa190* node);  // 1407f4c80
extern "C" void NiMatrix3_Inverse(void* mat, float* outMat);  // 1407f5390
extern "C" void VATS_SetLastProjectile(char* self, void* a);  // 140808140
extern "C" void NiAVObject_Update(NiAVObject* self, void* arg);  // 140ee0930
extern "C" bool bhkWorld_SetCollisionGroup(void* obj, int id, unsigned char flag, char force);  // 14104cb00
extern "C" bool bhkWorld_EnableCollision(void* target, unsigned char val, unsigned char flag, char force);  // 14104d120
extern "C" float DAT_1420a7358;
extern "C" bhkCollisionFilter* DAT_1421a3e00;
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;

extern "C" long long Projectile_Manager_Update_f7de0(void* state, void* seconds);  // 1407f7de0
namespace {
// Struct_1407f85d0_lockState: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407f85d0_lockState {
    unsigned int owningThread;                 // 00  src: GUESS (medium)
    int lockCount;                          // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407f85d0_lockState) == 0x8, "Struct_1407f85d0_lockState layout");
}
extern "C" void Projectile_RemoveDeadHandles(void* p, void* q, bool b);  // 140804040
extern "C" unsigned int CleanupProjectileHandles(void* p, void* q, bool b);  // 140804210
namespace {
struct Hold {
    void* p;
    Hold(void* l /* src: GUESS (low) */) { ((void** (*)(void** guard, volatile unsigned long* lock))BSAutoLock_BSSpinLock_ctor)(&p, (volatile unsigned long*)l); }
    ~Hold() {}
};
}
namespace {
// Struct_1407f9e80_v11: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407f9e80_v11 {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1407f9e80_v11) == 0x10, "Struct_1407f9e80_v11 layout");
}
namespace {
// Struct_1407f9e80_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407f9e80_a1 {
    unsigned char _pad_0[0x1D0];
    float scale;  // 1D0  src: GUESS (low) (field of Projectile)
};
static_assert(sizeof(Struct_1407f9e80_a1) == 0x1D4, "Struct_1407f9e80_a1 layout");
}
namespace {
// Struct_1407f9e80_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407f9e80_unk00 {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0x8];  // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1407f9e80_unk00) == 0x20, "Struct_1407f9e80_unk00 layout");
}
namespace {
// Struct_1407f9e80_v3: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1407f9e80_v3 {
    Struct_1407f9e80_unk00* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x70];
    float scale;  // 78  src: GUESS (medium)
    unsigned char _pad_7C[0x78];
    unsigned int flags;  // F4  src: GUESS (low) (field of NiAVObject)
};
static_assert(sizeof(Struct_1407f9e80_v3) == 0xF8, "Struct_1407f9e80_v3 layout");
}
namespace {
// Struct_1407f9e80_v5: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1407f9e80_v5 {
    unsigned char _pad_0[0x48];
    unsigned char unk48[0x10];          // 48  src: SHAPE (embedded object: address only)
    unsigned char unk58[0x10];          // 58  src: SHAPE (embedded object: address only)
    int unk68;                          // 68
    int unk6C;                          // 6C
    int unk70;                          // 70
    int unk74;                          // 74
};
static_assert(sizeof(Struct_1407f9e80_v5) == 0x78, "Struct_1407f9e80_v5 layout");
}
struct M3 {
    float f[9];
};
extern "C" unsigned char TESObjectREFR_AddMasterParticleAddonNodes(char* p1);  // 1402e5e10
extern "C" bool TESObjectREFR_HasAddonFlags(NiObjectNET* a);  // 1402e63b0
extern "C" void NiTimeController_StartAnimations(char* self);  // 140ef84e0
// Opaque_1407fa440_result: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1407fa440_result;
namespace {
// Struct_1407fadf0_DAT_143254a78: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407fadf0_DAT_143254a78 {
    unsigned char _pad_0[0x28];
    char* threatMap;  // 28  src: GUESS (low) (field of CombatManager)
};
static_assert(sizeof(Struct_1407fadf0_DAT_143254a78) == 0x30, "Struct_1407fadf0_DAT_143254a78 layout");
}
// Opaque_1406f45c0_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406f45c0_ctx;
extern "C" float DAT_1420a6560;
extern "C" char* DAT_143254a78;
extern "C" unsigned char AIProcess_ProcessGreet_f45c0(AIProcess* self, Actor* actor, unsigned p3, unsigned p4, long long form, Opaque_1406f45c0_ctx* p6, unsigned char p7, unsigned char p8, unsigned char p9, unsigned char p10);
extern "C" void AIProcess_SetPlantedExplosive(char* a, char* b);  // 1406f6360
extern "C" void CombatThreatMap_AddThreat_64600(char* self, Projectile* obj);  // 140864600
namespace {

struct RefGuard_1407fadf0 {
    char* p;
    __forceinline RefGuard_1407fadf0() : p(nullptr) {}
    __forceinline ~RefGuard_1407fadf0() {
        if (p) {
            char* rcObj = p + 0x20;
            long prev = _InterlockedExchangeAdd((volatile long*)(rcObj + 8), -1);
            if (((prev - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rcObj)->DeleteThis();
            }
        }
    }
};

}
extern "C" unsigned char TESObjectREFR_RemoveMasterParticleAddonNodes(NiNode* self);  // 1402e5f10
extern "C" void TESObjectREFR_DetachAddonNodes(NiNode* p);  // 1402e6190
extern "C" float atanf_a9936(float);  // 1415a9936
extern "C" float NiPoint3_GetZAngleFromVector(void*);  // 140edbdc0
#define F_(T, p, off) (*(T*)((char*)(p) + (off)))
namespace {
// Struct_1407f9ae0_proj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407f9ae0_proj {
    unsigned char _pad_0[0x1D6];
    unsigned char flags;  // 1D6  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407f9ae0_proj) == 0x1D7, "Struct_1407f9ae0_proj layout");
}
namespace {
// Struct_1407f9ae0_projectileBase: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407f9ae0_projectileBase {
    unsigned char _pad_0[0x80];
    unsigned int flags;  // 80  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407f9ae0_projectileBase) == 0x84, "Struct_1407f9ae0_projectileBase layout");
}
// Opaque_1407f9ae0_weaponSource: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1407f9ae0_weaponSource;
namespace {
struct Ctx;
}
extern "C" char vtbl_1417f63b0[];
extern "C" float DAT_1420a6548;
extern "C" unsigned* CreateRefHandle(unsigned* outHandle, TESObjectREFR* refr);  // 14017e640
extern "C" Ctx* ActorCause_ctor(Ctx* self, char* ref);  // 140441cb0
extern "C" char* GrenadeProjectile_ctor_eb640(GrenadeProjectile* self, void* launchData);  // 1407eb640
// 140cde250
namespace {

struct TagScope_1407f9ae0 {
    unsigned old;
    __forceinline TagScope_1407f9ae0(unsigned tag) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope_1407f9ae0() {
        core1_tlsAllocTag = old;
    }
};

struct LaunchData {
    void* vftable;
    float originX;
    float originY;
    float originZ;
    float contactNormalX;
    float contactNormalY;
    float contactNormalZ;
    char* projectileBase;
    char* shooter;
    void* combatController;
    void* weaponSource;
    void* ammoSource;
    float angleZ;
    float angleX;
    void* unk50;
    void* desiredTarget;
    float unk60;
    float unk64;
    void* parentCell;
    void* spell;
    int castingSource;
    int pad7C;
    void* enchantItem;
    void* poison;
    int area;
    float power;
    float scale;
    bool alwaysHit;
    bool noDamageOutsideCombat;
    bool autoAim;
    bool chain;
    bool useOrigin;
    bool deferInitialization;
    bool forceConeOfFire;

    __forceinline LaunchData() {
        vftable = vtbl_1417f63b0;
        float x = NiPoint3_ZERO;
        float y = g_HighProcessData_ctor_float;
        float z = g_HighProcessData_ctor_float_2;
        contactNormalX = x;
        contactNormalY = y;
        contactNormalZ = z;
        combatController = nullptr;
        ammoSource = nullptr;
        angleZ = 0.0f;
        angleX = 0.0f;
        unk50 = nullptr;
        desiredTarget = nullptr;
        unk60 = 0.0f;
        unk64 = 0.0f;
        parentCell = nullptr;
        spell = nullptr;
        castingSource = 4;
        pad7C = 0;
        enchantItem = nullptr;
        poison = nullptr;
        area = 0;
        power = 1.0f;
        scale = 1.0f;
        alwaysHit = false;
        noDamageOutsideCombat = false;
        autoAim = true;
        chain = false;
        useOrigin = false;
        deferInitialization = false;
        forceConeOfFire = false;
    }

    __forceinline ~LaunchData() {
        vftable = vtbl_1417f63b0;
    }
};

struct ProjAlloc {
    char pad[0x1F0];
    static void* operator new(size_t sz) {
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        return ((void* (*)(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}
    __forceinline ProjAlloc(LaunchData* ld, char** out) {
        *out = GrenadeProjectile_ctor_eb640((GrenadeProjectile*)this, ld);
    }
};

struct Ctx {
    char pad[0x18];
    static void* operator new(size_t sz) {
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        return ((void* (*)(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}
};

}
extern "C" float DAT_1417ed6a0;
extern "C" float DAT_141b5be28;
namespace {
// Struct_1407fc640_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407fc640_p {
    unsigned char _pad_0[0x80];
    unsigned int flags;                 // 80  src: GUESS (medium)
    float gravity;                        // 84  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407fc640_p) == 0x88, "Struct_1407fc640_p layout");
}
namespace {
__forceinline bool test_bit17(unsigned int flags) {
    return ((flags >> 17) & 1) != 0;
}
}
struct BSFadeNode;
// Opaque_1407fc980_b: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1407fc980_b;
// Opaque_1407fc980_c: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1407fc980_c;
extern "C" unsigned long long sub_140804630(BSFadeNode*, unsigned long long);
struct TESObjectREFR;
namespace {
// Struct_1407eaf20_hitNode: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1407eaf20_hitNode {
    long long impactData;                    // 00  src: GUESS (medium)
    long long hitNode;                    // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407eaf20_hitNode) == 0x10, "Struct_1407eaf20_hitNode layout");
}
namespace {
// Struct_1407eaf20_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1407eaf20_self {
    unsigned char _pad_0[0xA0];
    long long firstImpact;                    // A0  src: GUESS (medium)
    void* hitNode;                        // A8  src: GUESS (low)
    unsigned char _pad_B0[0x124];
    unsigned int flags;  // 1D4  src: GUESS (low) (field of Projectile)
    unsigned char _pad_1D8[0x8];
    unsigned int unk1E0;  // 1E0
    unsigned char _pad_1E4[0x4];
};
static_assert(sizeof(Struct_1407eaf20_self) == 0x1E8, "Struct_1407eaf20_self layout");
}
extern "C" void Projectile_SpawnMuzzleFlash(void*);  // 140802230
// sub_1407fc290: clears flag bit 0x10 at +0x1d4 and tail-calls vfunc +0x548 if it was set.
namespace {
// Struct_1407fc290_a1: a record only this function uses, as far as it is known; src: SHAPE (used as Projectile by the code it comes from or goes to, field names from there)
struct Struct_1407fc290_a1 {
    unsigned char _pad_0[0x1D4];
    unsigned int flags;  // 1D4
};
static_assert(sizeof(Struct_1407fc290_a1) == 0x1D8, "Struct_1407fc290_a1 layout");
}
// sub_140803900: if (*(a1+0x40))->[+0x80] bit 3 is set, return (int)sub_140eb1380(obj+0x110) != 0; else false
namespace {
// Struct_140803900_inner_3: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140803900_inner_3 {
    unsigned char _pad_0[0x110];
    unsigned char muzzleFlashModel[0x8];  // 110  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140803900_inner_3) == 0x118, "Struct_140803900_inner_3 layout");
}
namespace {
// Struct_140803900_inner_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140803900_inner_2 {
    unsigned char _pad_0[0x80];
    unsigned int flags;  // 80  src: GUESS (medium)
};
static_assert(sizeof(Struct_140803900_inner_2) == 0x84, "Struct_140803900_inner_2 layout");
}
namespace {
struct Struct_140803900_inner;
}
namespace {
// Struct_140803900_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140803900_obj {
    unsigned char _pad_0[0x40];
    Struct_140803900_inner* baseObject;  // 40  src: GUESS (medium)
};
static_assert(sizeof(Struct_140803900_obj) == 0x48, "Struct_140803900_obj layout");
}
extern "C" long long BSFixedString_length(void* self);  // 140eb1380

// sub_1406d1e90  name: Projectile::ClearImpacts  // src: GUESS (confidence: medium) (drains the self->impacts list, freeing payloads and link nodes; clears flag bit 22; called from dest)
// sub_1406d1e90 -- drain the two-ended work list (head payload +0xa0, link list +0xa8): destroy and free (0x50) the payload,
// then pop the next 16-byte link node into +0xa0/+0xa8 and free it, until both are empty; clear flag bit 22 of +0x1d4.
void Projectile::ClearImpacts() {
    SKD_FN(1406d1e90);
    clib::BSSimpleList<void*>* nextNode;  // src: GUESS (medium) link node after the head payload
    while ((nextNode = (clib::BSSimpleList<void*>*)this->impacts.next) != 0 || this->impacts.item != nullptr) {
        Struct_1407f2c00* payload = (Struct_1407f2c00*)*(long long*)&this->impacts.item;  // src: GUESS (medium) head payload
        if (payload != 0) {
            Projectile_ImpactData_dtor(payload);
            operator_delete_sized(payload, 0x50);
            nextNode = (clib::BSSimpleList<void*>*)this->impacts.next;
        }
        if (nextNode == 0) {
            this->impacts.item = nullptr;
        } else {
            *(long long*)&this->impacts.next = (long long)nextNode->next;
            this->impacts.item = nextNode->item;
            nextNode->next = 0;
            nextNode->item = 0;
            operator_delete_sized(nextNode, 0x10);
        }
    }
    this->flags = this->flags & 0xffbfffffu;
}

// sub_1407f7c70  name: Projectile::Cleanup  // src: GUESS (confidence: medium) (calls Projectile::Kill on ref, then conditionally queues it via GarbageCollector::Add)
// sub_1407f7c70: guard check on ref (sub_1401c3680 / sub_1402e4ac0), optional sub_1402bfe20, then tail-dispatch sub_14064dab0.
char Projectile::Cleanup(TESObjectREFR* ref /* src: GUESS (medium) */) {
    SKD_FN(1407f7c70);
    Projectile_Kill((char*)ref);  // Projectile::Kill
    char status = TESObjectREFR_GetRefPersists((char*)ref);  // src: GUESS (low)
    if (!status) {
        status = TESDataHandler_IsFormIDCreated((char*)g_pTESDataHandler,  // src: GUESS (low)
                                                (char*)(uintptr_t)ref->formID);
        if (status) {
            TESObjectCELL* cell = ref->parentCell;  // src: GUESS (low)
            if (cell)
                cell->RemoveReference(ref);  // TESObjectCELL::RemoveReference
            return ((char (*)(long long, long long*, char))GarbageCollector_Add_4dab0)(g_pGarbageCollector, (long long*)ref, 1);  // GarbageCollector::Add
        }
    }
    return status;  // src: GUESS (low)
}

// sub_1407f9e40  name: Projectile::Initialize  // src: FO4_PDB (?Initialize@Projectile@@QEAAXXZ, matched within its source file (tools: small pool), confidence: high: second source: the LE pair found the same way)
// sub_1407f9e40 -- if flag byte +0x1d6 bit0 is clear: sub_1407f7ab0(DAT_1421a36d0, (TESObjectREFR*)self), sub_140803a10(self), and set
// bit16 in the flags dword at +0x1d4.
void Projectile::Initialize() {
    SKD_FN(1407f9e40);
    if ((((unsigned char*)&this->flags)[2] & 1) == 0) {
        Projectile_AddUniqueHandleToHitList(Projectile_Manager_pInstance, this);
        Projectile_RequestArt(this);  // QueueModelAndAnimationHandlesLoad
        this->flags |= 0x10000;
    }
}

// sub_1407fbf30  name: Projectile::SetProjectileOrientation  // src: FO4_PDB (order: between 1407fbcf0 and 1407fc000; bytes alike, no other candidate close, callees or strings agree; FO4 size 125, here 98)
// sub_1407fbf30: fetch 3 floats via sub_140edf800, call sub_1402f0e20((TESObjectREFR*)self, v5), then clamp v6 to [lo,hi] and call sub_1402f0d20.
void Projectile::SetProjectileOrientation(float* rotMatrix /* src: GUESS (medium) */) {
    SKD_FN(1407fbf30);
    // sub_140edf800 is RotationMatrixToEuler: writes two angles, the last is scratch
    float firstAngle;  // src: GUESS (medium)
    float secondAngle;  // src: GUESS (medium)
    float scratch[6];  // src: GUESS (low)
    NiMatrix3_ToEulerAnglesZXY(rotMatrix, &firstAngle, &secondAngle, scratch);
    this->SetAngleOnReferenceZ(firstAngle);
    float x = secondAngle;  // src: GUESS (medium)
    float lo = *(float*)kFloat_Neg1p553343;  // src: GUESS (medium)
    float hi = *(float*)kFloat_1p553343;  // src: GUESS (medium)
    // clamp secondAngle to [lo, hi] before applying
    if (x < lo)
        x = lo;
    else if (x > hi)
        x = hi;
    this->SetAngleOnReferenceX(x);
}

// sub_1407fc140  name: Projectile::AttachLight  // src: FO4_PDB (?AttachLight@Projectile@@QEAAXXZ, matched within its source file (tools: small pool), confidence: medium: score 11.1, gap 10.8)
// sub_1407fc140: virtual gate, then refresh the refcounted pointer at +0x110 via sub_140274390 (swap with refcount handling)
__int64 Projectile::AttachLight() {
    SKD_FN(1407fc140);
    __int64 ret = (__int64)this->Get3D2();  // src: GUESS (low) (Get3D2 result, reused as return value)
    if (ret) {
        ret = (long long)this->data.objectReference;
        Opaque_1407fc140_sourceNode* sourceNode = (Opaque_1407fc140_sourceNode*)*(long long**)&((Struct_1407fc140_ret*)ret)->light;  // src: GUESS (low) (first arg to refresh call)
        if (sourceNode) {
            ret = this->formFlags >> 5;
            if (((this->formFlags >> 5) & 1) == 0) {
                Opaque_1407fc140_target3D* target3D = (Opaque_1407fc140_target3D*)this->Get3D2();  // src: GUESS (low) (second Get3D2 result)
                ret = (__int64)TESObjectLIGH_GenDynamic((long long*)sourceNode, (long long*)this, (long long*)target3D, 1, 0, 0);  // src: GUESS (low)
                BSLight* oldLight = this->light;  // src: GUESS (medium) (previous light at +0x110, released below)
                if (((char*)oldLight) != (char*)ret) {
                    if (ret)
                        _InterlockedIncrement((volatile long*)((Struct_1407fc140_ret*)ret)->refCount);
                    *(__int64*)&this->light = ret;
                    if (oldLight) {
                        ret = (unsigned int)_InterlockedExchangeAdd((volatile long*)&oldLight->_refCount, 0xFFFFFFFF);
                        if ((int)ret == 1)
                            return ((__int64 (*)(char*))(*(BSLight_vtbl**)(oldLight))->DeleteThis)((char*)oldLight);
                    }
                }
            }
        }
    }
    return ret;  // src: GUESS (low)
}

// sub_1407fc230  name: Projectile::DetachLight  // src: FO4_PDB (?DetachLight@Projectile@@QEAAXXZ, best candidate within its source file (tools: small pool), confidence: medium: score 9.9, 4.7 above the next one)
// Clears refcounted ptr at +0x110 after notifying sub_14150cff0; tail-calls vtbl[1] on last release.
long long Projectile::DetachLight() {
    SKD_FN(1407fc230);
    long long prevRefCount = 0;  // src: GUESS (medium)
    if (this->light) {
        // notify ShadowSceneNode::RemoveLight before dropping the ref
        g_pMainShadowSceneNode->RemoveLight((NiPointLight*)this->light);
        volatile BSLight* holder = this->light;  // src: GUESS (low)
        if (holder) {
            // drop the owning ref; the refcount lives at +8 of the holder
            this->light = nullptr;
            prevRefCount = (unsigned int)_InterlockedExchangeAdd((volatile long*)&holder->_refCount, -1);
            if ((int)prevRefCount == 1)
                return ((long long (*)(volatile int*))(*(const NiRefObject_vtbl**)holder)->DeleteThis)((volatile signed int*)holder);
        }
    }
    return prevRefCount;  // src: GUESS (low)
}

// sub_1407fc9e0  name: Projectile::CheckWaterSurfaceCrossing  // src: GUESS (confidence: medium) (gates on parentCell flag bit, compares Z before/after step against a cell boundary height, writes cr)
// Conditional interpolation: checks flag on self->parentCell, calls sub_1402bee00, writes ratio to *outRatio.
char Projectile::CheckWaterSurfaceCrossing(Opaque_1407fc9e0_state__p* state__p, float* outRatio /* src: GUESS (medium) */) {
    SKD_FN(1407fc9e0);
    __m128* state /* src: GUESS (low) */ = (__m128*)state__p;
    TESObjectCELL* cell = this->parentCell;
    if (!cell || (*(unsigned char*)&cell->cellFlags & 2) == 0)
        return 0;
    float boundary = TESObjectCELL_GetExteriorWaterHeight(cell);  // src: GUESS (low)
    __m128 pos = state[0];  // src: GUESS (low)
    __m128 posZ = _mm_shuffle_ps(pos, pos, 0xAA);  // src: GUESS (low)
    float zStart = _mm_cvtss_f32(_mm_shuffle_ps(posZ, posZ, 0)) * (*(float*)kFloat_69p99125);  // src: GUESS (low)
    __m128 diff = _mm_sub_ps(state[9], *(__m128*)kVec4_Zero_copy2);  // src: GUESS (low)
    diff = _mm_and_ps(diff, *(__m128*)kMask_AllA_copy2);
    __m128 cmp = _mm_cmple_ps(diff, *(__m128*)kVec4_0p001);  // src: GUESS (low)
    __m128 nextPos;  // src: GUESS (low)
    if ((_mm_movemask_ps(cmp) & 7) == 7) {
        nextPos = state[1];
    } else {
        nextPos = _mm_add_ps(state[9], pos);
        state[1] = nextPos;
    }
    float zEnd = _mm_cvtss_f32(_mm_shuffle_ps(nextPos, nextPos, 0xAA)) * (*(float*)kFloat_69p99125);  // src: GUESS (low)
    if (zStart <= boundary || zEnd > boundary)
        return 0;
    *outRatio = (boundary - zStart) / (zEnd - zStart);
    return 1;
}

// sub_1407fcd40  name: Projectile::FindBlastNodes  // src: FO4_PDB (Projectile::FindBlastNodes, Diaphora partial match (Same nodes, edges, loops and strongly connected components, ratio 0.870), agrees with candidate rank 1)
// sub_1407fcd40: recursive vtable-walk search over a2's children; copies three dwords from a2+0xA0 into a3 on a match.
char Projectile::FindBlastNodes(NiAVObject* apRoot /* name src: FO4_PDB */, unsigned int* arBlastPosition /* name src: FO4_PDB */) {
    SKD_FN(1407fcd40);
    if (!apRoot)
        return 0;
    char found = 0;  // src: GUESS (high)
    // first vtable slot (+0x10) yields the node to match against DAT_14332e180
    Struct_1407fcd40_entry* entry = (Struct_1407fcd40_entry*)((NiObject*)apRoot)->GetRTTI();  // src: GUESS (medium)
    if (entry) {
        // walk the entry's link chain (+0x8) looking for the target
        while ((char*)entry != BSBlastNode_ms_RTTI) {
            entry = entry->next;
            if (!entry)
                goto LABEL_8;
        }
        found = 1;
        // match: export the three position dwords stored at node+0xA0..0xA8
        arBlastPosition[0] = *(unsigned int*)&apRoot->world.translate.x;
        arBlastPosition[1] = *(unsigned int*)&apRoot->world.translate.y;
        arBlastPosition[2] = *(unsigned int*)&apRoot->world.translate.z;
    }
LABEL_8: {
    // second vtable slot (+0x18) yields the child list; recurse into each child until a match
    NiNode* children = ((NiObject*)apRoot)->AsNode();  // src: GUESS (medium)
    if (children) {
        unsigned int idx = 0;  // src: GUESS (medium)
        char subFound;  // src: GUESS (medium)
        while (!found) {
            if (idx >= children->children.freeIdx)
                break;
            subFound = this->FindBlastNodes((NiAVObject*)(((char**)children->children.data)[(unsigned long long)idx]), arBlastPosition);
            idx = idx + 1;
            found |= subFound;
        }
    }
}
    return found;  // src: GUESS (low)
}

// sub_1407fce30  name: Projectile::GetMineReactsToTarget  // src: FO4_PDB (Projectile::GetMineReactsToTarget, Diaphora partial match (Local affinity, ratio 0.704), agrees with candidate rank 1)
unsigned char Projectile::GetMineReactsToTarget(TESObjectREFR* ref /* src: GUESS (medium) */, TESObjectREFR* otherRef /* src: GUESS (medium) */, TESFaction* filter /* src: GUESS (low) */) {
    SKD_FN(1407fce30);
    char passed = 0;  // src: GUESS (medium)
    bool forceCheck = iProjectileMineShooterCanTrigger > 0;  // src: GUESS (low)
    if (!ref) return 0;
    unsigned handle = this->shooter;  // src: GUESS (medium)
    char* smartPtr = 0;  // src: GUESS (medium)
    RefGuard guard;  // src: GUESS (low)
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&handle, (void**)&smartPtr);
    char* resolved = smartPtr;  // src: GUESS (medium)
    guard.p = resolved;
    if (forceCheck || ((char*)ref) != resolved) {
        if (!ref->IsDead(false)) {
            if (!filter || Actor_GetFactionRank((char*)ref, filter, true) <= -1) {
                if (!otherRef || Actor_GetFactionFightReaction((char*)otherRef, (char*)ref) <= 1) passed = 1;
            }
        }
    }
    unsigned key;  // src: GUESS (low)
    Actor_GetCommandingActor((char*)ref, &key);
    unsigned char result;  // src: GUESS (medium)
    if (!passed) {
        result = 0;
    } else {
        unsigned keyA = key;  // src: GUESS (low)
        unsigned keyB = BSUntypedPointerHandle_16_10_hNull;  // src: GUESS (low)
        if (keyA == keyB) {
            result = 1;
        } else {
            if (!otherRef || (otherRef->_refCount & 0x3ff) != 0) {
                unsigned keyOut;  // src: GUESS (low)
                BSPointerHandleManager_GetHandle(&keyOut, otherRef);
                keyB = keyOut;
                keyA = key;
            }
            result = (keyA != keyB) ? 1 : 0;
        }
    }
    return result;
}

// sub_1407fe2f0  name: Projectile::SetHavokPosition  // src: GUESS (confidence: medium) (scales input by a global unit factor, sets w=0, forwards to bhkRefObject::SetPosition on field +0xe8)
// sub_1407fe2f0 -- scale a 3-vector by a global factor into a 16-byte temp (w=0) and pass it to the
// object held at +0xe8.
void Projectile::SetHavokPosition(float* vec /* src: GUESS (medium) */) {
    SKD_FN(1407fe2f0);
    float scaled[4];  // src: GUESS (medium) -- 4-float temp, w=0 for a homogeneous point
    scaled[0] = vec[0] * kFloat_0p0142875;
    scaled[2] = vec[2] * kFloat_0p0142875;
    scaled[1] = vec[1] * kFloat_0p0142875;
    scaled[3] = 0.0f;
    this->collisionObject->SetPosition(scaled);
}

// sub_1407fe350  name: Projectile::GetCollisionPosition  // src: GUESS (confidence: medium) (reads phantom at +0xE8, queries it into scratch, copies three floats to out)
// locals: src: GUESS (confidence: medium) (named from their use)
void Projectile::GetCollisionPosition(float* out /* src: GUESS (high) */) {
    SKD_FN(1407fe350);
    bhkRefObject* phantom = this->collisionObject;  // src: GUESS (medium) bhkSimpleShapePhantom* at +0xE8
    if (phantom) {
        char buf[0x30];  // src: GUESS (low) scratch output of the phantom query
        *(unsigned long long*)&((Struct_1407fe350_buf*)buf)->x = 0;
        ((Struct_1407fe350_buf*)buf)->z = 0;
        bhkRefObject_ExportTransformToWorld(phantom, (float*)buf);
        float posX = ((Struct_1407fe350_buf*)buf)->x;  // src: GUESS (low) first output component
        float posY = ((Struct_1407fe350_buf*)buf)->y;  // src: GUESS (low) second output component
        out[0] = posX;
        float posZ = *(float*)&((Struct_1407fe350_buf*)buf)->z;  // src: GUESS (low) third output component
        out[2] = posZ;
        out[1] = posY;
    }
}

// sub_1407fe600  name: Projectile::GetFireNode  // src: FO4_PDB (?GetFireNode@Projectile@@QEBAPEAVNiAVObject@@XZ, matched within its source file (tools: small pool), confidence: medium: score 11.8, gap 3.2)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1407fe600 -- computes a velocity/offset vector at self+0x104..0x10c from the object's yaw/pitch
// (self+0x48 / +0x50, via sub_1415a8050 which yields a sin/cos pair) scaled by two virtual rates (vfuncs
// 0x578/0x580), a base speed from self->(+0x40)->(+0x88) and a multiplier at +0x194. Then, if the handle at
// self+0x128 resolves to the cached player handle (DAT_1431df300) and the mode flag (DAT_1431a5720+0x20) is not 4,
// adds the world-offset vector from DAT_143230778's vfunc 0x430 to the x/y components.
void Projectile::ComputeLinearVelocity() {
    SKD_FN(1407fe600);
    float base = ((Struct_1407fe600_objectReference*)this->data.objectReference)->speed;  // src: GUESS (medium) base speed from object
    float powerMult = this->GetPowerSpeedMult();  // src: GUESS (medium) vfunc 0x578 = GetPowerSpeedMult
    float t = powerMult * base;  // src: GUESS (low) scaled base speed
    float weaponMult = this->GetWeaponSpeedMult();  // src: GUESS (medium) vfunc 0x580 = GetWeaponSpeedMult
    float scale = (weaponMult * t) * this->speedMult;  // src: GUESS (medium) final speed scale
    __m128 pitchPair = sincosf_a8050(-this->data.angle.x);  // src: GUESS (medium) sin/cos of negated pitch
    float horizontalSpeed = _mm_cvtss_f32(_mm_shuffle_ps(pitchPair, pitchPair, 1)) * scale;  // src: GUESS (low) cos component times scale
    float verticalSpeed = _mm_cvtss_f32(pitchPair) * scale;  // src: GUESS (low) sin component times scale
    __m128 yawPair = sincosf_a8050(this->data.angle.z);  // src: GUESS (medium) sin/cos of yaw
    this->linearVelocity.x = horizontalSpeed * _mm_cvtss_f32(yawPair);
    this->linearVelocity.y = horizontalSpeed * _mm_cvtss_f32(_mm_shuffle_ps(yawPair, yawPair, 1));
    this->linearVelocity.z = verticalSpeed;

    int id = this->shooter;  // src: GUESS (medium) shooter handle as int for lookup
    HandleRef h;  // src: GUESS (medium) smart pointer to the shooter ref
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00((unsigned*)&id, (void**)&h.p);
    if (h.p && h.p == TESObjectREFR_pPlayerRefr && (int)((VATS*)VATS_pInstance)->mode != 4) {
        Vec3 v;  // src: GUESS (medium) world-offset vector from vfunc 0x430
        v.x = 0;
        v.y = 0;
        v.z = 0;
        ((PlayerCharacter*)g_pPlayer)->GetLinearVelocity((void*)&v);
        this->linearVelocity.x = v.x + this->linearVelocity.x;
        this->linearVelocity.y = v.y + this->linearVelocity.y;
    }
}

// sub_1407ffa80  name: Projectile::Move  // src: LE_MAP (?Move@Projectile@@IAEXABVNiPoint3@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Lock-guarded update: samples this->e8 via sub_140805070, offsets by a2, calls sub_1407ffb90, releases recursive lock.
unsigned Projectile::Move(float* offset /* src: GUESS (medium) */) {
    SKD_FN(1407ffa80);
    Struct_1407ffa80_lockRec* guard = 0;  // src: GUESS (medium) BSAutoLock out-param
    unsigned result = 0;  // src: GUESS (low) lock status, then thread id
    try {
        // BSSpinLock at +0xF0 guards the phantom update
        result = (unsigned)(uintptr_t)((void** (*)(void** guard, volatile unsigned long* lock))BSAutoLock_BSSpinLock_ctor)((void**)&guard, (volatile unsigned long*)&this->phantomLock);
        bhkRefObject* phantom = this->collisionObject;  // src: GUESS (medium) bhkSimpleShapePhantom from phantom
        if (phantom) {
            Out pos;  // src: GUESS (medium) sampled position
            *(unsigned long long*)&pos.v[0] = 0;
            *(unsigned*)&pos.v[2] = 0;
            bhkRefObject_ExportTransformToWorld(phantom, (float*)&pos);
            float from[3];  // src: GUESS (medium) segment start
            float to[3];  // src: GUESS (medium) segment end (pos + offset)
            from[0] = pos.v[0];
            from[1] = pos.v[1];
            from[2] = pos.v[2];
            to[0] = pos.v[0] + offset[0];
            to[1] = pos.v[1] + offset[1];
            to[2] = pos.v[2] + offset[2];
            this->Move(from, to);
        }
        Struct_1407ffa80_lockRec* lockRec = guard;  // src: GUESS (medium) recursive lock record: owner at +0, count at +4
        if (lockRec) {
            _mm_lfence();
            result = GetCurrentThreadId();
            if (lockRec->owningThread == result) {
                if ((long)lockRec->lockCount == 1) {
                    lockRec->owningThread = 0;
                    _mm_mfence();
                    return _InterlockedCompareExchange((volatile long*)&lockRec->lockCount, 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)&lockRec->lockCount);
                }
            }
        }
        return result;
    } catch (...) {
        throw;
    }
}

// sub_1407ffb90  name: Projectile::Move  // src: LE_MAP (?Move@Projectile@@IAEXABVNiPoint3@@0@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1407ffb90 -- move a character controller from `from` to `to`: under its recursive lock (self+0xf0), if a
// Havok proxy is bound (+0xe8) cast it along the (Havok-scaled) segment collecting all hits (sub_141087510 into
// an hkpAllCdPointTempCollector<8>), store the normalized travel direction (+0xf8) and accumulate the distance
// (+0x1c8); if anything was hit, sort the hits and let vfn 0x5f0 veto the move; otherwise warp the proxy to
// `to` (sub_141087480), read back its position (sub_140805070) and apply it (sub_1402f0ef0).
// EH unwind map: collector dtor sub_14040b390, lock guard sub_14017b5d0.
void Projectile::Move(const float* from /* src: GUESS (high) */, const float* to /* src: GUESS (high) */) {
    SKD_FN(1407ffb90);
    AllCollector hits;  // src: GUESS (medium) -- all-hits collector passed to sub_141087510
    struct alignas(16) CastInput {
        Vec4 to;
        float maxExtraPenetration;
        float startPointTolerance;
    } castInput;  // src: GUESS (medium) -- Havok linear cast input
    castInput.maxExtraPenetration = 1.1920929e-07f;
    castInput.startPointTolerance = 1.1920929e-07f;
    float scale = kFloat_0p0142875;  // src: GUESS (high) -- Havok world scale applied to both endpoints
    Vec4 fromScaled;  // src: GUESS (medium)
    fromScaled.x = from[0] * scale;
    fromScaled.y = from[1] * scale;
    fromScaled.z = from[2] * scale;
    fromScaled.w = 0;
    castInput.to.x = to[0] * scale;
    castInput.to.y = to[1] * scale;
    castInput.to.z = to[2] * scale;
    castInput.to.w = 0;
    RecLockGuard lockGuard(&this->phantomLock);  // src: GUESS (medium) -- releases the recursive lock on exit
    bhkRefObject* proxy = this->collisionObject;  // src: GUESS (medium) -- Havok proxy bound to the controller
    if (!proxy) return;
    sub_141087510(proxy, &fromScaled, &castInput, &hits, 0);
    float dz = to[2] - from[2];  // src: GUESS (medium) -- segment delta
    float dy = to[1] - from[1];  // src: GUESS (medium) -- segment delta
    float dx = to[0] - from[0];  // src: GUESS (medium) -- segment delta
    float len = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(dx * dx + dy * dy + dz * dz)));  // src: GUESS (medium) -- travel distance
    if (len > 1e-06f) {
        float invLen = 1.0f / len;  // src: GUESS (medium) -- normalizes the travel direction
        this->velocity.x = dx * invLen;
        this->velocity.y = invLen * dy;
        this->velocity.z = invLen * dz;
    } else {
        *(unsigned long long*)&this->velocity.x = 0;
        *(unsigned int*)&this->velocity.z = 0;
        len = 0.0f;
    }
    this->distanceMoved = len + this->distanceMoved;
    if (hits.size > 0) {
        QuickSortRecords_96300(&hits);
        if (!(*(const Projectile_vtbl**)(this))->HandleHits(this, &hits)) return;
    }
    Vec4 toScaled;  // src: GUESS (medium) -- warp target for the proxy
    toScaled.x = to[0] * scale;
    toScaled.y = to[1] * scale;
    toScaled.z = to[2] * scale;
    toScaled.w = 0;
    this->collisionObject->SetPosition(&toScaled);
    float proxyPos[3];  // src: GUESS (medium) -- proxy position read back from the Havok body
    proxyPos[0] = 0;
    proxyPos[1] = 0;
    proxyPos[2] = 0;
    if (this->collisionObject) {
        ProxyInfo proxyInfo;  // src: GUESS (medium)
        proxyInfo.x = 0;
        proxyInfo.y = 0;
        proxyInfo.z = 0;
        bhkRefObject_ExportTransformToWorld(this->collisionObject, (float*)&proxyInfo);
        proxyPos[0] = proxyInfo.x;
        proxyPos[1] = proxyInfo.y;
        proxyPos[2] = proxyInfo.z;
    }
    TESObjectREFR_SetLocationOnReference(this, proxyPos);
}

// sub_1407ffec0  name: Projectile::AimProjectile  // src: FO4_PDB (order: between 1407ff6a0 and 140800410; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 576, here 651)
// sub_1407ffec0 -- under the alloc-tag scope (tag 0x6d), finalises an object's movement state. Unless the object
// is in a plain active state (flags +0x1d4 bit2 set, bit3 clear, global mode != 4, bit17 clear), fetches its
// base-form pointer (vfunc 0x458); if non-null: in mode 4 (or bit2 clear) allocates a 4-byte copy of a global-object
// field (+0xc) into self+0x148; if flagged (bit21, id matches, no +0x118) computes a facing angle (yaw + a mode-
// dependent rate * deg2rad) and calls sub_140777c00 on the singleton; finally, if bit17 clear, copies position
// (+0x54..) into the node (vfunc 0x380) and its transform from sub_140edf900.
void Projectile::AimProjectile() {
    SKD_FN(1407ffec0);
    TagScope_1407ffec0 tag(0x6d);  // src: GUESS (high) RAII alloc-tag guard for the scope
    unsigned fl = this->flags;  // src: GUESS (high) flags word at +0x1d4
    if ((fl & 4) == 0 || (fl & 8) != 0 || ((Struct_1407ffec0_DAT_1431a5720*)VATS_pInstance)->mode == 4 || (fl & 0x20000) != 0) {
        typedef char*(__fastcall * Fn)(void*);
        typedef char(__fastcall * FnB)(void*);
        NiNode* baseForm = (NiNode*)((char*)this->GetFireNode());  // src: GUESS (medium) base-form pointer from vfunc 0x458
        if (baseForm) {
            if ((this->TargetsWholeBody() || (this->flags & 4) == 0) &&
                ((Struct_1407ffec0_DAT_1431a5720*)VATS_pInstance)->mode == 4) {
                Struct_14032f6c0* st = VATS_GetFirstQueuedCommand(VATS_pInstance);  // src: GUESS (medium) global state object
                if (st) {
                    if (st->targetHandle) {
                        Box4* b = new Box4(((int)st->targetHandle));  // src: GUESS (medium) heap copy of the global field
                        this->aimTargetHandle = b;
                    }
                }
            }
            if (!this->pickCache && (this->flags & 0x200000) && this->shooter == hPlayer) {
                float facing = Actor_GetAngleX(g_pPlayer);  // src: GUESS (medium) current yaw
                if ((void*)PlayerCamera_pInstance->currentState == (void*)PlayerCamera_pInstance->cameraStates[0] || ((Struct_1407ffec0_DAT_1431a5720*)VATS_pInstance)->mode == 4) {
                    TESAmmo* n = this->ammoSource;  // src: GUESS (low) ammo-related object
                    float angleRate;  // src: GUESS (low) per-mode turn rate
                    if (!n || (n->data_110.flags & 4) != 0)
                        angleRate = f1PArrowTiltUpAngle_Combat;
                    else
                        angleRate = f1PBoltTiltUpAngle_Combat;  // src: GUESS (low)
                    facing = facing + angleRate * -0.017453292f;
                } else {
                    facing = facing + f3PArrowTiltUpAngle_Combat * -0.017453292f;
                }
                float yawRate;  // src: GUESS (low) speed value for the singleton call
                if (Actor_IsOnHorse((Actor*)(*(char**)&g_pPlayer))) {
                    yawRate = Actor_GetAimHeading(g_pPlayer);
                } else {
                    typedef float(__fastcall * FnF)(void*, int);
                    yawRate = ((PlayerCharacter*)g_pPlayer)->GetHeading(false);
                }
                ((PlayerCharacter*)(*(char**)&g_pPlayer))->ApplyAutoAimActor(this, baseForm, &this->data.angle.z, (float*)&this->data.angle, (float*)&this->data.location, yawRate, facing);
            }
            if (!((this->flags >> 0x11) & 1)) {
                Struct_1407ffec0_node* node = (Struct_1407ffec0_node*)(char*)this->Get3D2();  // src: GUESS (medium) scene node
                if (node) {
                    node->x = *(int*)&this->data.location.x;
                    node->y = *(int*)&this->data.location.y;
                    node->z = *(int*)&this->data.location.z;
                    Xform x;  // src: GUESS (medium) transform scratch
                    NiMatrix3_FromEulerAnglesZXY(&x, this->data.angle.z, this->data.angle.x, this->data.angle.y);
                    *(Xform*)((Struct_1407ffec0_node_2*)node)->local = x;
                }
            }
        }
    }
}

// sub_140802bc0  name: Projectile::CheckExplosionProximity  // src: FO4_PDB (order: between 1408009c0 and 140803940; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 1005, here 884)
// sub_140802bc0: checks nearby actors and player for detection/interaction within radius
unsigned char Projectile::CheckExplosionProximity() {
    SKD_FN(140802bc0);
    float radius = ((Struct_140802bc0_objectReference*)this->data.objectReference)->proximityRadius;
    TESObjectCELL* cell = this->parentCell;
    if (cell && (*(unsigned char*)&cell->cellFlags & 1) == 0) {
        radius *= fMineExteriorRadiusMult;
    }
    float radiusSq = radius * radius;

    unsigned char found = 0;
    TESForm* faction = nullptr;  // src: GUESS (medium) faction form of the owner
    RefPtr target;

    unsigned handle = this->shooter;
    RefPtr ownerRef;
    ((bool (*)(unsigned* handle, char** out))BSPointerHandleManagerInterface_GetSmartPointer_7ed00)(&handle, &ownerRef.p);

    TESObjectREFR* actorRef = nullptr;  // src: GUESS (medium) owner ref when its type is actor (0x3E)
    if (ownerRef.p && ((Struct_140802bc0_p*)ownerRef.p)->formType == 0x3E) {
        actorRef = (TESObjectREFR*)ownerRef.p;
    }
    if (!actorRef) {
        TESForm* owner = this->GetOwner();  // src: GUESS (high) from GetOwner
        if (owner && owner->formType == FormType::kFaction) {
            faction = owner;
        }
    }

    unsigned i = 0;
    ProcessLists* lists = ProcessLists_pInstance;
    if (lists->highActorHandles.size > 0) {
        while (true) {
            unsigned* arr = (unsigned int*)lists->highActorHandles.data;
            RefPtr temp;
            BSPointerHandleManagerInterface_GetSmartPointer_676c0(&arr[i], &temp.p);
            target.Assign(temp.p);
            ReleaseRef(temp.p);
            temp.p = nullptr;

            Actor* cur = (Actor*)(target.p);
            if (cur) {
                unsigned flags = cur->actorState1.lifeState & 0x1C0000;
                if (flags == 0 || flags == 0x140000) {
                    if (!cur->IsChild() &&
                        !cur->IsGhost() &&
                        DistSq((char*)cur, (char*)this) < radiusSq &&
                        this->GetMineReactsToTarget(cur, actorRef, (TESFaction*)faction)) {
                        found = 1;
                        break;
                    }
                }
            }

            ++i;
            lists = ProcessLists_pInstance;
            if (i >= lists->highActorHandles.size) {
                break;
            }
        }
    }

    if (((this->flags >> 14) & 1) == 0) {
        if (!found) {
            PlayerCharacter* player = ((PlayerCharacter*)g_pPlayer);
            if (DistSq((char*)player, (char*)this) < radiusSq && this->GetMineReactsToTarget(player, actorRef, (TESFaction*)faction)) {
                float chance = kFloat_100;
                BGSEntryPoint_HandleEntryPoint(3, (Obj*)(*(PlayerCharacter**)&g_pPlayer), (void*)this->data.objectReference, &chance);
                unsigned* rng = (unsigned*)GetSharedRandomGenerator();
                unsigned r = BSRandom_UnsignedInt(rng, 0xFFFFFFFFu);
                if ((int)(r % 100) < (int)(long long)chance) {
                    found = 1;
                    target.Assign((char*)(*(PlayerCharacter**)&g_pPlayer));
                } else {
                    this->flags |= 0x4000u;  // roll failed: mark as checked
                    return found;
                }
            } else {
                return found;
            }
        }
    }

    if (found && target.p) {
        this->explosionTimer = fMinesDelayMin;
    }

    return found;
}

// sub_1407f85d0  name: Projectile::RemoveFromManagers  // src: GUESS (confidence: low) (takes recursive lock at +0x50, notifies sub-objects at +0x38/+0x20/+8, then releases the lock if own)
// Recursive-lock acquire/notify sequence with owner-thread release (sub_1407f85d0).
unsigned int Projectile::RemoveFromManagers() {
    SKD_FN(1407f85d0);
    Hold g((char*)&this->data.angle.z);  // src: GUESS (low)
    char notifyFlag;  // src: GUESS (low)
    Projectile_RemoveDeadHandles(&static_cast<IAnimationGraphManagerHolder&>(*this), &notifyFlag, true);
    Projectile* selfHandle = this;  // src: GUESS (low)
    CleanupProjectileHandles(&static_cast<BSHandleRefObject&>(*this), &selfHandle, false);
    unsigned int status = CleanupProjectileHandles(&this->sourceFiles, &selfHandle, true);  // src: GUESS (low)
    Struct_1407f85d0_lockState* lockState = (Struct_1407f85d0_lockState*)g.p;  // src: GUESS (medium)
    if (lockState) {
        _mm_lfence();
        status = GetCurrentThreadId();
        if (lockState->owningThread == status) {
            if ((long)lockState->lockCount == 1) {
                lockState->owningThread = 0;
                _mm_mfence();
                return _InterlockedCompareExchange((volatile long*)&lockState->lockCount, 0, 1);
            } else {
                _InterlockedDecrement((volatile long*)&lockState->lockCount);
            }
        }
    }
    return status;  // src: GUESS (low)
}

// sub_1407f9e80  name: Projectile::Init3D  // src: FO4_PDB (order: between 1407f9d70 and 1407f9fc0; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 470, here 304)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1407f9e80: vcall-driven init of self result object (fabs field, record copy, refcount release)
long long Projectile::Init3D() {
    SKD_FN(1407f9e80);
    TESObjectREFR* self = this;
    long long result;
    Struct_1407f9e80_v3* root;
    NiAVObject* modelObject;
    BSFadeNode* fadeHost;
    NiNode* branchNode;
    Struct_1407f9e80_v11* graphManager = 0;
    M3 out;

    result = (long long)self->Get3D2();
    root = (Struct_1407f9e80_v3*)result;
    if (!root)
        return 0;
    {
        __m128 m = _mm_load_ss(&((Struct_1407f9e80_a1*)self)->scale);
        __m128 r = _mm_and_ps(m, _mm_castsi128_ps(_mm_set1_epi32(0x7fffffff)));
        root->scale = _mm_cvtss_f32(r);
    }
    modelObject = self->Get3D2();
    if (modelObject) {
        modelObject->local.translate.x = self->data.location.x;
        modelObject->local.translate.y = self->data.location.y;
        modelObject->local.translate.z = self->data.location.z;
        NiMatrix3_FromEulerAnglesZXY(&out, self->data.angle.z, self->data.angle.x, self->data.angle.y);
        (*(__m128i*)&(*(unsigned char(*)[16])(&modelObject->local.rotate.entry[0]))) = *(__m128i*)(&out);
        (*(__m128i*)&(*(unsigned char(*)[16])(&modelObject->local.rotate.entry[1][1]))) = *(__m128i*)((char*)&out + 0x10);
        *(int*)&modelObject->local.rotate.entry[2][2] = *(int*)((char*)&out + 0x20);
    }
    root->flags &= ~2u;
    if ((*(long long (**)(char*))(root->vtbl)->unk18)((char*)root)) {
        fadeHost = (BSFadeNode*)(*(long long (**)(char*))(root->vtbl)->unk18)((char*)root);
        if (TESObjectREFR_HasAddonFlags(fadeHost)) {
            branchNode = (NiNode*)(*(long long (**)(char*))(root->vtbl)->unk18)((char*)root);
            TESObjectREFR_AddMasterParticleAddonNodes((char*)branchNode);
        }
    }
    graphManager = 0;
    result = ((long long (*)(char*, char**))(*(const IAnimationGraphManagerHolder_vtbl**)&static_cast<IAnimationGraphManagerHolder&>(*self))->GetAnimationGraphManagerImpl)((char*)&static_cast<IAnimationGraphManagerHolder&>(*self), (char**)&graphManager);
    if (!(unsigned char)result)
        NiTimeController_StartAnimations((char*)root);
    if (graphManager) {
        result = (unsigned)_InterlockedExchangeAdd((volatile long*)&graphManager->refCount, -1);
        if ((int)result == 1)
            return (long long)((PolymorphicObject*)graphManager)->DeletingDtor(1);
    }
    return result;
}

// sub_1407fa440  name: Projectile::HavokDetached  // src: LE_MAP (?HavokDetached@Projectile@@QBE_NXZ, best candidate within its source file (tools: small pool), confidence: medium: score 9.8, 5.1 above the next one)
// sub_1407fa440: returns true if self->+0xE8 is non-null and its vfunc[0x138] returns 0.
bool Projectile::IsPhantomClear() {
    SKD_FN(1407fa440);
    bhkRefObject* phantom = this->collisionObject;  // src: GUESS (medium) bhkSimpleShapePhantom* per header comment
    if (!phantom)
        return false;
    Opaque_1407fa440_result* result = (Opaque_1407fa440_result*)((bhkSerializable*)phantom)->GetWorld1();  // src: GUESS (low) vfunc returns a pointer-sized value
    return result == 0;
}

// sub_1407fadf0  name: Projectile::UpdateInInventory  // src: FO4_PDB (order: between 1407fa910 and 1407faf50; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 325, here 341)
// Triggers an actor event and updates flags on the object at a1 when threshold conditions are met.
void Projectile::UpdateInInventory() {
    SKD_FN(1407fadf0);
    unsigned int flags = this->flags;  // src: GUESS (medium)
    if (((flags >> 10) & 1) != 0 && this->livingTime > fProjectileInventoryGrenadeFreakoutTime) {
        if (((flags >> 11) & 1) == 0) {
            this->flags = flags | 0x800u;
            CombatThreatMap_AddThreat_64600(((Struct_1407fadf0_DAT_143254a78*)pCombatManager)->threatMap, this);

            unsigned int handle = this->desiredTarget;  // src: GUESS (medium)
            RefGuard_1407fadf0 ref;  // src: GUESS (medium)
            ((bool (*)(unsigned* handle, char** out))BSPointerHandleManagerInterface_GetSmartPointer_7ed00)(&handle, &ref.p);
            char* obj = ref.p;  // src: GUESS (medium)
            if (obj) {
                // formType byte 0x3E identifies an Actor
                Actor* actor = (Actor*)((obj[0x1A] == 0x3E) ? obj : nullptr);  // src: GUESS (medium)
                if (actor) {
                    AIProcess* process = actor->currentProcess;  // src: GUESS (low)
                    if (process) {
                        AIProcess_SetPlantedExplosive((char*)process, (char*)1);  // src: GUESS (low)
                        AIProcess_ProcessGreet_f45c0(process, actor, 3, 0x20, (long long)actor, nullptr, 0, 0, 0, 0);  // src: GUESS (low)
                        // AIProcess::SetupSpecialIdle
                        process->SetupSpecialIdle(actor, 0x40, 0, 1, 0, 0);  // src: GUESS (low)
                    }
                }
            }
        }
    }
}

// sub_1407fc2c0  name: Projectile::TurnOffParticles  // src: FO4_PDB (Projectile::TurnOffParticles, loose hash (mnemonics + operand kinds), unique on both sides)
void Projectile::TurnOffParticles(char enable /* src: GUESS (medium) */) {
    SKD_FN(1407fc2c0);
    TESObjectREFR* self /* src: GUESS (high) */ = this;
    NiAVObject* obj3D = self->Get3D2();  // src: GUESS (medium)
    if (obj3D) {
        NiNode* child = obj3D->AsNode();  // src: GUESS (low)
        if (child) {
            if (TESObjectREFR_HasAddonFlags(child)) {
                if (enable)
                    TESObjectREFR_DetachAddonNodes(child);
                else
                    TESObjectREFR_RemoveMasterParticleAddonNodes(child);
            }
        }
    }
}

// sub_1407fc410  name: Projectile::IsEditorCreated  // src: FO4_PDB (Projectile::IsEditorCreated, Diaphora partial match (Local affinity, ratio 0.752), agrees with candidate rank 1)
bool Projectile::IsEditorCreated() {
    SKD_FN(1407fc410);
    return !TESDataHandler_IsFormIDCreated(((char*)g_pTESDataHandler), (char*)(unsigned long long)this->formID);
}

// sub_1407fe1a0  name: Projectile::SetSpell  // src: GUESS (confidence: medium) (stores the MagicItem at +0x160 and derives its AV effect into +0x170 via MagicItem::GetAVEffect)
// sub_1407fe1a0: store arg at +0x160; if non-null, store sub_140150aa0(arg) at +0x170, else 0.
void Projectile::SetSpell(MagicItem* spell /* src: GUESS (high) */) {
    SKD_FN(1407fe1a0);
    this->spell = spell;
    if (spell)
        this->avEffect = (EffectSetting*)spell->GetAVEffect();
    else
        this->avEffect = nullptr;
}

// sub_140800160  name: Projectile::AimAtPoint  // src: FO4_PDB (order: between 1407ffec0 and 140800410; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 441, here 352)
void Projectile::AimAtPoint(float* tgt /* src: GUESS (medium) target position xyz */) {
    SKD_FN(140800160);
    TESObjectREFR* self = (TESObjectREFR*)this;
    float dx = tgt[0] - self->data.location.x;  // src: GUESS (medium) offset to target
    float dy = tgt[1] - self->data.location.y;  // src: GUESS (medium) offset to target
    float dz = tgt[2] - self->data.location.z;  // src: GUESS (medium) offset to target
    float len = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(dy * dy + dx * dx + dz * dz)));  // src: GUESS (medium) offset length
    float n[3];  // src: GUESS (high) normalised direction
    if (len > 0.000001f) {
        float inv = 1.0f / len;  // src: GUESS (high) reciprocal of length
        n[0] = inv * dx;
        n[1] = inv * dy;
        n[2] = inv * dz;
    } else {
        n[0] = 0.0f;
        n[1] = 0.0f;
        n[2] = 0.0f;
    }
    float pitch = self->data.angle.x;  // src: GUESS (medium) current pitch, overwritten below when applicable
    TESBoundObject* ctl = self->data.objectReference;  // src: GUESS (low) control block of the referenced object
    float k;  // src: GUESS (low) scale factor read from the control block
    if ((F_(unsigned, ctl, 0x80) >> 17) & 1) {
        k = 1.0f;
    } else {
        k = F_(float, ctl, 0x84);
        if (k == 0.0f) pitch = -atanf_a9936(n[2] / (1.0f - n[2] * n[2]));
    }
    float yaw = NiPoint3_GetZAngleFromVector(n);  // src: GUESS (medium) yaw from direction helper
    // yaw is only applied when k is zero or the yaw change is within 2.5 (abs difference)
    if (k == 0.0f || (yaw - self->data.angle.z < 0 ? self->data.angle.z - yaw : yaw - self->data.angle.z) <= 2.5f)
        self->SetAngleOnReferenceZ(yaw);
    if (pitch < -1.5533431f)
        pitch = -1.5533431f;
    else if (pitch > 1.5533431f)
        pitch = 1.5533431f;
    self->SetAngleOnReferenceX(pitch);
}

// sub_1407f9ae0  name: Projectile::SpawnProjectileInInventory  // src: FO4_PDB (?SpawnProjectileInInventory@Projectile@@SAPEAV1@PEAVBGSProjectile@@PEAVTESObjectREFR@@1AEBV?$BGSObjectInstanceT@VTESObjectWEAP@@@@@Z, matched within its source file (tools: small pool), confidence: medium: score 10.7, gap 8.1)
// sub_1407f9ae0: creates and launches a projectile (0x1F0) from LaunchData, attaches actor cause and registers it.
// static
GrenadeProjectile* Projectile::SpawnProjectileInInventory(void* projectileBase__p, TESObjectREFR* shooter /* src: GUESS (medium) */, TESObjectREFR* sourceRef /* src: GUESS (low) */, void* weaponSource__p) {
    SKD_FN(1407f9ae0);
    Struct_1407f9ae0_projectileBase* projectileBase /* src: GUESS (medium) */ = (Struct_1407f9ae0_projectileBase*)projectileBase__p;
    Opaque_1407f9ae0_weaponSource* weaponSource /* src: GUESS (medium) */ = (Opaque_1407f9ae0_weaponSource*)weaponSource__p;  // src: GUESS (confidence: low) (read off the code: shooter -> TESObjectREFR)
    TagScope_1407f9ae0 tag(0x6D);  // src: GUESS (low)
    Ctx* cause = nullptr;  // src: GUESS (medium)
    GrenadeProjectile* proj = nullptr;  // src: GUESS (medium)

    if (projectileBase && (projectileBase->flags & 0x7F0000) == 0x20000) {
        {
            LaunchData launchData;  // src: GUESS (medium)
            launchData.projectileBase = (char*)projectileBase;
            launchData.shooter = (char*)shooter;
            launchData.weaponSource = weaponSource;
            launchData.originX = NiPoint3_ZERO;
            launchData.originY = g_HighProcessData_ctor_float;
            launchData.originZ = g_HighProcessData_ctor_float_2;
            launchData.ammoSource = nullptr;

            if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
            GrenadeProjectile* mem = (GrenadeProjectile*)((void* (*)(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x1F0, 0, false);  // src: GUESS (medium)
            if (mem)
                proj = mem->Construct_1407eb640((Struct_1407dfe20*)(&launchData));
            else
                proj = nullptr;
        }

        if (proj) {
            if (shooter) {
                TESObjectREFR* actor = nullptr;  // src: GUESS (medium)
                if (shooter->formType == 0x3E)
                    actor = shooter;
                if (actor) {
                    if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
                        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
                    Ctx* cmem = (Ctx*)((void* (*)(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x18, 0, false);  // src: GUESS (medium)
                    if (cmem)
                        cause = ActorCause_ctor(cmem, (char*)actor);
                    ((Projectile*)proj)->SetActorCause(cause);
                }
            }

            proj->flags |= 0x400u;

            unsigned int handleVal;  // src: GUESS (medium)
            if (!sourceRef || (sourceRef->_refCount & 0x3FF) != 0) {
                unsigned int tmp;  // src: GUESS (low)
                CreateRefHandle(&tmp, sourceRef);
                handleVal = tmp;
            } else {
                handleVal = (*(unsigned int*)&BSUntypedPointerHandle_16_10_hNull);
            }
            proj->desiredTarget = handleVal;

            if ((((Struct_1407f9ae0_proj*)proj)->flags & 1) == 0) {
                ((void (*)(char* self, TESObjectREFR* ref))Projectile_AddUniqueHandleToHitList)((*(char**)&Projectile_Manager_pInstance), proj);
                Projectile_RequestArt(proj);
                proj->flags |= 0x10000u;
            }

            proj->explosionTimer = fProjectileInventoryGrenadeTimer;
        }
    }

    return proj;
}

// sub_1407fc000  name: Projectile::GetPowerSpeedMult  // src: COMMONLIB (vtable slot 0xaf: virtual float GetPowerSpeedMult() const)
// Returns 1.0f if the pointer at +0x160 is present, otherwise the float at +0x190.
float Projectile::GetPowerSpeedMult() {
    SKD_FN(1407fc000);  // src: GUESS (confidence: medium) (read off the code: this -> Projectile)
    if (this->spell)
        return 1.0f;
    return this->power;
}

// sub_1407fc040  name: Projectile::SetActorCause  // src: COMMONLIB (vtable slot 0x50: void SetActorCause(ActorCause* a_cause) override)
// Assigns refcounted pointer at self+0x120, incrementing new ref at +0x14 and releasing old via sub_140441f30.
void Projectile::SetActorCause_1407fc040(ActorCause* ptr) {
    SKD_FN(1407fc040);
    ActorCause* old = this->actorCause;
    if ((char*)old != (char*)ptr) {
        if (ptr)
            _InterlockedIncrement((volatile long*)&ptr->refCount);
        this->actorCause = ptr;
        if (old)
            old->DecRefCount();
    }
}

// sub_1407fc070  name: Projectile::GetActorCause  // src: FO4_PDB (order: between 1407fc040 and 1407fc2c0; same size, bytes nearly identical, no other candidate close, 1 direct neighbour paired; FO4 size 8, here 8)
ActorCause* Projectile::GetActorCause_1407fc070() {
    SKD_FN(1407fc070);
    return this->actorCause;
}

// sub_1407fc470  name: Projectile::GetConeEndpoints  // src: LE_MAP (?GetConeEndpoints@Projectile@@SAXPAVNiPoint3@@HABV2@MMMMM@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1407fc470: populates an array of 3D points on a modulated spherical circle around a center point
// static
void Projectile::GetConeEndpoints(float* outPoints /* src: GUESS (medium) */, int count /* src: GUESS (medium) */, const float* center /* src: GUESS (medium) */, float baseYaw /* src: GUESS (medium) */, float basePitch /* src: GUESS (medium) */, float angularRadius /* src: GUESS (medium) */, float radius /* src: GUESS (medium) */, float phaseOffset /* src: GUESS (medium) */) {
    SKD_FN(1407fc470);
    if (count > 0) {
        float invCount = kFloat_1_copy10 / (float)count;  // src: GUESS (medium)
        float twoPi = kFloat_6p283185;  // src: GUESS (medium)
        float* dst = outPoints + 2;  // src: GUESS (medium) write cursor, skips first point's header

        for (int i = 0; i < count; ++i)  // src: GUESS (high) loop index over points
        {
            // sub_1415a8050 returns a sin/cos pair: lane 0 = cos, lane 1 = sin
            __m128 scAngle = sincosf_a8050((float)i * invCount * twoPi + phaseOffset);
            float cosA = _mm_cvtss_f32(scAngle);  // src: GUESS (medium)
            float sinA = _mm_cvtss_f32(_mm_shuffle_ps(scAngle, scAngle, 1));  // src: GUESS (medium)

            __m128 scPitch = sincosf_a8050(cosA * angularRadius + basePitch);
            float cosP = _mm_cvtss_f32(scPitch);  // src: GUESS (medium)
            float sinP = _mm_cvtss_f32(_mm_shuffle_ps(scPitch, scPitch, 1));  // src: GUESS (medium)

            __m128 scYaw = sincosf_a8050(sinA * angularRadius + baseYaw);
            float cosY = _mm_cvtss_f32(scYaw);  // src: GUESS (medium)
            float sinY = _mm_cvtss_f32(_mm_shuffle_ps(scYaw, scYaw, 1));  // src: GUESS (medium)

            float x = cosY * sinP * radius + center[0];  // src: GUESS (medium) point x
            float y = sinY * sinP * radius + center[1];  // src: GUESS (medium) point y
            float z = center[2] - cosP * radius;  // src: GUESS (medium) point z

            dst[-2] = x;
            dst[-1] = y;
            dst[0] = z;
            dst += 3;
        }
    }
}

// sub_1407fc640  name: Projectile::GetGravity  // src: COMMONLIB (vtable slot 0xb5: virtual float GetGravity())
// sub_1407fc640 — returns 1.0f if flag bit 17 at [*(this+0x40)+0x80] is set, else float at +0x84
float Projectile::GetGravity() {
    SKD_FN(1407fc640);
    TESObjectREFR* self = (TESObjectREFR*)this;
    Struct_1407fc640_p* p = (Struct_1407fc640_p*)self->data.objectReference;
    if (test_bit17(p->flags)) {
        return 1.0f;
    }
    return p->gravity;
}

// sub_1407fc980  name: Projectile::PickSceneGraph  // src: LE_MAP (?PickSceneGraph@Projectile@@SAPAVNiAVObject@@PAV2@ABVNiPoint3@@1AAM_N@Z, matched within its source file (tools: small pool), confidence: medium: score 10.6, gap 9.3)
// sub_1407fc980 -- (a, b, c, pf, flag): pack {b, c, *pf, 0, flag} into a request record, forward to
// sub_140804630(a, &rec), write the (possibly updated) float back to *pf and return rec.result.
// static
NiAVObject* Projectile::PickSceneGraph(BSFadeNode* self, void* b__p, void* c__p, float* valuePtr /* src: GUESS (medium) */, unsigned char flag /* src: GUESS (medium) */) {
    SKD_FN(1407fc980);
    Opaque_1407fc980_b* b /* src: GUESS (low) */ = (Opaque_1407fc980_b*)b__p;
    Opaque_1407fc980_c* c /* src: GUESS (low) */ = (Opaque_1407fc980_c*)c__p;
    struct {
        void* b;
        void* c;
        float f;
        unsigned long long out;
        unsigned char e;
    } request;  // src: GUESS (medium)
    request.f = *valuePtr;
    request.e = flag;
    request.out = 0;
    request.b = b;
    request.c = c;
    sub_140804630(self, (unsigned long long)&request);
    *valuePtr = request.f;
    return (NiAVObject*)(request.out);
}

// sub_1407fe3c0  name: Projectile::SetLooking  // src: FO4_PDB (order: between 1407fd020 and 1407fe7b0; position, no other candidate close, 1 direct neighbour paired; FO4 size 55, here 37)
// Clamps float argument v to [DAT_14192afdc, DAT_14192afd0] before tail-calling sub_1402f0d20.
void Projectile::SetLooking(float v) {
    SKD_FN(1407fe3c0);
    TESObjectREFR* self = (TESObjectREFR*)this;
    float limit = (*(float*)&kFloat_Neg1p553343);
    if (v >= limit) {
        limit = (*(float*)&kFloat_1p553343);
        if (v <= limit) {
            limit = v;
        }
    }
    self->SetAngleOnReferenceX(limit);
}

// sub_1407eaf20  name: Projectile::ClearHitList  // src: GUESS (confidence: medium) (drains the +0xa0/+0xa8 hit list, frees 0x50 payloads, clears flags bit 22, and is called from Projec)
// sub_1407eaf20 -- tear down a projectile's pending hit list: clear +0x1e0, then drain the singly-linked list at
// +0xa0 (value) / +0xa8 (next node): destroy+free each 0x50-byte payload (sub_1407f6c40, sized delete 0x50) and
// pop each 0x10-byte node; clear bit 22 of the flags at +0x1d4, run sub_140802230(this), clear bit 22 again.
void Projectile::ClearHitList() {
    SKD_FN(1407eaf20);
    Struct_1407eaf20_self* self = (Struct_1407eaf20_self*)this;
    self->unk1E0 = 0;
    Struct_1407eaf20_hitNode* hitNode;  // src: GUESS (medium) list node at +0xa8, {value, next}
    while ((hitNode = (Struct_1407eaf20_hitNode*)self->hitNode, hitNode != 0) || self->firstImpact != 0) {
        Struct_1407f6c40* payload = (Struct_1407f6c40*)self->firstImpact;  // src: GUESS (medium) head value at +0xa0
        if (payload != 0) {
            Projectile_ImpactData_dtor(payload);
            ((void (*)(void*, unsigned long long))operator_delete_sized)(payload, 0x50);
            hitNode = (Struct_1407eaf20_hitNode*)self->hitNode;
        }
        if (hitNode == 0) {
            self->firstImpact = 0;
        } else {
            *(long long*)&self->hitNode = hitNode->hitNode;
            self->firstImpact = hitNode->impactData;
            hitNode->hitNode = 0;
            hitNode->impactData = 0;
            ((void (*)(void*, unsigned long long))operator_delete_sized)(hitNode, 0x10);
        }
    }
    self->flags &= 0xffbfffffu;  // clear bit 22 before the callback
    Projectile_SpawnMuzzleFlash(self);
    self->flags &= 0xffbfffffu;  // clear bit 22 again
}

// sub_1407fc290  name: Projectile::TurnOffTracer  // src: FO4_PDB (?TurnOffTracer@Projectile@@QEAAXXZ, best candidate within its source file (tools: small pool), confidence: low: score 7.1, 6.4 above the next one)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1407fc290: clears flag bit 0x10 at +0x1d4 and tail-calls vfunc +0x548 if it was set.
void Projectile::TurnOffTracer() {
    SKD_FN(1407fc290);
    Struct_1407fc290_a1* self = (Struct_1407fc290_a1*)this;
    unsigned int flags = self->flags;
    if ((unsigned char)(flags >> 4) & 1) {
        self->flags = flags & ~0x10u;
        (*(void (**)(void*))(*(char**)self + 0x548))(self);
    }
}

// sub_140803900  name: Projectile::HasMuzzleFlash  // src: FO4_PDB (order: between 1408009c0 and 140803940; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 54, here 51)
// sub_140803900: if (*(a1+0x40))->[+0x80] bit 3 is set, return (int)sub_140eb1380(obj+0x110) != 0; else false
bool Projectile::HasMuzzleFlash() {
    SKD_FN(140803900);
    Struct_140803900_obj* obj /* src: GUESS (medium) */ = (Struct_140803900_obj*)this;
    Struct_140803900_inner_2* inner = (Struct_140803900_inner_2*)obj->baseObject;  // src: GUESS (medium) pointer stored at obj+0x40
    if (((inner->flags) >> 3) & 1) {  // flag bit 3 gates the check
        if ((unsigned int)BSFixedString_length(((Struct_140803900_inner_3*)inner)->muzzleFlashModel))
            return true;
    }
    return false;
}
