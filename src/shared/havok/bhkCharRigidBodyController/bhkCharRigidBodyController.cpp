// bhkCharRigidBodyController: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/bhkCharRigidBodyController.h
#include "types/bhkCharacterRigidBody.h"
#include "types/hkMemoryAllocator.h"
#include "ref_release.h"
#include "types/bhkWorldObject.h"
#include "types/hkpCharacterContext.h"
#include "havok_simd.h"
#include "types/hkpCollidable.h"
#include "types/hkpWorldObject.h"
#include "types/hkReferencedObject.h"
#include "skd_ints.h"
#include "types/bhkSerializable.h"
#include "types/hkpCdPointCollector.h"
#include "types/_nested.h"
#include "types/ahkpCharacterRigidBody.h"
#include "types/hkpSimpleContactConstraintAtom.h"
#include "types/MemoryManager.h"
#include "types/bhkCharacterPointCollector.h"
#include "types/bhkCharacterControllerCinfo.h"
#include "types/bhkCharRigidBodyControllerCinfo.h"
#include "types/bhkRefObject.h"
#include "types/bhkCharRigidBodyController.h"
#include <windows.h>
#include <intrin.h>
#include "types/hkpCharacterRigidBody.h"
#include "types/hkpWorld.h"
#include "types/ahkpWorld.h"
#include "types/CharacterCollisionHandler.h"
#include "types/hkpSimpleConstraintContactMgr.h"
#include <stdint.h>
#include <xmmintrin.h>
#include "types/bhkCharacterController.h"
#include "types/bhkRigidBody.h"
#include <stddef.h>
#include <new>
#include "types/bhkWorld.h"
#include "types/NiRefObject.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
}

namespace {
// Struct_141099c20_this: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_141099c20_this {
    int unk00;                          // 00
    unsigned char _pad_4[0x114];        // 04
};
}

namespace {
// Struct_14109a270_entPair: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_14109a270_entPair {
    unsigned char _pad_0[0x18];
    char* unk18;                        // 18
    char* unk20;                        // 20
};
}

namespace {
// Struct_14109a270_unk20: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14109a270_unk20 {
    unsigned char _pad_0[0x130];
    unsigned long long unk130;  // 130
};
}

namespace {
// Struct_14109a270_data_el_2: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14109a270_data_el_2 {
    unsigned char unk00[0x30];  // 00
};
}

namespace {
// Struct_141099a40_self: the part of an object this function uses; src: SHAPE (a view, used as bhkCharRigidBodyController by the code it comes from or goes to, field names from there)
struct Struct_141099a40_self {
    unsigned char _pad_0[0x330];
    void* __vftable_hkpCharacterRigidBodyListener;  // 330
};
static_assert(sizeof(Struct_141099a40_self) == 0x338, "Struct_141099a40_self layout");
}

namespace {
// Struct_141099d00_ctrl: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141099d00_ctrl {
    unsigned char _pad_0[0x20];
    char* unk20;  // 20
};
static_assert(sizeof(Struct_141099d00_ctrl) == 0x28, "Struct_141099d00_ctrl layout");
}

namespace {
// Struct_14109a270_buf: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14109a270_buf {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
    unsigned char _pad_10[0x3020];
    unsigned int unk3030;  // 3030
    unsigned char _pad_3034[0x1C];
    unsigned long long unk3050;  // 3050
};
static_assert(sizeof(Struct_14109a270_buf) == 0x3058, "Struct_14109a270_buf layout");
}

namespace {
// Struct_14109a720_a2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14109a720_a2 {
    unsigned char _pad_0[0x18];
    unsigned int unk18;  // 18
    unsigned char _pad_1C[0x4];
    unsigned long long unk20;  // 20
    unsigned char _pad_28[0x98];
    unsigned int unkC0;  // C0
    unsigned char _pad_C4[0x4];
    unsigned long long unkC8;  // C8
    unsigned char _pad_D0[0x28];
    unsigned int unkF8;  // F8
    unsigned char _pad_FC[0x4];
    unsigned char unk100[0x8];  // 100
    unsigned char _pad_108[0x28];
    unsigned char unk130[0x8];  // 130
};
static_assert(sizeof(Struct_14109a720_a2) == 0x138, "Struct_14109a720_a2 layout");
}

namespace {
// Struct_14109a720_this: the part of an object this function uses; src: SHAPE (a view, used as bhkCharRigidBodyController by the code it comes from or goes to, field names from there)
struct Struct_14109a720_this {
    unsigned char _pad_0[0xF0];
    float unkF0;  // F0
    unsigned char _pad_F4[0x23C];
    unsigned char __vftable_hkpCharacterRigidBodyListener[0x8];  // 330  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14109a720_this) == 0x338, "Struct_14109a720_this layout");
}

namespace {
// Struct_14109a720_vtbl: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14109a720_vtbl {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14109a720_vtbl) == 0x10, "Struct_14109a720_vtbl layout");
}

namespace {
// Struct_14109a270_contact: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14109a270_contact {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0xC];           // 10  src: SHAPE (embedded object: address only)
    float unk1C;                        // 1C
};
static_assert(sizeof(Struct_14109a270_contact) == 0x20, "Struct_14109a270_contact layout");
}

namespace {
// Struct_14109a270_entA: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14109a270_entA {
    unsigned char _pad_0[0x20];
    signed char unk20;  // 20
    unsigned char _pad_21[0x7];
    unsigned char unk28;  // 28
};
static_assert(sizeof(Struct_14109a270_entA) == 0x29, "Struct_14109a270_entA layout");
}

namespace {
// Struct_14109a270_rec: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14109a270_rec {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x10];          // 10  src: SHAPE (embedded object: address only)
    char* unk20;                        // 20
};
static_assert(sizeof(Struct_14109a270_rec) == 0x28, "Struct_14109a270_rec layout");
}

namespace {
struct Struct_141099af0_hkBodyPrev;
}

// Opaque_141099af0_hkBodyChild: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141099af0_hkBodyChild;

// Opaque_14109a270_physWorld: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14109a270_physWorld;

// Opaque_14109b0c0_target: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14109b0c0_target;

// Opaque_14109b1c0_ownerSink: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14109b1c0_ownerSink;

// Opaque_14109b270_innerLock: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14109b270_innerLock;

// Opaque_14109b320_pendingObj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14109b320_pendingObj;

// Opaque_14109b570_supportBodyPost: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14109b570_supportBodyPost;

namespace {
// Struct_141099af0_hkBodyPrev: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141099af0_hkBodyPrev {
    unsigned char _pad_0[0x430];
    void* unk430;  // 430
};
static_assert(sizeof(Struct_141099af0_hkBodyPrev) == 0x438, "Struct_141099af0_hkBodyPrev layout");
}

namespace {
// Struct_14109a270_candInfo: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14109a270_candInfo {
    unsigned char _pad_0[0x13];
    unsigned char unk13;  // 13
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_14109a270_candInfo) == 0x18, "Struct_14109a270_candInfo layout");
}

namespace {
// Struct_14109b270_filterObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14109b270_filterObj {
    unsigned char _pad_0[0x4C];
    unsigned int unk4C;  // 4C
};
static_assert(sizeof(Struct_14109b270_filterObj) == 0x50, "Struct_14109b270_filterObj layout");
}

namespace {
// Struct_14109b270_rbHandle: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14109b270_rbHandle {
    unsigned char _pad_0[0x10];
    Struct_141099af0_hkBodyPrev* unk10;  // 10
};
static_assert(sizeof(Struct_14109b270_rbHandle) == 0x18, "Struct_14109b270_rbHandle layout");
}

namespace {
// Struct_14109bec0_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14109bec0_entry {
    unsigned char _pad_0[0x2C];
    unsigned int unk2C;  // 2C
};
static_assert(sizeof(Struct_14109bec0_entry) == 0x30, "Struct_14109bec0_entry layout");
}

namespace {
// Struct_141099d00_pair: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141099d00_pair {
    unsigned char _pad_0[0x18];
    unsigned long long unk18;           // 18
    unsigned long long unk20;           // 20
};
static_assert(sizeof(Struct_141099d00_pair) == 0x28, "Struct_141099d00_pair layout");
}

namespace {
// Struct_14109b320_helperResult: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14109b320_helperResult {
    unsigned char _pad_0[0x10];
    Struct_141099af0_hkBodyPrev* unk10;  // 10
    unsigned char _pad_18[0x34];
    int unk4C;  // 4C
};
static_assert(sizeof(Struct_14109b320_helperResult) == 0x50, "Struct_14109b320_helperResult layout");
}

namespace {
// Struct_14109b570_charBody: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14109b570_charBody {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_14109b570_charBody) == 0x18, "Struct_14109b570_charBody layout");
}
extern "C" void operator_delete_sized(void* p, unsigned long long size);  // 1415a743c
extern "C" char DAT_141a89bf0[];
extern "C" char DAT_141a89c98[];
extern "C" char DAT_141a899d8[];
extern "C" unsigned int DAT_1433399a8;
extern "C" void bhkCharacterController_ctor(bhkCharRigidBodyController* a1, bhkCharacterControllerCinfo* a2);  // 141063880
extern "C" bhkRefObject* bhkRefObject_ctor(void** self);  // 141082510
extern "C" bhkCharacterPointCollector* bhkCharacterPointCollector_ctor(char* a1, char* a2);  // 1410dd3d0
extern "C" char DAT_141820b98[];
extern "C" void* (*DAT_141a89c68)(void*);
extern "C" void* bhkCharRigidBodyController_GetWorldImpl(void* self);  // 14109aad0
extern "C" long long hkpCharacterRigidBody_dtor_988c0(char* a1);  // 140b988c0
extern "C" void bhkWorld_LockForWrite(char* a);  // 14104fce0
extern "C" void bhkWorld_UnlockForWrite(char* a);  // 14104fd00
extern "C" void bhkCharacterPointCollector_dtor_dd460(char* a);  // 1410dd460
extern "C" void** bhkCharacterRigidBody_dtor_df090(void** a1);  // 1410df090
extern "C" void** bhkCharacterController_dtor_63c10(char* a);  // 141063c10
extern "C" void BSTEventSource_bhkCharacterMoveFinishEvent_SendEvent(char* self, char* v);  // 1406c0470
extern "C" unsigned __int64 hkpCharacterRigidBodyListener_CharacterCallback(char* a1, hkpWorld* a2, hkpCharacterRigidBody* a3);  // 1410df6d0
extern "C" __int64 bhkCharRigidBodyController_CheckStickyCollisions(char* self);  // 14109bec0
extern "C" unsigned char* QuantizeFloatToByte(unsigned char* out, const int* in);  // 140aa4190
extern "C" unsigned int hkpCharacterContext_getState(char* a);  // 140b97880
extern "C" unsigned long long hkpCharacterRigidBody_getRigidBody(char* a);  // 140b98910
extern "C" bool bhkCharacterController_IsHurtfulBody(char* a1);  // 141066970
extern "C" char* sub_1410669d0(char* a);
extern "C" void bhkCharacterController_ProcessHurtfulBody(char* a1, char* a2, __m128* a3);  // 141066c60
extern "C" void bhkCharacterController_HandleBumpedCharacter(char* a1, char* a2, __m128* a3);  // 141066f50
extern "C" void bhkCharacterController_SetSupportMaterial(char* a1, char* a2);  // 141067d50
extern "C" bool bhkCharacterController_IsStep(char* a1, char* a2);  // 141067e90
extern "C" char* sub_14109c4a0(char* a1);
extern "C" long long bhkCharacterController_ProcessContactEvents(void* a1p);  // 1410dd8a0
extern "C" long long hkpCharacterRigidBodyListener_ProcessActualPoints(void* a1, hkpWorld* a2, hkpCharacterRigidBody* a3, long long a4, hkpSimpleConstraintContactMgr* a5, long long a6);  // 1410dfd60
extern "C" void* DAT_14324f0a0;
extern "C" float DAT_141b5bf6c;
extern "C" float DAT_141b5be28;
extern "C" float DAT_1417e2820;
extern "C" float DAT_141b5be60;
extern "C" float DAT_141b5be14;
extern "C" __m128 DAT_1419ba4b0;
extern "C" bool bhkCharacterController_IsShapeConsideredPenetrating(void* a1, bool a2, bool a3, unsigned int a4);  // 141068740
extern "C" int hkArrayUtil_reserveMore(void*** alloc, void* d, int elemSize);  // 140aa3780
extern "C" void* bhkUtilFunctions_GetTriCollectionFromShape(void* a);  // 141051d10
extern "C" char DAT_1420bce08[];
extern "C" float DAT_141b5bdd0;
// 0.5
namespace {
struct HkArr {
    char* data;
    int size;
    unsigned cap;
};
}
extern "C" void hkpCharacterRigidBody_setListener(char* self, char* obj);  // 140b98880
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" void** bhkWorldObject_ctor(void** self);  // 141047aa0
extern "C" char bhkCharacterController_SetBSReference(bhkCharacterController* a1, unsigned a2, long long a3);  // 141064b30
extern "C" void bhkCharacterController_Init(char* a1, char* a2);  // 141067390
extern "C" long long bhkSerializable_SetReferencedObject(void* self, long long v);  // 1410829c0
extern "C" void* vtbl_141827120[];
extern "C" void* vtbl_141828198[];
extern "C" int DAT_143337670;
extern "C" int DAT_143337880;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
namespace {

struct RefObj {
    Struct_14109a720_vtbl* vtbl;
    volatile long refCount;
    long pad;
    uint64_t unk10;
};

struct NiPtr {
    RefObj* p;
    __forceinline NiPtr(RefObj* r) : p(r) {
        if (p) _InterlockedIncrement(&p->refCount);
    }
    __forceinline ~NiPtr() {
        if (p && _InterlockedExchangeAdd(&p->refCount, -1) == 1) {
            ((NiRefObject*)p)->DeleteThis();
        }
    }
};

struct Sub28 {
    char data[0x10];
    __forceinline Sub28() { BSTArrayHeapAllocator_ctor(data); }
    __forceinline ~Sub28() { bhkSerializable_SetReferencedObject(data, 0); }
};

struct Sub38 {
    char data[0x8];
    __forceinline Sub38() { BSTArrayBase_ctor(data); }
};

struct RigidBodyBase {
    void* vtbl;
    char pad[0x20];
    __forceinline RigidBodyBase() {
        bhkWorldObject_ctor(&vtbl);
        vtbl = vtbl_141827120;
        ++g_TESObjectREFR_BuildAcousticSpaceRigidBody_count;
    }
};

struct RigidBody : RigidBodyBase {
    Sub28 s28;
    Sub38 s38;

    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void* p, size_t size) noexcept {
        operator_delete_sized(p, size);
    }

    __forceinline RigidBody() : RigidBodyBase() {
        vtbl = vtbl_141828198;
    }
};

struct WorldLock {
    char* w;
    int flag;
    __forceinline WorldLock(char* world) : w(nullptr), flag(1) {
        if (world) {
            char* res = ((char* (*)(char*))(*(const bhkSerializable_vtbl**)world)->GetWorld2)(world);
            w = res;
            if (res) {
                char* lock = (char*)((ahkpWorld*)res)->userData;
                if (lock) bhkWorld_LockForWrite(lock);
            }
        }
    }
    __forceinline ~WorldLock() {
        if (w) {
            char* lock = (char*)((ahkpWorld*)w)->userData;
            if (lock) bhkWorld_UnlockForWrite(lock);
        }
    }
};

}
extern "C" void EmptyFunction_824a0();  // 1410824a0
extern "C" int hkColor_rgbFromFloats(float a, float b, float c, float d);  // 140aa5420
struct hkpRigidBody;
extern "C" float DAT_14182d624;
extern "C" void hkpRigidBody_setRotation_4cf20(hkpRigidBody* self, clib::hkQuaternionf* a2);  // 140b4cf20
namespace {
struct LockGuard {
    char* p;
    __forceinline LockGuard(char* obj /* src: GUESS (high) */) : p(obj) {
        if (obj) {
            char* lock = (char*)((ahkpWorld*)obj)->userData;  // src: GUESS (medium)
            if (lock)
                ((void (*)(char* lock /* src: GUESS (low) */))bhkWorld_LockForWrite)(lock);
        }
    }
    __forceinline ~LockGuard() {
        if (p) {
            char* lock = (char*)((ahkpWorld*)p)->userData;  // src: GUESS (medium)
            if (lock)
                ((void (*)(char* lock /* src: GUESS (low) */))bhkWorld_UnlockForWrite)(lock);
        }
    }
};
}
extern "C" char* sub_140b997a0(char* a);
extern "C" char DAT_1419ba670[];
extern "C" unsigned int hkpCharacterRigidBody_setLinearVelocity(char* a, void* b, float c);  // 140b99710
extern "C" void bhkWorld_LockForRead(char* a);  // 14104fca0
extern "C" void bhkWorld_UnlockForRead(char* a);  // 14104fcc0
struct Lifo {
    char pad0[0x10];
    int32_t maxBlock;
    int32_t pad14;
    uintptr_t cur;
    uintptr_t end;
    uintptr_t base;
};
struct Arr16 {
    uintptr_t data;
    int32_t size;
    uint32_t cap;
    uintptr_t stackBuf;
    int32_t stackCap;
    int32_t pad1C;
};
struct IAllocatorFunctor {
    void* vtbl;
    void* alloc;
};
struct ScrapArray {
    void* unk0;
    uintptr_t data;
    uint32_t cap;
    uint32_t pad14;
    uint32_t size;
    uint32_t pad1C;
};
extern "C" uint32_t DAT_14325a844;
extern "C" char vtbl_1417e1408[];
extern "C" char vtbl_1417efb40[];
extern "C" void* hkLifoAllocator_allocateFromNewSlab(Lifo* self, int n0);  // 140aa31a0
extern "C" void hkLifoAllocator_slowBlockFree(Lifo* self, uintptr_t p, uint32_t sz);  // 140aa3430
extern "C" __int64 hkContainerHeapAllocator_Allocator_bufFree(void* a1, void* a2, unsigned int a3);  // 140aa3c80
extern "C" long long hkpLinkedCollidable_getCollisionEntriesSorted(char* self, Arr16* a2);  // 140c03870
extern "C" char BSTArrayBase_InitialReserve(void* /*unused*/, void*** obj, unsigned int n, unsigned int a);  // 140ce09f0
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(ScrapArray* arr);  // 140ce11f0
extern "C" unsigned long bhkCharProxyController_GetProxies(void* a1);  // 141098210
namespace {

struct SmallArrGuard {
    Arr16 a;

    __forceinline SmallArrGuard() {
        a.data = 0;
        a.size = 0;
        a.cap = 0x80000000u;
        a.stackCap = 0x14;
        Lifo* tls = (Lifo*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        uintptr_t cur = tls->cur;
        uintptr_t next = cur + 0x180;
        if (tls->maxBlock < 0x180 || next > tls->end) {
            cur = (uintptr_t)hkLifoAllocator_allocateFromNewSlab(tls, 0x180);
        } else {
            tls->cur = next;
        }
        a.data = cur;
        a.cap = 0x80000014u;
        a.stackBuf = cur;
    }

    __forceinline ~SmallArrGuard() {
        int32_t sz = a.size;
        uintptr_t sb = a.stackBuf;
        if (sb == a.data)
            sz = 0;
        a.size = sz;
        int32_t sc = a.stackCap;
        Lifo* tls = (Lifo*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        int32_t v33 = ((sc << 4) + 0x7F) & ~0x7F;
        uint32_t v34 = (v33 + 0xF) & ~0xF;
        if (v33 > tls->maxBlock || sb + (int32_t)v34 != tls->cur || tls->base == sb) {
            hkLifoAllocator_slowBlockFree(tls, sb, v34);
        } else {
            tls->cur = sb;
        }
        a.size = 0;
        int32_t cap = a.cap;
        if (cap >= 0) {
            uint32_t bytes = ((uint32_t)cap & 0x3FFFFFFFu) << 4;
            void* alloc = &(*(void**)&hkContainerHeapAllocator_s_alloc);
            void* vtbl = (*(void**)&hkContainerHeapAllocator_s_alloc);
            ((void (*)(void*, unsigned long long, unsigned int))(*(const hkMemoryAllocator_vtbl**)alloc)->bufFree)(alloc, a.data, bytes);  // class: GUESS (confidence: medium) (read, not recorded)
        }
    }
};

struct FunctorGuard {
    IAllocatorFunctor f;
    __forceinline FunctorGuard(void* alloc) {
        f.vtbl = vtbl_1417efb40;
        f.alloc = alloc;
    }
    __forceinline ~FunctorGuard() {
        f.vtbl = vtbl_1417e1408;
    }
};

struct PlainScrapGuard {
    ScrapArray s;
    __forceinline PlainScrapGuard(unsigned int reserveCount) {
        s.unk0 = nullptr;
        s.data = 0;
        s.cap = 0;
        BSTArrayBase_ctor((char*)&s.size);
        {
            FunctorGuard fg(&s);
            BSTArrayBase_InitialReserve(&s.size, (void***)&fg.f, reserveCount, 8u);
        }
    }
    __forceinline ~PlainScrapGuard() {
        if (s.data) {
            BSScrapArrayAllocator_Deallocate(&s);
            s.size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&s.size);
    }
};

struct RefScrapGuard {
    ScrapArray s;
    __forceinline RefScrapGuard(unsigned int reserveCount) {
        s.unk0 = nullptr;
        s.data = 0;
        s.cap = 0;
        BSTArrayBase_ctor((char*)&s.size);
        {
            FunctorGuard fg(&s);
            BSTArrayBase_InitialReserve(&s.size, (void***)&fg.f, reserveCount, 8u);
        }
    }
    __forceinline ~RefScrapGuard() {
        uintptr_t d = s.data;
        if (d) {
            uint32_t n = s.size;
            if (n) {
                uintptr_t p = d;
                uint64_t rem = n;
                do {
                    uintptr_t elem = *(uintptr_t*)p;
                    if (elem) {
                        uintptr_t rcObj = elem + 0x10;
                        refs::Release((NiRefObject*)rcObj);
                    }
                    p += 8;
                    --rem;
                } while (rem);
            }
            BSScrapArrayAllocator_Deallocate(&s);
            s.size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&s.size);
    }
};

__forceinline void PushScrapPtr(ScrapArray* dst, uintptr_t val) {
    FunctorGuard fg(dst);
    unsigned idx = BSTArrayBase_AddUninitialized(&dst->size, &fg.f, dst->cap, 8u);
    if (idx != 0xFFFFFFFFu) {
        ((uintptr_t*)dst->data)[idx] = val;
    }
}

}
struct ScrapArray_14109ba60;
extern "C" bool sub_1410687b0(unsigned int a);
extern "C" char DAT_1417efb40[];
extern "C" char DAT_1417e1408[];
namespace {
struct ArrHdr {
    void* a;
    void** data;
    unsigned int cap;
};

struct Scrap {
    unsigned int count;
    unsigned int pad[5];
    Scrap() { BSTArrayBase_ctor((char*)this); }
    ~Scrap() { ((void (*)())BSTArrayBase_dtor_e0ca0)(); }
};
}
// sub_14109bec0: rebuilds a scrap array of flagged entries and fires the vfunc +0x38 callback per match
struct ScrapArray_14109bec0;
extern "C" char vt_1417efb40[];
extern "C" char vt_1417e1408[];
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
extern "C" float DAT_1417fde5c;
namespace {
struct ScrapHold {
    void* a[2];
    int v8;
    unsigned int pad14;  // BSScrapArray: the size is at +0x18 (retail passes array+0x18 to 0970/09f0/0ca0)
    unsigned int v9;
    ~ScrapHold() {
        if (a[1]) {
            BSScrapArrayAllocator_Deallocate((ScrapArray*)this);
            v9 = 0;
        }
        BSTArrayBase_dtor_e0ca0(&v9);
    }
};
}
static_assert(sizeof(ScrapHold) == 0x20, "BSScrapArray");

// sub_141099a40  name: bhkCharRigidBodyController::bhkCharRigidBodyController  // src: FO4_PDB (bhkCharRigidBodyController::bhkCharRigidBodyController, vtref sim 0.70)
// Constructor for bhkCharRigidBodyController: base ctor, vtable/field init, member ctors, then sub_14109a720.
bhkCharRigidBodyController* bhkCharRigidBodyController::Construct(bhkCharRigidBodyControllerCinfo* arInfo /* name src: FO4_PDB */) {
    SKD_FN(141099a40);
    bhkCharRigidBodyController* self /* src: GUESS (medium) */ = this;
    // base constructor
    bhkCharacterController_ctor(self, arInfo);
    self->unk338 = 0x1ffff;
    // vtables for this class and its embedded base
    *(void**)self = bhkCharRigidBodyController_vftable;
    ((Struct_141099a40_self*)self)->__vftable_hkpCharacterRigidBodyListener = bhkCharRigidBodyController_vftable_hkpCharacterRigidBodyListener;
    void** refSlot = (void**)&self->charRigidBody;  // src: GUESS (low)
    bhkRefObject_ctor(refSlot);
    self->unk358 = 0;
    *refSlot = bhkCharacterRigidBody_vftable;
    // global instance counter
    ++bhkCharacterRigidBody_uiCountS;
    self->rigidBody = 0;
    // embedded member constructor
    bhkCharacterPointCollector_ctor((char*)&self->unk370, 0);
    self->Initialize((char*)arInfo);
    return self;
}

// sub_141099af0  name: bhkCharRigidBodyController::~bhkCharRigidBodyController  // src: EXE (RTTI bhkCharRigidBodyController; destructor stores vtbl_141a89bf0)
// bhkCharRigidBodyController::~bhkCharRigidBodyController (vtable reset, member teardown, base dtor tail call)
void** bhkCharRigidBodyController::Destruct() {
    SKD_FN(141099af0);
    ahkpCharacterRigidBody* ctrlData;  // src: GUESS (low) (field a1[0x6A], passed to sub_140b988c0)
    Struct_141099af0_hkBodyPrev* hkContext;  // src: GUESS (low) (vtbl call on subobject at +0x340)
    char* hkBody;  // src: GUESS (low) (hkContext+0x430)
    Struct_141099af0_hkBodyPrev* hkBodyRoot;  // src: GUESS (low) (vtbl call on hkBody)
    Struct_141099af0_hkBodyPrev* hkBodyPrev = 0;  // src: GUESS (low) (kept for teardown after base cleanup)
    Opaque_141099af0_hkBodyChild* hkBodyChild;  // src: GUESS (low) (hkBodyRoot+0x430)
    Opaque_141099af0_hkBodyChild* hkBodyLast;  // src: GUESS (low) (hkBodyPrev+0x430)
    NiRefObject* refCount;  // src: GUESS (medium) (InterlockedExchangeAdd on +0x8 slot)

    // vtable reset first so base-class teardown does not dispatch to derived overrides
    *((void**)this) = bhkCharRigidBodyController_vftable;
    ((void**)this)[0x66] = bhkCharRigidBodyController_vftable_hkpCharacterRigidBodyListener;
    if (bhkCharRigidBodyController_vftable_slot15(this)) {
        ctrlData = (ahkpCharacterRigidBody*)((void**)this)[0x6A];
        if (ctrlData) {
            hkContext = (Struct_141099af0_hkBodyPrev*)(*(void* (**)(void*))(*(char**)((char*)this + 0x340) + 0x138))((char*)this + 0x340);
            if (hkContext && (hkBody = (char*)hkContext->unk430) != 0) {
                hkBodyRoot = (Struct_141099af0_hkBodyPrev*)(*(void* (**)(void*))(*(char**)hkBody + 0x140))(hkBody);
                hkBodyPrev = hkBodyRoot;
                if (hkBodyRoot) {
                    hkBodyChild = (Opaque_141099af0_hkBodyChild*)hkBodyRoot->unk430;
                    if (hkBodyChild)
                        bhkWorld_LockForWrite((char*)hkBodyChild);
                }
            }
            if (ctrlData->listener)
                hkpCharacterRigidBody_dtor_988c0((char*)ctrlData);
            if (hkBodyPrev) {
                hkBodyLast = (Opaque_141099af0_hkBodyChild*)hkBodyPrev->unk430;
                if (hkBodyLast)
                    bhkWorld_UnlockForWrite((char*)hkBodyLast);
            }
        }
    }
    bhkCharacterPointCollector_dtor_dd460((char*)this + 0x370);
    refCount = (NiRefObject*)((void**)this)[0x6C];
    if (refCount && _InterlockedExchangeAdd((volatile long*)&refCount->_refCount, -1) == 1)
        refCount->DeleteThis();
    bhkCharacterRigidBody_dtor_df090((void**)((char*)this + 0x340));
    ((void**)this)[0x66] = hkBaseObject_vftable;
    return bhkCharacterController_dtor_63c10((char*)this);
}

// sub_141099c20  name: bhkCharRigidBodyController::CharacterCallback  // src: COMMONLIB (vtable slot 0x3: virtual void CharacterCallback(hkpWorld* a_world, hkpCharacterRigidBody* a_characterRB) override)
// Scales a vtable-returned vector by 69.99, conditionally stores it, clears flag 0x400, then tail-calls sub_14109bec0.
__int64 bhkCharRigidBodyController::CharacterCallback(hkpWorld* world, hkpCharacterRigidBody* characterRB) {
    SKD_FN(141099c20);
    // controller that owns the listener sub-object
    bhkCharRigidBodyController* ctrl = (bhkCharRigidBodyController*)(((char*)this) - 0x330);  // src: GUESS (medium)
    __m128 pos;  // src: GUESS (medium)
    ctrl->GetPositionImpl(&pos, true);
    float scale = 69.991249f;  // src: GUESS (medium)
    __m128 posYVec = _mm_shuffle_ps(pos, pos, 0x55);  // src: GUESS (low)
    float posY = _mm_cvtss_f32(_mm_shuffle_ps(posYVec, posYVec, 0)) * scale;  // src: GUESS (medium)
    float posX = _mm_cvtss_f32(_mm_shuffle_ps(pos, pos, 0)) * scale;  // src: GUESS (medium)
    float posZ = _mm_cvtss_f32(_mm_shuffle_ps(pos, pos, 0xAA)) * scale;  // src: GUESS (medium)
    int flags = ((Struct_141099c20_this*)this)[-1].unk00;  // src: GUESS (medium)
    if (!((unsigned char)(flags >> 17) & 1)) {
        // bit 17 clear: store the scaled vector back before the call
        float* comps = (float*)&pos;  // src: GUESS (low)
        comps[0] = posX;
        comps[1] = posY;
        comps[2] = posZ;
        BSTEventSource_bhkCharacterMoveFinishEvent_SendEvent(((char*)this) - 0x320, (char*)&pos);
        flags = ((Struct_141099c20_this*)this)[-1].unk00;
    }
    // clear flag 0x400 in the controller flags
    ((Struct_141099c20_this*)this)[-1].unk00 = flags & 0xFFFFFBFF;
    hkpCharacterRigidBodyListener_CharacterCallback((char*)this, world, characterRB);
    return bhkCharRigidBodyController_CheckStickyCollisions((char*)ctrl);
}

namespace character_contacts {

using namespace hksimd;

// flags; src: COMMONLIB
enum : unsigned int { kTryStep = 1 << 2,
                      kNoFriction = 1 << 3,
                      kAllowJumpNoContact = 1 << 4,
                      kCanJump = 1 << 10,
                      kRecordHits = 1 << 21 };
enum : unsigned int { kLayerMask = 0x7F,
                      kCharacterLayer = 30 };  // of a collision filter; src: COMMONLIB (CFilter, COL_LAYER)

struct ContactPoint {  // hkContactPoint; src: HAVOK_SDK (the names)
    __m128 position;
    __m128 normal;  // from body B to body A; w: how far they are apart
};

struct ContactProperties {  // hkpContactPointProperties; src: HAVOK_SDK (the name)
    unsigned char unk00[0x10];
    unsigned char friction;
    unsigned char unk11[0xF];
    unsigned int shapeKeys[1];  // of body A, then of body B; as many as the manager says
};

struct RootPoint {  // hkpRootCdPoint; src: HAVOK_SDK (the names)
    ContactPoint point;
    const hkpCollidable* bodyA;
    unsigned int shapeKeyA;
    const hkpCollidable* bodyB;
    unsigned int shapeKeyB;

    __forceinline RootPoint(const ContactPoint& itsPoint, const hkpCollidable* const* pair, const hkpSimpleContactConstraintAtom& atom,
                            const ContactProperties* properties)
        : point(itsPoint), bodyA(pair[0]), bodyB(pair[1]) {
        const unsigned int kNoKey = 0xFFFFFFFF;
        shapeKeyA = atom.numUserDatasForBodyA ? properties->shapeKeys[0] : kNoKey;
        shapeKeyB = atom.numUserDatasForBodyB ? properties->shapeKeys[atom.numUserDatasForBodyA] : kNoKey;
    }
    // Seen from `own`, which has been body B
    __forceinline void TurnAround(const hkpCollidable* own) {
        const RootPoint old = *this;
        bodyA = own;
        bodyB = old.bodyA;
        shapeKeyA = old.shapeKeyB;
        shapeKeyB = old.shapeKeyA;
        point.position = _mm_add_ps(old.point.position, _mm_mul_ps(Splat<3>(old.point.normal), old.point.normal));
        point.normal = _mm_xor_ps(old.point.normal, _mm_setr_ps(-0.0f, -0.0f, -0.0f, 0.0f));
    }
};

struct CollectedPoint {  // hkpCdPoint; src: HAVOK_SDK (the names)
    ContactPoint point;
    __m128 unweldedNormal;
    const hkpCollidable* bodyA;
    const hkpCollidable* bodyB;
};

__forceinline const hkpCollidable* OwnBody(const bhkCharRigidBodyController* controller) {
    char* const character = (char*)controller->charRigidBodyCharRigidObject;
    const unsigned long long body = character ? hkpCharacterRigidBody_getRigidBody(character) : 0;
    return (const hkpCollidable*)(body + 0x20);  // hkpWorldObject::m_collidable
}

__forceinline char* OwnerOf(const hkpCollidable* body) { return (char*)body + body->ownerOffset; }

__forceinline void TellHandler(bhkCharRigidBodyController* controller, const hkpCollidable* other) {
    CharacterCollisionHandler* const handler = (CharacterCollisionHandler*)bhkCharacterCollisionHandler_pInstance;
    if (!handler || !OwnerOf(other))
        return;
    typedef void (*TouchMethod)(CharacterCollisionHandler*, bhkCharRigidBodyController*, char*);
    if (char* const touched = sub_1410669d0(OwnerOf(other)))
        ((TouchMethod)(*(const CharacterCollisionHandler_vtbl* const*)handler)->HandleCharacterCollision)(handler, controller, touched);
}

// The state of the character is still the one of the last step.
__forceinline bool IsStateKept(bhkCharRigidBodyController* controller) {
    hkpCharacterContext* const context = (hkpCharacterContext*)&controller->context;
    const unsigned int last = context->previousState;
    return hkpCharacterContext_getState((char*)context) == last;
}

// Characters push each other only sideways.
__forceinline void TouchCharacter(bhkCharRigidBodyController* controller, const hkpCollidable* other, ContactPoint& point) {
    if (!OwnerOf(other))
        return;
    if (char* const touched = sub_1410669d0(OwnerOf(other)))
        bhkCharacterController_HandleBumpedCharacter((char*)controller, touched, &point.position);
    __m128 level = point.normal;
    level.m128_f32[2] = 0.0f;
    const __m128 squaredLength = _mm_set1_ps(Dot3(level, level));
    if (_mm_movemask_ps(Splat<0>(_mm_sub_ps(kVec4_Zero, squaredLength))) & 1)  // not too short
        level = _mm_mul_ps(level, Splat<0>(FastReciprocalSqrt(squaredLength)));
    point.normal = WithW(level, point.normal);
}

// Lets the normal look upwards, so that the character does not slide.
__forceinline void MakeWalkable(ContactPoint& point, bool isOwnBodyA) {
    __m128 upwards = point.normal;
    upwards.m128_f32[2] = isOwnBodyA ? 1.0f : -1.0f;
    upwards = _mm_mul_ps(upwards, _mm_set1_ps(FastReciprocalSqrt(Dot3(upwards, upwards))));
    point.normal = WithW(upwards, point.normal);
}

}  // namespace character_contacts

// sub_141099d00  name: bhkCharRigidBodyController::ProcessActualPoints  // src: COMMONLIB (vtable slot 0x4: virtual void ProcessActualPoints(const hkpWorld* a_world, hkpCharacterRigidBody* a_characterRB, const hkpLinkedCollidable::CollisionEntry& a_entry, hkpSimpleConstraintContactMgr* a_mgr, hkArray<std::uint16_t>& a_contactPointIds) override)
// The body of an actor touches another one: notes what that means for the actor (hurt, able to step up or to jump), and bends the contacts so that two actors
// push each other only sideways, and nobody slides down what is only a little too steep.
// `this` is the listener within the controller. locals: src: GUESS (confidence: high) (named from their use)
long long bhkCharRigidBodyController::ProcessActualPoints(hkpWorld* world, hkpCharacterRigidBody* characterRB, long long entry,
                                                          hkpSimpleConstraintContactMgr* mgr,
                                                          long long contactIds_) {
    SKD_FN(141099d00);
    using namespace character_contacts;
    const auto& contactIds = *(const clib::BSTArray<void>*)contactIds_;
    bhkCharRigidBodyController* const controller = (bhkCharRigidBodyController*)((char*)this - 0x330);
    const hkpCollidable* const own = OwnBody(controller);
    const hkpCollidable* const* const pair = (const hkpCollidable* const*)(*(char* const*)entry + 0x18);
    const hkpCollidable* const other = pair[0] == own ? pair[1] : pair[0];
    TellHandler(controller, other);
    *(uint64_t*)&controller->surfaceMaterial = 0;  // and unk308

    const int numContacts = (int)contactIds.capacity;
    for (int i = 0; i < numContacts; ++i) {
        const unsigned short id = ((const unsigned short*)contactIds.data)[i];
        ContactPoint& point = *(ContactPoint*)mgr->getContactPoint(id);
        ContactProperties* const properties = (ContactProperties*)mgr->getContactPointProperties(id);
        const float friction = controller->flags & kNoFriction ? 0.0f : kFloat_255;  // 255
        QuantizeFloatToByte(&properties->friction, (const int*)&friction);
        RootPoint seen(point, pair, *mgr->contactConstraintData.atom, properties);
        if (pair[0] != own) seen.TurnAround(own);
        const float slope = Z(seen.point.normal);

        char* const body = sub_14109c4a0((char*)other);
        if (body && controller->flags & kRecordHits && bhkCharacterController_IsHurtfulBody(body))
            bhkCharacterController_ProcessHurtfulBody((char*)controller, body, &point.position);
        if ((other->broadPhaseHandle.collisionFilterInfo & kLayerMask) == kCharacterLayer) {
            TouchCharacter(controller, other, point);
        } else {
            if (body && slope >= 0.0f) bhkCharacterController_SetSupportMaterial((char*)controller, (char*)&seen);
            if (slope >= *(const float*)&controller->maxSlope) {
                if (IsStateKept(controller)) controller->flags |= kCanJump;
            } else if (bhkCharacterController_IsStep((char*)controller, (char*)&seen)) {
                controller->flags |= kTryStep;
                if (IsStateKept(controller)) controller->flags |= kCanJump;
                MakeWalkable(point, pair[0] == own);
            }
        }
        CollectedPoint collected = {point, point.normal, own, other};
        ((hkpCdPointCollector*)controller->unk370)->addCdPoint(&collected);
    }
    if (controller->flags & kAllowJumpNoContact) controller->flags |= kCanJump;
    bhkCharacterController_ProcessContactEvents(controller->unk370);
    return hkpCharacterRigidBodyListener_ProcessActualPoints(this, world, characterRB, entry, mgr, contactIds_);
}

// sub_14109a270  name: bhkCharRigidBodyController::ConsiderCollisionEntryForSlope  // src: COMMONLIB (vtable slot 0x6: virtual void ConsiderCollisionEntryForSlope(const hkpWorld* world, hkpCharacterRigidBody* characterRB, const hkpLinkedCollidable::CollisionEntry& entry, hkpSimpleConstraintContactMgr* mgr, hkArray<std::uint16_t>& contactPointIds) override)
// sub_14109a270: contact filter/collector (bhkCharRigidBodyController-style virtual).
// a3 = controller state (vec4 at +0x30, float at +0x44, entity pointer at +0x20, hkArray of 0x30-byte results at
// +0x78), a4 = pointer to a pair {+0x18 entity A, +0x20 entity B}, a5 = body/world interface (vtbl +0x50 body info,
// +0x58 contact record, +0x18 cast), a6 = hkArray<u16> of candidate indices (in) -> accepted indices appended (out).
// For each candidate: skip flagged ones, compare the contact normal against a3's direction, optionally run the
// cast through a5 vtbl +0x18 and append a 0x30-byte result record and the returned u16 handle.
char bhkCharRigidBodyController::ConsiderCollisionEntryForSlope(hkpWorld* world /* src: GUESS (medium) */, char* ctrl /* src: GUESS (medium) */, char** entPair /* src: GUESS (medium) */, hkpSimpleConstraintContactMgr* mgr /* src: GUESS (medium) */, void* candidates__p) {
    SKD_FN(14109a270);
    HkArr* candidates /* src: GUESS (medium) */ = (HkArr*)candidates__p;
    Struct_14109a270_entA* entA = (Struct_14109a270_entA*)((Struct_14109a270_entPair*)(*entPair))->unk18;  // src: GUESS (low)
    char* entB = ((Struct_14109a270_entPair*)(*entPair))->unk20;  // src: GUESS (low)
    char* ownerA;  // src: GUESS (low)
    if (entA->unk28 == 1)
        ownerA = (char*)entA + (long long)entA->unk20;
    else
        ownerA = 0;
    // flip the normal test when the first entity is not the controller's own body
    float sign = (ownerA == (char*)((hkpCharacterRigidBody*)ctrl)->character) ? kFloat_1_copy10 : kFloat_Neg1;  // src: GUESS (low)

    int count = candidates->size;  // src: GUESS (medium)
    unsigned char ret = count;  // src: GUESS (low)
    if ((long long)count > 0) {
        long long index = 0;  // src: GUESS (medium)
        do {
            char* idxData = candidates->data;  // src: GUESS (medium)
            unsigned short idx = ((unsigned short*)idxData)[index];  // src: GUESS (medium)
            Struct_14109a270_candInfo* candInfo = (Struct_14109a270_candInfo*)((char* (*)(void*, unsigned int))(*(const hkpSimpleConstraintContactMgr_vtbl**)mgr)->getContactPointProperties)(mgr, idx);  // src: GUESS (medium)
            ret = (unsigned char)(unsigned long long)candInfo;
            if (!(candInfo->unk13 & 8)) {
                Struct_14109a270_contact* contact = (Struct_14109a270_contact*)((char* (*)(void*, unsigned int))(*(const hkpSimpleConstraintContactMgr_vtbl**)mgr)->getContactPoint)(mgr, idx);  // src: GUESS (medium)
                hkpSimpleContactConstraintAtom* filterData = mgr->contactConstraintData.atom;  // src: GUESS (low)
                char* owner = (char*)entA;  // src: GUESS (low)
                if ((char*)entA == (char*)&((hkpWorldObject*)(hkpCharacterRigidBody_getRigidBody(ctrl)))->collidable.shape)
                    owner = entB;
                char* filterInfo = ((char* (*)(void*, unsigned int))(*(const hkpSimpleConstraintContactMgr_vtbl**)mgr)->getContactPointProperties)(mgr, idx);  // src: GUESS (low)
                bool blocked = false;  // src: GUESS (medium)
                if (filterData && filterInfo) {
                    unsigned char flag;  // src: GUESS (low)
                    unsigned long long off;  // src: GUESS (low)
                    if (owner == (char*)entA) {
                        flag = filterData->numUserDatasForBodyA;
                        off = 0x20;
                    } else {
                        flag = filterData->numUserDatasForBodyB;
                        off = 0x20 + (unsigned long long)filterData->numUserDatasForBodyA * 4;
                    }
                    unsigned* maskPtr = (unsigned*)(filterInfo + off);  // src: GUESS (low)
                    unsigned filter = (flag && maskPtr) ? *maskPtr : 0xffffffffu;  // src: GUESS (low)
                    Opaque_14109a270_physWorld* physWorld = (Opaque_14109a270_physWorld*)bhkUtilFunctions_GetTriCollectionFromShape(*(void**)owner);  // src: GUESS (low)
                    blocked = !bhkCharacterController_IsShapeConsideredPenetrating(physWorld, true, true, filter);
                }
                ret = blocked;

                // dot of the contact normal with the controller direction, scaled by sign
                __m128 normal = _mm_loadu_ps((const float*)&((hkpCharacterRigidBody*)ctrl)->up);  // src: GUESS (medium)
                __m128 contactPos = _mm_loadu_ps((const float*)&contact->unk10);  // src: GUESS (medium)
                __m128 prod = _mm_mul_ps(normal, contactPos);
                float dot = _mm_cvtss_f32(_mm_shuffle_ps(prod, prod, 0xAA)) +
                            (_mm_cvtss_f32(_mm_shuffle_ps(prod, prod, 0x55)) + _mm_cvtss_f32(prod));
                dot = dot * sign;
                if (dot > kFloat_0p01_copy3 && dot < ((hkpCharacterRigidBody*)ctrl)->maxSlopeCosine && !ret) {
                    __declspec(align(16)) float cp[4];  // src: GUESS (low)
                    __declspec(align(16)) float rec2[4];  // src: GUESS (low)
                    _mm_store_ps(cp, _mm_loadu_ps((const float*)contact));
                    *(unsigned*)&cp[3] = 0x3f8df4a7u;
                    __m128 bd = _mm_set1_ps(-dot);
                    __m128 offset = _mm_add_ps(_mm_mul_ps(bd, normal), contactPos);  // src: GUESS (low)
                    __m128 sq = _mm_mul_ps(offset, offset);
                    float len2 = _mm_cvtss_f32(_mm_shuffle_ps(sq, sq, 0xAA)) +
                                 (_mm_cvtss_f32(_mm_shuffle_ps(sq, sq, 0x55)) + _mm_cvtss_f32(sq));
                    __m128 xb = _mm_set1_ps(len2);
                    __m128 r = _mm_rsqrt_ss(xb);
                    __m128 mask = _mm_cmpeq_ss(xb, _mm_setzero_ps());
                    float rr = _mm_cvtss_f32(r);
                    float res = (kFloat_0p5_copy3 * rr) * (kFloat_3_copy2 - (len2 * rr) * rr);
                    __m128 nv = _mm_andnot_ps(mask, _mm_set_ss(res));
                    float f1c = _mm_cvtss_f32(_mm_min_ss(_mm_set_ss(contact->unk1C), _mm_setzero_ps()));
                    __m128 vn = _mm_mul_ps(offset, _mm_shuffle_ps(nv, nv, 0));
                    _mm_store_ps(rec2, vn);
                    rec2[3] = f1c;

                    // cast query buffer (retail: a 0x30a0-byte stack object, only three fields initialised)
                    __declspec(align(16)) char buf[0x30a0];  // src: GUESS (medium)
                    ((Struct_14109a270_buf*)buf)->unk08 = ((Struct_14109a270_unk20*)(((Struct_141099d00_ctrl*)ctrl)->unk20))->unk130;
                    ((Struct_14109a270_buf*)buf)->unk3030 = 0x7f7fffeeu;
                    ((Struct_14109a270_buf*)buf)->unk3050 = 0;

                    unsigned short handle = mgr->addContactPointImpl((void*)entA, (void*)entB, (void*)world->collisionInput, (void*)buf, nullptr, (void*)cp);  // src: GUESS (low)
                    ret = 0xff;
                    if (handle != 0xffff) {
                        HkArr* resArr = (HkArr*)&((hkpCharacterRigidBody*)ctrl)->verticalContactPoints.data;  // src: GUESS (medium)
                        if ((int)resArr->size == (int)(resArr->cap & 0x3fffffffu))
                            hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, resArr, 0x30);
                        Struct_14109a270_rec* rec = (Struct_14109a270_rec*)&((Struct_14109a270_data_el_2*)resArr->data)[(long long)resArr->size];  // src: GUESS (medium)
                        if (rec) {
                            *(__m128*)rec = _mm_load_ps(cp);
                            (*(__m128*)&rec->unk10) = _mm_load_ps(rec2);
                            rec->unk20 = (char*)mgr;
                        }
                        resArr->size = resArr->size + 1;
                        if (candidates->size == (int)(candidates->cap & 0x3fffffffu))
                            hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, candidates, 2);
                        ((unsigned short*)candidates->data)[(long long)candidates->size] = handle;
                        candidates->size = candidates->size + 1;
                    }
                }
            }
            ++index;
        } while (index < (long long)count);
    }
    return ret;
}

// sub_14109a720  name: bhkCharRigidBodyController::Initialize  // src: GUESS (confidence: medium) (allocates a RigidBody, stores it in unk360, attaches the referenced object, registers with world at )
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14109a720: initializes a rigid body for a physics object and registers it with the world
char bhkCharRigidBodyController::Initialize(char* initData /* src: GUESS (medium) */) {
    SKD_FN(14109a720);
    ::bhkCharacterController_Init((char*)this, initData);

    int idx = this->currentShapeIndex;
    RefObj* raw = (idx < 2 ? NiPtr(((RefObj**)this->shapes)[idx]) : NiPtr(nullptr)).p;

    ((Struct_14109a720_a2*)initData)->unkC0 = ((Struct_14109a720_a2*)initData)->unk18;
    ((Struct_14109a720_a2*)initData)->unkC8 = raw->unk10;
    _mm_storeu_ps((float*)&((Struct_14109a720_a2*)initData)->unk100[0], _mm_loadu_ps(&((Struct_14109a720_this*)this)->unkF0));
    ((Struct_14109a720_a2*)initData)->unkF8 = 0x42480000;

    ((bhkSerializable*)&this->charRigidBody)->Init((char*)&((Struct_14109a720_a2*)initData)->unk130[0]);

    RigidBody* rb = new RigidBody();
    if (rb) {
        ++bhkRigidBody_iCount;
    }

    RefObj* newRb = (RefObj*)rb;
    RefObj* oldRb = (RefObj*)this->rigidBody;
    if (oldRb != newRb) {
        if (newRb) {
            _InterlockedIncrement(&newRb->refCount);
        }
        *(RefObj**)&this->rigidBody = newRb;
        if (oldRb && _InterlockedExchangeAdd(&oldRb->refCount, -1) == 1) {
            ((bhkRigidBody*)oldRb)->DeleteThis();
        }
    }

    bhkRigidBody* curRb = this->rigidBody;
    ahkpCharacterRigidBody* unk350 = this->charRigidBodyCharRigidObject;
    hkReferencedObject* arg = (hkReferencedObject*)(unk350 ? hkpCharacterRigidBody_getRigidBody((char*)unk350) : 0);
    curRb->SetReferencedObject(arg);

    ahkpCharacterRigidBody* rigidHandle = this->charRigidBodyCharRigidObject;
    if (rigidHandle) {
        Struct_141099af0_hkBodyPrev* worldRecord = (Struct_141099af0_hkBodyPrev*)(char*)((bhkSerializable*)&this->charRigidBody)->GetWorld1();
        char* lockTarget = worldRecord ? (char*)worldRecord->unk430 : nullptr;
        WorldLock lock(lockTarget);
        hkpCharacterRigidBody_setListener((char*)rigidHandle, (char*)((Struct_14109a720_this*)this)->__vftable_hkpCharacterRigidBodyListener);
    }

    bhkWorld* worldObj = (bhkWorld*)((Struct_14109a720_a2*)initData)->unk20;
    if (worldObj) {
        this->SetWorldImpl(worldObj);
    }

    return bhkCharacterController_SetBSReference(this, 0x3EAu, (long long)this);
}

// sub_14109aa20  name: bhkCharRigidBodyController::SetWorldImpl  // src: LE_MAP (by vtable slot, confidence: high: slot 0xe of bhkCharacterController; the LE vtable of the class has the same number of slots and this function there)
// sub_14109aa20: swaps the object at +0x360/+0x370 based on vcall +0x78 result vs a2, then calls sub_1410824a0.
void bhkCharRigidBodyController::SetWorldImpl(bhkWorld* newWorld /* src: GUESS (medium) */) {
    SKD_FN(14109aa20);
    bhkWorld* currentWorld = this->GetWorldImpl();  // src: GUESS (medium)
    if (currentWorld != newWorld) {
        if (currentWorld) {
            bhkRigidBody* rigidBody = this->rigidBody;  // src: GUESS (medium)
            rigidBody->RemoveFromCurrentWorld();
            hkpCdPointCollector* bodyAt370 = (hkpCdPointCollector*)&this->unk370;  // src: GUESS (low)
            bodyAt370->reset();
        }
        if (newWorld) {
            bhkRigidBody* rigidBody = this->rigidBody;  // src: GUESS (medium)
            rigidBody->MoveToWorld(newWorld);
            ahkpCharacterRigidBody* charBody = this->charRigidBodyCharRigidObject;  // src: GUESS (medium)
            unsigned long long result;  // src: GUESS (low)
            if (charBody) {
                result = hkpCharacterRigidBody_getRigidBody((char*)charBody);
            } else {
                result = 0;
                float x = kFloat_1_copy10;  // src: GUESS (low)
                float y = kFloat_0p75;  // src: GUESS (low)
                hkColor_rgbFromFloats(x, x, 0.0f, y);
            }
            EmptyFunction_824a0();
        }
    }
}

// sub_14109aad0  name: bhkCharRigidBodyController::GetWorldImpl  // src: COMMONLIB (vtable slot 0xf: virtual bhkWorld* GetWorldImpl() = 0)
// sub_14109aad0: call vfunc[0x140] on (this+0x340); return *(result+0x430) if non-null, else result.
bhkWorld* bhkCharRigidBodyController::GetWorldImpl() {
    SKD_FN(14109aad0);
    bhkSerializable* charRigidBody = ((bhkSerializable*)&this->charRigidBody);  // src: GUESS (medium) embedded bhkCharacterRigidBody at +0x340
    ahkpWorld* r = charRigidBody->GetWorld2();  // src: GUESS (low) result of vfunc 0x140
    if (r)
        return r->userData;
    return (bhkWorld*)(r);
}

// sub_14109b0c0  name: bhkCharRigidBodyController::SetTransformImpl  // src: COMMONLIB (vtable slot 0x5: virtual void SetTransformImpl(const hkTransform& a_tranform) = 0)
// sub_14109b0c0: scoped lock around sub_140b4cf20
void bhkCharRigidBodyController::SetTransformImpl(void* transform /* src: GUESS (high) */) {
    SKD_FN(14109b0c0);
    bhkWorld* world = this->GetWorldImpl();  // src: GUESS (medium)
    LockGuard guard(world ? (char*)world->GetWorld2() : nullptr);  // src: GUESS (medium)
    char* body = (char*)this->charRigidBodyCharRigidObject;  // src: GUESS (medium)
    Opaque_14109b0c0_target* target = (Opaque_14109b0c0_target*)(body ? (void*)((unsigned long long (*)(char* body /* src: GUESS (low) */))hkpCharacterRigidBody_getRigidBody)(body) : nullptr);  // src: GUESS (low)
    hkpRigidBody_setRotation_4cf20((hkpRigidBody*)target, (clib::hkQuaternionf*)transform);
}

// sub_14109b180  name: bhkCharRigidBodyController::GetLinearVelocityImpl  // src: COMMONLIB (vtable slot 0x6: virtual void GetLinearVelocityImpl(hkVector4& a_velocity) const = 0)
void bhkCharRigidBodyController::GetLinearVelocityImpl(void* arLinVel /* name src: FO4_PDB */) {
    SKD_FN(14109b180);
    ahkpCharacterRigidBody* body = this->charRigidBodyCharRigidObject;  // src: GUESS (medium)
    if (body) {
        __m128 value = _mm_loadu_ps((float*)sub_140b997a0((char*)body));  // src: GUESS (medium)
        _mm_storeu_ps((float*)arLinVel, value);
    } else {
        _mm_storeu_ps((float*)arLinVel, _mm_load_ps((float*)kVec4_Zero_copy2));
    }
}

namespace {
// Struct_14109b1c0_entity: a record only this function uses (the object sub_140b98910 returns); fields as it accesses them (unk<offset>), size is the known prefix; src: SHAPE (class not known)
struct Struct_14109b1c0_entity {
    unsigned char _pad_0[0x10];
    Struct_141099af0_hkBodyPrev* unk10;  // 10  owner (viewed as Struct_141099af0_hkBodyPrev)
};
static_assert(sizeof(Struct_14109b1c0_entity) == 0x18, "Struct_14109b1c0_entity layout");
}

// sub_14109b1c0  name: bhkCharRigidBodyController::SetLinearVelocityImpl  // src: COMMONLIB (vtable slot 0x7: virtual void SetLinearVelocityImpl(const hkVector4& a_velocity) = 0)
// sub_14109b1c0: calls sub_140b98910 on obj+0x350, then fce/fd00 on the derived +0x430 slot, with sub_140b99710 between them.
unsigned int bhkCharRigidBodyController::SetLinearVelocityImpl_14109b1c0(void* velocity /* src: COMMONLIB (vtbl slot 007 SetLinearVelocityImpl) */) {
    SKD_FN(14109b1c0);
    Struct_14109b1c0_entity* retval;  // src: GUESS (medium) (first the entity pointer, then the call result)
    Struct_141099af0_hkBodyPrev* ownerObj;  // src: GUESS (low)
    Opaque_14109b1c0_ownerSink* ownerSink;  // src: GUESS (low)
    Opaque_14109b1c0_ownerSink* ownerSink2;  // src: GUESS (low)
    ahkpCharacterRigidBody* ahkpBody2;  // src: GUESS (low)
    ahkpCharacterRigidBody* ahkpBody = this->charRigidBodyCharRigidObject;  // src: GUESS (medium)
    if (ahkpBody)
        retval = (Struct_14109b1c0_entity*)hkpCharacterRigidBody_getRigidBody((char*)ahkpBody);
    else
        retval = 0;
    ownerObj = retval->unk10;
    if (ownerObj) {
        ownerSink = (Opaque_14109b1c0_ownerSink*)ownerObj->unk430;
        if (ownerSink)
            bhkWorld_LockForWrite((char*)ownerSink);
    }
    ahkpBody2 = this->charRigidBodyCharRigidObject;
    if (ahkpBody2)
        retval = (Struct_14109b1c0_entity*)(unsigned long long)hkpCharacterRigidBody_setLinearVelocity((char*)ahkpBody2, velocity, this->stepInfo.unk08);
    if (ownerObj) {
        ownerSink2 = (Opaque_14109b1c0_ownerSink*)ownerObj->unk430;
        if (ownerSink2)
            bhkWorld_UnlockForWrite((char*)ownerSink2);
    }
    return (unsigned int)(unsigned long long)retval;
}

// sub_14109b270  name: bhkCharRigidBodyController::GetCollisionFilterInfo  // src: COMMONLIB (vtable slot 0x8: virtual void GetCollisionFilterInfo(CFilter& a_collisionFilterInfo) const = 0)
// sub_14109b270: caches +0x350 object, calls 0x14104fca0 before and 0x14104fcc0 after copying dword +0x4c into *a2.
unsigned int* bhkCharRigidBodyController::GetCollisionFilterInfo(unsigned int* collisionFilterInfo /* src: GUESS (high) */) {
    SKD_FN(14109b270);
    // +0x350 holds the character rigid body; resolve it to its controller object
    char* charBody = (char*)this->charRigidBodyCharRigidObject;  // src: GUESS (low)
    Struct_14109b270_rbHandle* rbHandle = (Struct_14109b270_rbHandle*)(charBody ? hkpCharacterRigidBody_getRigidBody(charBody) : 0ULL);  // src: GUESS (low)
    Struct_141099af0_hkBodyPrev* rbInner = rbHandle->unk10;  // src: GUESS (low)
    if (rbInner) {
        // bracket the copy with the inner object's enter/leave calls
        Opaque_14109b270_innerLock* innerLock = (Opaque_14109b270_innerLock*)rbInner->unk430;  // src: GUESS (low)
        if (innerLock)
            bhkWorld_LockForRead((char*)innerLock);
    }
    Struct_14109b270_filterObj* filterObj = 0;  // src: GUESS (low)
    ahkpCharacterRigidBody* filterSrc = this->charRigidBodyCharRigidObject;  // src: GUESS (low)
    if (filterSrc)
        filterObj = (Struct_14109b270_filterObj*)hkpCharacterRigidBody_getRigidBody((char*)filterSrc);
    *collisionFilterInfo = filterObj->unk4C;
    if (rbInner) {
        Opaque_14109b270_innerLock* innerUnlock = (Opaque_14109b270_innerLock*)rbInner->unk430;  // src: GUESS (low)
        if (innerUnlock)
            bhkWorld_UnlockForRead((char*)innerUnlock);
    }
    return collisionFilterInfo;  // src: GUESS (low)
}

// sub_14109b320  name: bhkCharRigidBodyController::SetCollisionFilterImpl  // src: LE_MAP (by vtable slot, confidence: high: slot 0x9 of bhkCharacterController; the LE vtable of the class has the same number of slots and this function there)
// sub_14109b320: reads this->+0x350 and the chain ->+0x10 ->+0x430, calls the three helpers in order, stores a2 at +0x4C.
int bhkCharRigidBodyController::SetCollisionFilterImpl(int value /* src: GUESS (low) */) {
    SKD_FN(14109b320);
    Struct_14109b320_helperResult* helperResult = 0;  // src: GUESS (low)
    Struct_141099af0_hkBodyPrev* chainBase;  // src: GUESS (low)
    Struct_14109b320_helperResult* storeTarget = 0;  // src: GUESS (low)
    try {
        ahkpCharacterRigidBody* ahkBody = this->charRigidBodyCharRigidObject;  // src: GUESS (medium)
        if (ahkBody)
            helperResult = (Struct_14109b320_helperResult*)hkpCharacterRigidBody_getRigidBody((char*)ahkBody);
        else
            helperResult = 0;
        chainBase = helperResult->unk10;
        if (chainBase) {
            Opaque_14109b320_pendingObj* pendingObj = (Opaque_14109b320_pendingObj*)chainBase->unk430;  // src: GUESS (low)
            if (pendingObj)
                bhkWorld_LockForWrite((char*)pendingObj);
        }
        ahkpCharacterRigidBody* ahkBodyAgain = this->charRigidBodyCharRigidObject;  // src: GUESS (medium)
        if (ahkBodyAgain) {
            helperResult = (Struct_14109b320_helperResult*)hkpCharacterRigidBody_getRigidBody((char*)ahkBodyAgain);
            storeTarget = helperResult;
        }
        // stores the caller's value into the body's +0x4C slot
        storeTarget->unk4C = value;
        if (chainBase) {
            Opaque_14109b320_pendingObj* pendingObjAfter = (Opaque_14109b320_pendingObj*)chainBase->unk430;  // src: GUESS (low)
            if (pendingObjAfter)
                bhkWorld_UnlockForWrite((char*)pendingObjAfter);
        }
        return (int)(unsigned long long)helperResult;
    } catch (...) {
        throw;
    }
}

// sub_14109b570  name: bhkCharRigidBodyController::CheckSupportImpl  // src: COMMONLIB (vtable slot 0xd: virtual void CheckSupportImpl() = 0)
// Dispatch thunk: vcall chain on this+0x340, conditional callee calls, then 16-byte copy +0x1B0 -> +0x110.
void bhkCharRigidBodyController::CheckSupportImpl() {
    SKD_FN(14109b570);
    Struct_14109b570_charBody* charBody = (Struct_14109b570_charBody*)&this->charRigidBody;  // src: GUESS (medium)
    hkpCharacterRigidBody* charBodyInner = (hkpCharacterRigidBody*)charBody->unk10;  // src: GUESS (low)
    Struct_141099af0_hkBodyPrev* charBodyShape = (Struct_141099af0_hkBodyPrev*)((bhkSerializable*)charBody)->GetWorld1();  // src: GUESS (low)
    Struct_141099af0_hkBodyPrev* supportChild = 0;  // src: GUESS (medium)
    bhkSerializable* supportObj;  // src: GUESS (low)
    if (charBodyShape)
        supportObj = (bhkSerializable*)charBodyShape->unk430;
    else
        supportObj = 0;
    if (supportObj) {
        ahkpWorld* supportInfo = supportObj->GetWorld2();  // src: GUESS (low)
        supportChild = (Struct_141099af0_hkBodyPrev*)supportInfo;
        if (supportInfo) {
            Opaque_14109b570_supportBodyPost* supportBodyPtr = (Opaque_14109b570_supportBodyPost*)supportInfo->userData;  // src: GUESS (low)
            if (supportBodyPtr)
                bhkWorld_LockForRead((char*)supportBodyPtr);
        }
    }
    charBodyInner->CheckSupport(&this->stepInfo, this->surfaceInfo);
    if (supportChild) {
        Opaque_14109b570_supportBodyPost* supportBodyPost = (Opaque_14109b570_supportBodyPost*)supportChild->unk430;  // src: GUESS (low)
        if (supportBodyPost)
            bhkWorld_UnlockForRead((char*)supportBodyPost);
    }
    // copy surfaceInfo +0x10 (hkpSurfaceInfo::m_surfaceNormal, this+0x1B0) into supportNorm
    _mm_storeu_si128((__m128i*)&this->supportNorm, _mm_loadu_si128((__m128i*)&this->surfaceInfo[0x10]));
}

// sub_14109b640  name: bhkCharRigidBodyController::GetCurrentCollisionsImpl  // src: FO4_PDB (order: between 14109b570 and 14109bb50; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 944, here 1039)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14109b640: collect linked and furniture-associated actors into a BSScrapArray
bool bhkCharRigidBodyController::GetCurrentCollisionsImpl(void* outActors__p) {
    SKD_FN(14109b640);
    ScrapArray* outActors /* src: GUESS (medium) */ = (ScrapArray*)outActors__p;
    SmallArrGuard collisionEntries;

    ahkpCharacterRigidBody* charBodyRef = this->charRigidBodyCharRigidObject;
    unsigned long long rigidBodyAddr = charBodyRef ? hkpCharacterRigidBody_getRigidBody((char*)charBodyRef) : 0;
    uintptr_t selfCollidableAddr = (uintptr_t)rigidBodyAddr + 0x20;

    hkpLinkedCollidable_getCollisionEntriesSorted((char*)selfCollidableAddr, &collisionEntries.a);

    ptrdiff_t count = collisionEntries.a.size;
    if (count > 0) {
        uintptr_t off = 0;
        do {
            Struct_141099d00_pair* entry = (Struct_141099d00_pair*)*(uintptr_t*)(collisionEntries.a.data + off);
            uintptr_t val = entry->unk18;
            if (val == selfCollidableAddr)
                val = entry->unk20;
            PushScrapPtr(outActors, val);
            off += 0x10;
            --count;
        } while (count);
    }

    char* subObj = (char*)&this->charRigidBody;
    uintptr_t worldAddr = (unsigned long long)((bhkCharacterRigidBody*)subObj)->GetWorld1();  // class: RECORDED (receiver seen in the original game)
    if (worldAddr) {
        RefScrapGuard proxyList(0xAu);
        PlainScrapGuard otherCollisions(0x14u);

        bhkCharProxyController_GetProxies(&proxyList.s);

        for (uint32_t i = 0; i < proxyList.s.size; ++i) {
            u64 item = ((uintptr_t*)proxyList.s.data)[i];
            hkpWorldObject* otherBody = 0;
            if (item) {
                uintptr_t iface = item + 0x10;
                otherBody = (hkpWorldObject*)(unsigned long long)((bhkCharacterController*)iface)->GetBodyImpl();  // class: RECORDED (receiver seen in the original game)
            }
            u64 otherCollidable = otherBody ? (uintptr_t)&otherBody->collidable : 0;
            if (otherCollidable && (uintptr_t)otherBody->world == worldAddr) {
                uint32_t sz = otherCollisions.s.size;
                if (otherCollisions.s.data != 0)
                    sz = 0;
                otherCollisions.s.size = sz;

                uintptr_t iface = ((uintptr_t*)proxyList.s.data)[i] + 0x10;
                ((bhkCharacterController*)iface)->GetCurrentCollisionsImpl((void*)&otherCollisions.s);  // class: RECORDED (receiver seen in the original game)

                uint32_t found = 0xFFFFFFFFu;
                uint32_t idx = 0;
                if (otherCollisions.s.size > 0) {
                    uintptr_t* ptr = (uintptr_t*)otherCollisions.s.data;
                    do {
                        if (found != 0xFFFFFFFFu)
                            break;
                        found = idx;
                        if (*ptr != selfCollidableAddr)
                            found = 0xFFFFFFFFu;
                        ++idx;
                        ++ptr;
                    } while (idx < otherCollisions.s.size);

                    if (found != 0xFFFFFFFFu) {
                        PushScrapPtr(outActors, otherCollidable);
                    }
                }
            }
        }
    }

    return 1;
}

// sub_14109ba60  name: bhkCharRigidBodyController::CheckPenetrationImpl  // src: FO4_PDB (order: between 14109b570 and 14109bb50; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 206, here 232)
// Builds a scrap array via sub_140ce09f0, scans its objects' flags through sub_1410687b0 until one is true, then frees the array.
unsigned int bhkCharRigidBodyController::CheckPenetrationImpl() {
    SKD_FN(14109ba60);
    bool found = false;  // src: GUESS (medium) set once sub_1410687b0 returns true
    unsigned int idx;  // src: GUESS (high) loop index over scrap.count
    void** args[2];  // src: GUESS (low) argument pair for sub_140ce09f0
    ArrHdr objects;  // src: GUESS (medium) array filled by the Unk_12 virtual
    Scrap scrap;  // src: GUESS (medium) scrap container, ctor/dtor bracket the scan
    objects.a = 0;
    objects.data = 0;
    objects.cap = 0;
    args[0] = (void**)BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
    args[1] = (void**)&objects;
    BSTArrayBase_InitialReserve(&scrap, args, 0x14, 8);
    args[0] = (void**)BSTArrayBase_IAllocatorFunctor_vftable;
    // Unk_12 is typed void* in the vtbl struct, so it is cast to a callable pointer here.
    this->GetCurrentCollisionsImpl(&objects);
    for (idx = 0; idx < scrap.count; idx = idx + 1) {
        if (found)
            break;
        found = sub_1410687b0(*(unsigned int*)((char*)objects.data[idx] + 0x2c) & 0x7f);
    }
    if (objects.data) {
        BSScrapArrayAllocator_Deallocate((ScrapArray*)&objects);
        scrap.count = 0;
    }
    return (unsigned int)(bool)(found);
}

// sub_14109bec0  name: bhkCharRigidBodyController::CheckStickyCollisions  // src: LE_MAP (?CheckStickyCollisions@bhkCharRigidBodyController@@AAEXXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_14109bec0: rebuilds a scrap array of flagged entries and fires the vfunc +0x38 callback per match
void bhkCharRigidBodyController::CheckStickyCollisions() {
    SKD_FN(14109bec0);
    bhkCharRigidBodyController* self /* src: GUESS (medium) */ = this;
    float scaled[4];  // src: GUESS (medium) (scaled direction vector passed to vfunc)
    void* visitor[2];  // src: GUESS (medium) (vtable + pointer to scrap holder)
    unsigned int idx;  // src: GUESS (medium) (loop index over scrap entries)

    self->numCollisions = 0;
    ScrapHold h;  // src: GUESS (medium) (scrap holder for flagged entries)
    h.a[0] = 0;
    h.a[1] = 0;
    h.v8 = 0;
    BSTArrayBase_ctor((char*)&h.v9);
    visitor[0] = vt_1417efb40;
    visitor[1] = &h;
    BSTArrayBase_InitialReserve(&h.v9, (void***)visitor, 0x14u, 8u);
    visitor[0] = vt_1417e1408;
    self->GetCurrentCollisionsImpl(&h);
    idx = 0;
    if (h.v9 != 0) {
        float scale = kFloat_0p0142875;  // src: GUESS (medium) (constant multiplier for each output component)
        do {
            Struct_14109bec0_entry* entry = (Struct_14109bec0_entry*)((void**)h.a[1])[idx];  // src: GUESS (medium) (scrap entry object)
            unsigned int flags = entry->unk2C;  // src: GUESS (medium) (entry flag word, low 7 bits = type, high 16 = owner)
            if ((flags & 0x7F) == 0x1E) {
                unsigned int filter = self->stickyCollisionGroup;  // src: GUESS (medium) (optional owner filter, 0 = any)
                if (!filter || (flags >> 16) == filter) {
                    ++*(unsigned int*)&self->numCollisions;
                    if (self->stickyCollisions) {
                        scaled[0] = NiPoint3_ZERO * scale;
                        scaled[1] = g_HighProcessData_ctor_float * scale;
                        scaled[2] = g_HighProcessData_ctor_float_2 * scale;
                        scaled[3] = 0.0f;
                        self->SetLinearVelocityImpl(scaled);
                    }
                }
            }
            idx++;
        } while (idx < h.v9);
    }
}
