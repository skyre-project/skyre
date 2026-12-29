// bhkWorld: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/bhkWorld.h
#include "types/bhkWorld__bhkConstraintProjector.h"
#include "types/bhkWorldObject.h"
#include "slot_call.h"
#include "types/MemoryManager.h"
#include "polymorphic_object.h"
#include "types/hkMemoryRouter.h"
#include "types/bhkWorldCinfo.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/Struct_140b547d0.h"
#include "types/NiExtraData.h"
#include "types/NiCollisionObject.h"
#include "types/hkMemoryAllocator.h"
#include "types/hkpWorldObject.h"
#include "types/bhkWorld.h"
#include <string.h>
#include <new>
#include <intrin.h>
#include "types/bhkSerializable.h"
#include "types/ScrapHeap.h"
#include <windows.h>
#include <stdint.h>
#include "types/hkpWorld.h"
#include "types/NiAVObject.h"
#include <stddef.h>
#include "types/bhkWorldM.h"
#include "types/BSLightingShaderProperty.h"
#include "types/ahkpWorld.h"
#include "mem_tag_high_counted_ref_rwlock.h"
#include "types/bhkRefObject.h"
#include "types/NiRefObject.h"
#include "skd_ints.h"
#include "types/bhkMemorySystem.h"
#include "types/hkMemorySystem.h"
#include "types/BSXFlags.h"
#include "types/NiNode.h"
#include "types/BSFadeNode.h"
#include "field_vcall_fixed_strings_ref.h"
#include "types/hkReferencedObject.h"
#include "types/hkpAction.h"
#include "types/bhkCollisionFilter.h"
#include "types/SettingT.h"
#include "types/bhkBipedOrientationController.h"
#include "types/hkpCollisionDispatcher.h"

namespace {
// Struct_World_GetWorld1: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_World_GetWorld1 {
    unsigned char _pad_0[0x2C4];
    unsigned int unk2C4;                // 2C4
    unsigned int unk2C8;                // 2C8
};
}

namespace {
// Struct_141048b60_F_d: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_141048b60_F_d {
    unsigned char _pad_0[0x10];
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
    unsigned long long unk20;           // 20
};
static_assert(sizeof(Struct_141048b60_F_d) == 0x28, "Struct_141048b60_F_d layout");
}

namespace {
// Struct_141048b60_M5_d: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_141048b60_M5_d {
    unsigned long long unk00;           // 00
    unsigned int unk08;                 // 08
    unsigned int unk0C;                 // 0C
};
static_assert(sizeof(Struct_141048b60_M5_d) == 0x10, "Struct_141048b60_M5_d layout");
}

namespace {
// Struct_141048e80_ref: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141048e80_ref {
    void* unk00;                        // 00
    int unk08;                          // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_141048e80_ref) == 0x10, "Struct_141048e80_ref layout");
}

namespace {
// Struct_14104e8e0_lockBase: a record only this function uses, as far as it is known; src: SHAPE (used as bhkWorld by the code it comes from or goes to, field names from there)
struct Struct_14104e8e0_lockBase {
    unsigned char _pad_0[0xC598];
    unsigned char worldLock[0x8];  // C598  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14104e8e0_lockBase) == 0xC5A0, "Struct_14104e8e0_lockBase layout");
}

namespace {
// Struct_14104e8e0_lockBase2: a record only this function uses, as far as it is known; src: SHAPE (used as bhkWorld by the code it comes from or goes to, field names from there)
struct Struct_14104e8e0_lockBase2 {
    unsigned char _pad_0[0xC598];
    unsigned char worldLock[0x8];  // C598  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14104e8e0_lockBase2) == 0xC5A0, "Struct_14104e8e0_lockBase2 layout");
}

namespace {
// Struct_14104c2f0_info: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14104c2f0_info {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0x8];  // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14104c2f0_info) == 0x20, "Struct_14104c2f0_info layout");
}

namespace {
// Struct_14104eca0_flagNode: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14104eca0_flagNode {
    unsigned char _pad_0[0x28];
    unsigned char unk28;  // 28
};
static_assert(sizeof(Struct_14104eca0_flagNode) == 0x29, "Struct_14104eca0_flagNode layout");
}

namespace {
// Struct_14104f7f0_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14104f7f0_entry {
    unsigned char _pad_0[0x18];
    char* unk18;                        // 18
    unsigned char unk20[0x8];           // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14104f7f0_entry) == 0x28, "Struct_14104f7f0_entry layout");
}

namespace {
// Struct_14104f7f0_dataNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14104f7f0_dataNode {
    unsigned char _pad_0[0x20];
    unsigned char unk20;  // 20
};
static_assert(sizeof(Struct_14104f7f0_dataNode) == 0x21, "Struct_14104f7f0_dataNode layout");
}

namespace {
// Struct_14104f7f0_entryInfo: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14104f7f0_entryInfo {
    unsigned char _pad_0[0x20];
    signed char unk20;  // 20
    unsigned char _pad_21[0x7];
    unsigned char unk28;  // 28
};
static_assert(sizeof(Struct_14104f7f0_entryInfo) == 0x29, "Struct_14104f7f0_entryInfo layout");
}

namespace {
// Struct_141048e80_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141048e80_entry {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_141048e80_entry) == 0x8, "Struct_141048e80_entry layout");
}

namespace {
struct Struct_14104e760_live;
}

// Opaque_14104e8e0_entry2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14104e8e0_entry2;

// Opaque_14104eca0_arg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14104eca0_arg;

namespace {
// Struct_14104e760_live: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14104e760_live {
    unsigned char _pad_0[0x10];
    long long unk10;  // 10
};
static_assert(sizeof(Struct_14104e760_live) == 0x18, "Struct_14104e760_live layout");
}

namespace {
// Struct_14104e760_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14104e760_owner {
    unsigned char _pad_0[0x430];
    long long unk430;  // 430
};
static_assert(sizeof(Struct_14104e760_owner) == 0x438, "Struct_14104e760_owner layout");
}

namespace {
// Struct_14104e760_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14104e760_slot {
    unsigned char _pad_0[0x20];
    Struct_14104e760_live* unk20;  // 20
};
static_assert(sizeof(Struct_14104e760_slot) == 0x28, "Struct_14104e760_slot layout");
}

namespace {
// Struct_14104e8e0_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14104e8e0_entry {
    unsigned char _pad_0[0x10];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_14104e8e0_entry) == 0x18, "Struct_14104e8e0_entry layout");
}

namespace {
// Struct_14104f7f0_dataNode2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14104f7f0_dataNode2 {
    unsigned char _pad_0[0x28];
    unsigned char unk28;  // 28
    unsigned char _pad_29[0x7];
};
static_assert(sizeof(Struct_14104f7f0_dataNode2) == 0x30, "Struct_14104f7f0_dataNode2 layout");
}

namespace {
// Struct_14104f7f0_relEntry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14104f7f0_relEntry {
    unsigned char _pad_0[0x18];
    unsigned long long unk18;  // 18
};
static_assert(sizeof(Struct_14104f7f0_relEntry) == 0x20, "Struct_14104f7f0_relEntry layout");
}
extern "C" void bhkRefObject_ctor(void* self);  // 141082510
extern "C" void dtor_1410828c0(void*);
extern "C" void BSTArrayHeapAllocator_ctor(void* p);  // 140ce0cb0
extern "C" void dtor_140ce0f30(void*);
extern "C" void BSTArrayBase_ctor(void* p);  // 140ce0970
extern "C" void dtor_140ce0ca0(void*);
extern "C" void BSTArrayBase_InitialReserve(void* arr, void* functor, int cap, int align);  // 140ce09f0
extern "C" void dtor_141050c20(void*);
extern "C" void dtor_141050bc0(void*);
extern "C" void dtor_141050c80(void*);
extern "C" void dtor_141050d40(void*);
extern "C" void dtor_141050f70(void*);
struct bhkWorldCinfo;
extern "C" void BSReadWriteLock_ctor(void* p);  // 140ce3230
extern "C" void* bhkWorldCinfo_ctor(bhkWorldCinfo* self);  // 141048aa0
#include "types/_nested.h"
#include "global_names.h"  // global names
extern "C" void dtor_1402d1c10(void*);
extern "C" void BSTArrayHeapAllocator_Deallocate(clib::BSTArray<void>* arrayHolder);  // 140ce0ed0
extern "C" char vtbl_141a7cda8[];
extern "C" char vtbl_141a7cd68[];
extern "C" char vtbl_1417e16e8[];
extern "C" char vtbl_1417e1408[];
extern "C" char DAT_1419ba670[];
extern "C" int DAT_14333652c;
extern "C" float DAT_1420d1780;
extern "C" const float DAT_141b5be28;
namespace {
struct TagScope_141048b60 {
    unsigned old;
    TagScope_141048b60(unsigned v) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = v;
    }
    ~TagScope_141048b60() { core1_tlsAllocTag = old; }
};
struct Fn {
    void* vp;
    void* arr;
    __forceinline Fn(void* a) : vp(vtbl_1417e16e8), arr(a) {}
    __forceinline ~Fn() { *(void* volatile*)&vp = vtbl_1417e1408; }
};
struct WBase {
    char d[0xc500];
    __forceinline WBase() {
        bhkRefObject_ctor(this);
        ((bhkWorld*)d)->serializable = nullptr;
        *(void**)d = vtbl_141a7cda8;
    }
    __forceinline ~WBase() { dtor_1410828c0(this); }
};
struct PA {
    char d[0x10];
    __forceinline PA() { BSTArrayHeapAllocator_ctor(this); }
    __forceinline ~PA() { dtor_140ce0f30(this); }
};
struct PB {
    char d[8];
    __forceinline PB() { BSTArrayBase_ctor(this); }
    __forceinline ~PB() { dtor_140ce0ca0(this); }
};
struct PBt {
    char d[8];
    __forceinline PBt() { BSTArrayBase_ctor(this); }
};
struct Pk12 : PA {
    PB b;
    __forceinline Pk12() {
        Fn f(this);
        BSTArrayBase_InitialReserve(&b, &f, 0xc8, 8);
    }
    __forceinline ~Pk12() { dtor_141050c20(this); }
};
struct Pk3 : PA {
    PBt b;
    __forceinline Pk3() {}
    __forceinline ~Pk3() { dtor_141050bc0(this); }
};
struct Pk4 : PA {
    PBt b;
    __forceinline Pk4() {}
    __forceinline ~Pk4() { dtor_141050c80(this); }
};
struct M5 {
    char d[0x10];
    __forceinline M5() {
        ((Struct_141048b60_M5_d*)d)->unk00 = 0;
        ((Struct_141048b60_M5_d*)d)->unk08 = 0;
        ((Struct_141048b60_M5_d*)d)->unk0C = 0x80000000u;
    }
    __forceinline ~M5() { dtor_141050d40(this); }
};
struct M6 {
    char d[0x28];
    __forceinline M6() {
        *(void**)d = vtbl_141a7cd68;
        ((bhkWorld__bhkConstraintProjector*)d)->constraints = 0;
        ((bhkWorld__bhkConstraintProjector*)d)->constraintCount = 0;
        ((bhkWorld__bhkConstraintProjector*)d)->constraintCapacityAndFlags = 0x80000000u;
        ((bhkWorld__bhkConstraintProjector*)d)->unk18 = 0;
        ((bhkWorld__bhkConstraintProjector*)d)->constraintsLock = nullptr;
    }
    __forceinline ~M6() { dtor_141050f70(this); }
};
struct V {
    char d[8];
    __forceinline V() { BSReadWriteLock_ctor(this); }
};
struct F {
    char d[0x30];
    __forceinline F() {
        *(__m128*)d = *(__m128*)kVec4_Zero_copy2;
        ((Struct_141048b60_F_d*)d)->unk10 = 0;
        ((Struct_141048b60_F_d*)d)->unk18 = 0;
        ((Struct_141048b60_F_d*)d)->unk20 = 0;
    }
};
struct M8 {
    char d[0x100];
    __forceinline M8() { bhkWorldCinfo_ctor((bhkWorldCinfo*)this); }
    __forceinline ~M8() { dtor_1402d1c10(this); }
};
struct World {
    WBase base;
    Pk12 p1;
    Pk12 p2;
    Pk3 p3;
    Pk4 p4;
    M5 m5;
    M6 m6;
    V v0, v1;
    char pad[8];
    F f;
    M8 m8;
    char tail[0x20];
    __forceinline World(char* a2) {
        bhkWorld* self = (bhkWorld*)this;
        *(unsigned long long*)&self->addBatchDepth = 0;
        *(unsigned long long*)&self->pendingActionCount = 0;
        *(unsigned long long*)&self->pendingRemoveEntityCount = 0;
        *(unsigned short*)&self->added = 0;
        self->unkC702 = 0;
        TagScope_141048b60 tag(0x30);
        ++bhkWorld_iCount;
        memset(self->pendingAddEntities, 0, 0x5dc0);
        memset(self->pendingActions, 0, 0x320);
        memset(self->pendingConstraintsAndRemovals, 0, 0x6400);
        {
            float x = fMaxTime_HAVOK;
            fMaxTime_HAVOK = x < kFloat_1_copy10 ? x : kFloat_1_copy10;
        }
        char* data = (char*)self->updatingActions.data;
        if (data) {
            unsigned n = self->updatingActions.size;
            if (n) {
                long long* pp = (long long*)data;
                long long left = n;
                do {
                    volatile int* o = (volatile int*)*pp;
                    if (o && _InterlockedExchangeAdd((volatile long*)&((NiRefObject*)o)->_refCount, -1) == 1)
                        ((NiRefObject*)o)->DeleteThis();
                    ++pp;
                    --left;
                } while (left);
            }
            BSTArrayHeapAllocator_Deallocate((clib::BSTArray<void>*)&self->updatingActions);
            self->updatingActions.size = 0;
        }
        ((bhkWorld*)self)->bhkWorld::Init(a2 + 0x100);
        *(unsigned*)&self->tau = ((Struct_World_GetWorld1*)(((bhkWorld*)self)->GetWorld1()))->unk2C4;  // class: GUESS (confidence: medium) (read, not recorded)
        *(unsigned*)&self->damping = ((Struct_World_GetWorld1*)(((bhkWorld*)self)->GetWorld1()))->unk2C8;  // class: GUESS (confidence: medium) (read, not recorded)
    }
};
}
extern "C" char DAT_1420d18b8;
extern "C" char DAT_1420bce08[];
extern "C" void hkpWorld_RemoveContactListener(void* world, void* what);  // 140b58de0
extern "C" void hkReferencedObject_RemoveReference(void* obj);  // 140aa2770
extern "C" void BSTArrayBase_dtor_e0ca0(void* p);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_dtor(void* p);  // 140ce0f30
extern "C" void* hkpWorldCinfo_dtor_d1c30(void* a1);  // 1402d1c30
extern "C" void hkpConstraintListener_dtor_50f70(void* a1);  // 141050f70
extern "C" void BSTArray_NiPointer_dtor_50c80(void* a1);  // 141050c80
namespace {
inline void dropPair(char* base, char* cnt) {
    if (*(void**)(base)) {
        BSTArrayHeapAllocator_Deallocate((clib::BSTArray<void>*)(base));
        *(int*)(cnt) = 0;
    }
    BSTArrayBase_dtor_e0ca0(cnt);
    BSTArrayHeapAllocator_dtor(base);
}
}
struct MemoryManager;
typedef unsigned long long u64;
extern "C" ScrapHeap* MemoryManager_GetThreadScrapHeap_dd7e0(MemoryManager* self, const char* name);  // 140cdd7e0
extern "C" void hkpWorld_getCinfo(void* obj, u64 off);  // 140b547d0
extern "C" unsigned int DAT_14369a278;
namespace {
struct TlsRestore {
    int* p;
    int old;
    ~TlsRestore() { *p = old; }
};
}
// Scoped TLS tag (0x30) around a conditional release of the object at a1+0x18.
typedef unsigned long long u64;
namespace {
struct TagScope_141049230 {
    unsigned* slot;
    unsigned old;
    __forceinline TagScope_141049230(unsigned value /* src: GUESS (high) */) {
        slot = (unsigned*)(*(char**)(__readgsqword(0x58) + (u64)(g_tls_index) * 8) + 0x768);
        old = *slot;
        *slot = value;
    }
    __forceinline ~TagScope_141049230() { *slot = old; }
};
}
typedef void (*VisitFn)(void);
extern "C" void* NiObjectNET_GetTypedExtraData(void* p);  // 140fd2f90
extern "C" void bhkWorld_DoObjectRec(long long* p1, long long p2, VisitFn cb);  // 14104d720
extern "C" char DAT_143336530;
extern "C" VisitFn DAT_1420d1700;
extern "C" VisitFn DAT_1420d16b0;
namespace {
struct VisitCtx {
    long long a;
    char b;
    char p0[3];
    int c;
    int d;
    int p1;
    int e;
    int p2;
    int f;
    int p3;
    int g;
};
}
struct RefObj;
extern "C" char DAT_141a7cd48[];
extern "C" unsigned DAT_14325a844;
extern "C" char DAT_1420d18d0;
extern "C" void* DAT_143336510;
extern "C" void hkpWorld_addConstraintListener(char* self, void* v);  // 140b58d80
extern "C" void hkpWorld_setCollisionFilter(ahkpWorld* s, char* o, char f, unsigned a, unsigned b);  // 140b59800
extern "C" void hkpWorld_ctor_531c0(void* o, char* d, unsigned t);  // 140b531c0
extern "C" void hkpAgentRegisterUtil_registerAllAgents_2e590(void* s);  // 140c2e590
extern "C" void hkpBvAgent_registerAgent(void* reg);  // 140c7b460
extern "C" char* sub_141082450(bhkWorld* p);
extern "C" void* hkpSuspendInactiveAgentsUtil_ctor(void** t, void* a, int b, int c);  // 1410a57b0
extern "C" void hkpWorldCinfo_assign(void* p, char* d);  // 141051150
namespace {
struct TagScope_14104d480 {
    unsigned* p;
    unsigned old;
    TagScope_14104d480(unsigned* q, unsigned v) : p(q), old(*q) { *q = v; }
    ~TagScope_14104d480() { *p = old; }
};
}
struct Owner;
extern "C" void bhkWorld_AddBatchedConstraints(Owner* self);  // 14104f0a0
extern "C" void bhkWorld_ProcessDeferredQueue(bhkWorld* self);  // 14104ea60
// Teardown of per-thread task slots: sets TLS tag 0x31, notifies/releases each slot's object, zeroes the slot array, restores tag.
struct RefObj_14104e760;
extern "C" void hkpWorld_removeAction(char* w, void* arg);  // 140b55e20
extern "C" void* crt_memset(void* d, int c, unsigned long long n);  // 1415a97f8
namespace {
struct TagScope_14104e760 {
    unsigned* slot;  // src: GUESS (medium)
    unsigned old;  // src: GUESS (medium)
    TagScope_14104e760(unsigned* s /* src: GUESS (high) */) : slot(s), old(*s) { *s = 0x31; }
    ~TagScope_14104e760() { *slot = old; }
};
}
extern "C" unsigned char* hkpWorld_removeConstraint(char* self, unsigned char* out, char* ent);  // 140b55a60
namespace {
struct TlsTagGuard {
    unsigned int* slot;
    unsigned int saved;
    TlsTagGuard(unsigned int* s) : slot(s), saved(*s) { *s = 0x32; }
    ~TlsTagGuard() { *slot = saved; }
};
}
extern "C" void bhkWorld_RemoveEntities(bhkSerializable*, void*, unsigned, void*);  // 14104fd20
namespace {
struct CondLock {
    long long obj;
    __forceinline ~CondLock() {
        if (obj != 0 && ((ahkpWorld*)obj)->userData != nullptr && bUseWorldLock_HAVOK != 0) BSReadWriteLock_UnlockForWrite((char*)*(long long*)&((ahkpWorld*)obj)->userData + 0xc598);
    }
};
}
namespace {
struct RefObj_14104eca0;
}
extern "C" void hkpWorld_addPhantomBatch(hkpWorld* self, char* elems /* src: GUESS (medium) (pending array data) */, unsigned count /* src: GUESS (medium) (pending count) */);  // 140b56160
extern "C" unsigned long long* hkpWorldObject_GetProperty_47d80(unsigned long long* out, char* self, int key);  // 141047d80
namespace {
typedef void* (*VFn)(void*);
template <int Off>
__forceinline void* vcall(void* obj /* src: GUESS (medium) */) { return (*(VFn*)(*(char**)obj + Off))(obj); }

struct TagScope_14104eca0 {
    unsigned old;
    __forceinline TagScope_14104eca0(unsigned v) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = v;
    }
    __forceinline ~TagScope_14104eca0() { core1_tlsAllocTag = old; }
};

struct CellLockGuard {
    char* cell;
    int mode;
    __forceinline CellLockGuard(void* owner /* src: GUESS (medium) */, int lockMode /* src: GUESS (medium) */) {
        mode = lockMode;
        cell = (char*)CallSlot<void*>(&bhkWorldObject_vtbl::GetWorld2, owner);  // class: GUESS (confidence: medium) (read, not recorded)
        if (cell && ((ahkpWorld*)cell)->userData && bUseWorldLock_HAVOK)
            BSReadWriteLock_LockForWrite((char*)&((bhkWorld*)(((ahkpWorld*)cell)->userData))->worldLock._writerThread);
    }
    __forceinline ~CellLockGuard() {
        if (cell && ((ahkpWorld*)cell)->userData && bUseWorldLock_HAVOK)
            BSReadWriteLock_UnlockForWrite((char*)&((bhkWorld*)(((ahkpWorld*)cell)->userData))->worldLock._writerThread);
    }
};
}
namespace {
struct RefObj_14104f7f0;
}
extern "C" void hkArray_RemoveRange(char* self, int a2, int a3);  // 141051700
namespace {

struct Arr {
    RefObj_14104f7f0** data;
    uint64_t cap;
    uint32_t size;
    uint32_t pad;
};

struct LockGuard {
    char* owner;
    int flag;

    __forceinline LockGuard(void* obj) : flag(1) {
        char* p = (char*)((bhkSerializable*)obj)->GetWorld2();
        owner = p;
        if (p) {
            char* m = *(char**)(p + 0x430);
            if (m && (bUseWorldLock_HAVOK)) {
                BSReadWriteLock_LockForWrite(m + 0xC598);
            }
        }
    }

    __forceinline ~LockGuard() {
        if (owner) {
            char* m = *(char**)(owner + 0x430);
            if (m && (bUseWorldLock_HAVOK)) {
                BSReadWriteLock_UnlockForWrite(m + 0xC598);
            }
        }
    }
};

}
extern "C" long long bhkRefObject_AdjustRefCount(bhkRefObject* a1, unsigned char a2);  // 141082620
extern "C" void crt_global_delete(void* block, unsigned int size);  // 141177a80
extern "C" void BSReadWriteLock_LockForRead(void* lock);  // 140ce3250
extern "C" void BSReadWriteLock_UnlockForRead(void* p);  // 140ce3510
// Opaque_14104be00_tlsValue: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14104be00_tlsValue;
extern "C" bhkMemorySystem* DAT_143336690;
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
struct BSXFlags;
struct NiNode;
extern "C" void* DAT_1420d16e8;
// 14104d720
namespace {
struct Ev19 {
    long long z;
    unsigned char flag;
    int kind;
    int id;
};
}
typedef void (*VisitFn)();
struct Ev {
    long long a;
    char b;
    int c;
};
extern "C" void* DAT_1420d16c0;
// Opaque_14104cdf0_handler: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14104cdf0_handler;
extern "C" void* DAT_1420d16d0;
extern "C" void* DAT_1420d1720;
namespace {
// Struct_14104a040_v11: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14104a040_v11 {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
};
static_assert(sizeof(Struct_14104a040_v11) == 0xC, "Struct_14104a040_v11 layout");
}
namespace {
// Struct_14104a040_a2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14104a040_a2 {
    unsigned char _pad_0[0x20];
    char* unk20;  // 20
};
static_assert(sizeof(Struct_14104a040_a2) == 0x28, "Struct_14104a040_a2 layout");
}
namespace {
// Struct_14104a040_arr_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14104a040_arr_2 {
    unsigned char _pad_0[0x10];
    unsigned int unk10;  // 10
};
static_assert(sizeof(Struct_14104a040_arr_2) == 0x14, "Struct_14104a040_arr_2 layout");
}
namespace {
// Struct_14104a040_arr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14104a040_arr {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
};
static_assert(sizeof(Struct_14104a040_arr) == 0xC, "Struct_14104a040_arr layout");
}
struct hkReferencedObject;
struct IAllocatorFunctor;
struct bhkWorld;
extern "C" long long* hkpWorld_addAction(hkpWorld* self, long long* o);  // 140b55c00
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" void bhkWorld_AddBatchedEntitiesPartial(bhkWorld* self, int unused, char force);  // 14104eb80
extern "C" void bhkWorld_AddBatchedActions(bhkWorld* self);  // 14104ee70
// 14104f0a0
namespace {

struct TagScope_14104a040 {
    unsigned* slot;
    unsigned old;
    __forceinline TagScope_14104a040(unsigned tag) : slot(&core1_tlsAllocTag), old(*slot) {
        *slot = tag;
    }
    __forceinline ~TagScope_14104a040() {
        *slot = old;
    }
};

struct WorldLockGuard {
    char* world;
    unsigned mode;
    __forceinline WorldLockGuard(char* obj) : mode(1) {
        char* w = (char*)((bhkSerializable*)obj)->GetWorld2();
        world = w;
        if (w) {
            char* p = *(char**)(w + 0x430);
            if (p && bUseWorldLock_HAVOK) {
                BSReadWriteLock_LockForWrite(p + 0xC598);
            }
        }
    }
    __forceinline ~WorldLockGuard() {
        if (world) {
            char* p = *(char**)(world + 0x430);
            if (p && bUseWorldLock_HAVOK) {
                BSReadWriteLock_UnlockForWrite(p + 0xC598);
            }
        }
    }
};

struct AllocFunctor {
    void* vtbl;
    void* alloc;
    __forceinline AllocFunctor(void* a) : vtbl(vtbl_1417e16e8), alloc(a) {}
    __forceinline ~AllocFunctor() {}
};

}
namespace {
// Struct_14104a6e0_entityBody: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_14104a6e0_entityBody {
    unsigned char _pad_0[0x28];
    signed char unk28;  // 28
};
static_assert(sizeof(Struct_14104a6e0_entityBody) == 0x29, "Struct_14104a6e0_entityBody layout");
}
namespace {
// Struct_14104a6e0_phantomArray: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14104a6e0_phantomArray {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14104a6e0_phantomArray) == 0x18, "Struct_14104a6e0_phantomArray layout");
}
extern "C" char DAT_1417e16e8[];
extern "C" void sub_1401b3060(void* ref);
// Struct_14104a6e0_fn: an allocator functor on the stack, {vtable, owner} (CommonLib BSTArrayAllocatorFunctor<Allocator> shape); src: SHAPE (placeholder)
struct Struct_14104a6e0_fn {
    void* vtbl;                         // 00
    void* owner;                        // 08
};
// Opaque_14104a860_key: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14104a860_key;
extern "C" void hkRefCountedArray_RemoveRange(void* self, unsigned int idx, unsigned int count);  // 141051760
// 141051760
namespace {

struct TagScope_14104a860 {
    unsigned old;
    __forceinline TagScope_14104a860(unsigned tag) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope_14104a860() {
        core1_tlsAllocTag = old;
    }
};

struct WorldLockGuard_14104a860 {
    char* obj;
    unsigned int mode;

    __forceinline WorldLockGuard_14104a860(bhkWorld* w) : mode(1) {
        typedef char*(__fastcall * GetLockFn)(bhkWorld*);
        char* p = ((GetLockFn)(*(const bhkWorld_vtbl**)w)->GetWorld2)(w);  // class: GUESS (confidence: medium) (read, not recorded)
        obj = p;
        if (p) {
            char* inner = *(char**)(p + 0x430);
            if (inner && bUseWorldLock_HAVOK) {
                BSReadWriteLock_LockForWrite(inner + 0xC598);
            }
        }
    }

    __forceinline ~WorldLockGuard_14104a860() {
        if (obj) {
            char* inner = *(char**)(obj + 0x430);
            if (inner && bUseWorldLock_HAVOK) {
                BSReadWriteLock_UnlockForWrite(inner + 0xC598);
            }
        }
    }
};

struct PtrArray {
    void** data;
    uint64_t cap;
    unsigned int size;
};

}
namespace {
// Struct_14104b490_island: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14104b490_island {
    unsigned char _pad_0[0x60];
    void* unk60;                        // 60
    int unk68;                          // 68
    unsigned char _pad_6C[0x4];
};
static_assert(sizeof(Struct_14104b490_island) == 0x70, "Struct_14104b490_island layout");
}
extern "C" char DAT_1417f3db0[];
extern "C" char DAT_1417f4250[];
extern "C" void hkpWorldOperationUtil_cleanupDirtyIslands(hkpWorld* self);  // 140b61b50
extern "C" void hkpWorldOperationUtil_markIslandInactive(hkpWorld* self, hkpSimulationIsland* rec);  // 140b61da0
// 140ce3520: BSReadWriteLock::UnlockForWrite
namespace {
struct UnlockGuard {
    ahkpWorld* obj;  // src: GUESS (medium)
    ~UnlockGuard() {
        if (obj) {
            bhkWorld* rwLock = obj->userData;  // src: GUESS (medium)
            if (rwLock) {
                if (bUseWorldLock_HAVOK)
                    BSReadWriteLock_UnlockForWrite(&rwLock->worldLock);
            }
        }
    }
};
}
namespace {
// Struct_14104bcf0_tls: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14104bcf0_tls {
    unsigned char _pad_0[0x768];
    unsigned int unk768;  // 768
    unsigned char _pad_76C[0x4];
};
static_assert(sizeof(Struct_14104bcf0_tls) == 0x770, "Struct_14104bcf0_tls layout");
}
extern "C" void* DAT_143338b08;
extern "C" void* DAT_143336e28;
extern "C" void* DAT_14326fb78;
extern "C" bhkCollisionFilter* DAT_1421a3e00;
extern "C" void SetGlobal_bfb40(unsigned long long flags /* src: GUESS (low) */);  // 140abfb40
extern "C" void bhkCharacterController_ShutdownStatics();  // 1410637e0
extern "C" void ReleaseGlobalRefObject_63840();  // 141063840
extern "C" void EmptyFunction_82440();  // 141082440
extern "C" void sub_1410a1b10(SettingT* obj /* src: GUESS (low) */);
extern "C" long long hkBaseSystem_quit(void* obj /* src: GUESS (low) */);  // 140ab3a90
// 140ab3a90
namespace {
struct TagScope_14104bcf0 {
    unsigned* slot;
    unsigned old;
    __forceinline TagScope_14104bcf0(unsigned* s, unsigned v) : slot(s), old(*s) { *s = v; }
    __forceinline ~TagScope_14104bcf0() { *slot = old; }
};
}
extern "C" void* DAT_1420d1718;
namespace {
// Struct_14104d1c0_flagsOwner: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14104d1c0_flagsOwner {
    unsigned char _pad_0[0x18];
    unsigned char unk18;  // 18
};
static_assert(sizeof(Struct_14104d1c0_flagsOwner) == 0x19, "Struct_14104d1c0_flagsOwner layout");
}
namespace {
struct Rec {
    long long unk00;  // src: GUESS (low) (always zero)
    char mode;  // src: GUESS (medium) (copied from a3)
    int kind;  // src: GUESS (medium) (constant 0xF)
    float value;  // src: GUESS (medium) (copied from a2)
};
}
extern "C" void* DAT_1420d1728;
namespace {
// Struct_14104dbd0_referenced: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14104dbd0_referenced {
    unsigned char _pad_0[0x160];
    unsigned char unk160;  // 160
};
static_assert(sizeof(Struct_14104dbd0_referenced) == 0x161, "Struct_14104dbd0_referenced layout");
}
namespace {
// Struct_14104dbd0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14104dbd0_self {
    unsigned char _pad_0[0x20];
    void* unk20;  // 20
};
static_assert(sizeof(Struct_14104dbd0_self) == 0x28, "Struct_14104dbd0_self layout");
}
extern "C" char bhkRigidBody_SetMotionType(bhkRefObject* self, int v);  // 1410586b0

// sub_141048b60  name: bhkWorld::bhkWorld  // src: LE_MAP (??0bhkWorld@@QAE@ABUbhkWorldCinfo@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_141048b60 -- bhkWorld-style constructor (large object, member containers, alloc-tag 0x30 scope).
// Members are modelled as in-place sub-objects so the EH unwind chain / per-call nops match.
bhkWorld* bhkWorld::Construct(char* worldCinfo /* src: GUESS (medium) */) {
    SKD_FN(141048b60);
    __assume((char*)this);
    new ((char*)this) World(worldCinfo);
    return this;
}

// sub_141048e80  name: bhkWorld::~bhkWorld  // src: LE_MAP (??1bhkWorld@@UAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
void bhkWorld::Destruct() {
    SKD_FN(141048e80);
    (*(void**)this) = vtbl_141a7cda8;
    unsigned oldTag = core1_tlsAllocTag;  // src: GUESS (medium)
    core1_tlsAllocTag = 0x30;
    --bhkWorld_iCount;

    hkReferencedObject* refObj = this->referencedObject;  // src: GUESS (medium)
    if (refObj && bUseConstraintProjector_HAVOK)
        hkpWorld_RemoveContactListener(refObj, &this->constraintProjector);

    if (this->suspendInactiveAgentsUtil) {
        hkReferencedObject_RemoveReference(this->suspendInactiveAgentsUtil);
        this->suspendInactiveAgentsUtil = 0;
    }
    this->bhkSerializable::Kill();

    int entryCount = this->ownedListenerCount;  // src: GUESS (medium)
    if (entryCount > 0) {
        int idx = 0;  // src: GUESS (low)
        s64 byteOff = 0;  // src: GUESS (medium)
        do {
            Struct_141048e80_entry* entry = (Struct_141048e80_entry*)*(char**)((char*)this->ownedListeners + byteOff);  // src: GUESS (medium)
            if (entry) ((PolymorphicObject*)entry)->DeletingDtor(1);
            ++idx;
            byteOff += 8;
        } while (idx < (int)this->ownedListenerCount);
    }
    this->ownedListenerCount = 0;

    char** refData = *(char***)&this->updatingActions;  // src: GUESS (medium)
    if (refData) {
        unsigned refCount = this->updatingActions.size;  // src: GUESS (medium)
        if (refCount) {
            u64 remaining = refCount;  // src: GUESS (low)
            do {
                Struct_141048e80_ref* ref = (Struct_141048e80_ref*)*refData;  // src: GUESS (medium)
                if (ref && _InterlockedExchangeAdd((volatile long*)&ref->unk08, -1) == 1)
                    ((NiRefObject*)ref)->DeleteThis();
                ++refData;
            } while (--remaining);
        }
        BSTArrayHeapAllocator_Deallocate((clib::BSTArray<void>*)&this->updatingActions);
        this->updatingActions.size = 0;
    }
    core1_tlsAllocTag = oldTag;

    hkpWorldCinfo_dtor_d1c30(&this->worldCinfo);
    hkpConstraintListener_dtor_50f70(&this->constraintProjector);
    this->ownedListenerCount = 0;

    int capacity = *(int*)&this->ownedListenerCapacityAndFlags;  // src: GUESS (medium)
    if (capacity >= 0) {
        unsigned allocBytes = ((unsigned)capacity & 0x3fffffffu) * 8u;  // src: GUESS (medium)
        void* vt = *(void**)hkContainerHeapAllocator_s_alloc;
        ((void (*)(void*, void*, unsigned int))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)(hkContainerHeapAllocator_s_alloc, this->ownedListeners, allocBytes);
        (void)vt;
    }
    this->ownedListeners = nullptr;
    *(unsigned*)&this->ownedListenerCapacityAndFlags = 0x80000000u;

    BSTArray_NiPointer_dtor_50c80(&this->updatingActions);
    dropPair((char*)&this->stepListeners.data, (char*)&this->stepListeners.size);
    dropPair((char*)&this->pendingRemovePhantoms.data, (char*)&this->pendingRemovePhantoms.size);
    dropPair((char*)&this->pendingAddPhantoms.data, (char*)&this->pendingAddPhantoms.size);
    this->bhkSerializable::Destruct();
}

// sub_141049120  name: bhkWorld::CreateCinfo  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x2f of bhkSerializable; the LE vtable of the class has another number of slots; between two known ones equally many are open, and this is the function there)
// Lazily allocates a 0x100-byte buffer into self[3] and returns it, saving/restoring the TLS word at +0x768.
long long bhkWorld::CreateCinfo(bool* outWasNull /* src: GUESS (high) */) {
    SKD_FN(141049120);
    bhkWorld* self /* src: GUESS (medium) */ = this;
    // TLS slot holds a per-thread state word; overwritten for the call and restored on return
    int* tlsWord = (int*)(((char**)__readgsqword(0x58))[g_tls_index] + 0x768);  // src: GUESS (medium)
    int savedTlsWord = *tlsWord;  // src: GUESS (medium)
    *tlsWord = 0x30;
    TlsRestore restoreGuard = {tlsWord, savedTlsWord};  // src: GUESS (low)
    u64 current = (u64)self->serializable;  // src: GUESS (high)
    *outWasNull = (current == 0);
    if (!current) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        ScrapHeap* memMgr = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, nullptr);  // src: GUESS (medium)
        u64* block = memMgr->Allocate(0x100, 0x10);  // src: GUESS (medium)
        u64 base;  // src: GUESS (medium)
        if (block)
            base = (u64)((bhkWorldCinfo*)block)->Construct();
        else
            base = 0;
        u64 bufferEnd = base + 0x100;  // src: GUESS (medium)
        if (!base)
            bufferEnd = 0;
        *(u64*)&self->serializable = bufferEnd;
        if (self->referencedObject) {
            u64 bufferStart = bufferEnd - 0x100;  // src: GUESS (medium)
            if (!bufferEnd)
                bufferStart = 0;
            // vtable slot 0x138 / 8 = 0x27 (bhkWorld::GetWorld1 per header)
            Struct_140b547d0* obj = (Struct_140b547d0*)self->GetWorld1();  // src: GUESS (low)
            if (obj)
                hkpWorld_getCinfo(obj, bufferStart);
        }
    }
    return (u64)self->serializable;  // src: GUESS (low)
}

// sub_141049230  name: bhkWorld::KillCinfo  // src: LE_MAP (by vtable slot, confidence: high: slot 0x2b of bhkSerializable; 4 of 4 other sourced functions in this slot have the name)
void bhkWorld::KillCinfo(char release /* src: GUESS (medium) */) {
    SKD_FN(141049230);
    TagScope_141049230 tag(0x30);  // src: GUESS (high) -- RAII tag restore
    if (release) {
        char* serializable = (char*)this->serializable;
        if (serializable) {
            char* obj = serializable - 0x100;  // src: GUESS (low) -- object base before the serializable slot
            ((PolymorphicObject*)obj)->DeletingDtor(0);
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            ScrapHeap* mgr = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, nullptr);  // src: GUESS (medium) -- memory manager heap
            mgr->Deallocate((u64)obj);
            this->serializable = nullptr;
        }
    }
}

// sub_14104c2c0  name: bhkWorld::HasActiveItems  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x34 of bhkWorld; the LE vtable of the class has another number of slots; between two known ones equally many are open, and this is the function there)
// sub_14104c2c0: if vfunc[0x138](obj) is non-null, return (*(int*)(result+0x48) != 0), else 0.
char bhkWorld::HasActiveItems() {
    SKD_FN(14104c2c0);
    hkpWorld* world = this->GetWorld1();  // src: GUESS (high) (physics world from GetWorld1)
    if (world)
        return world->activeSimulationIslands.size != 0;
    return 0;
}

// sub_14104c2f0  name: bhkWorld::AddObjects  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x35 of bhkWorld; the LE vtable of the class has another number of slots; between two known ones equally many are open, and this is the function there)
// locals: src: GUESS (confidence: medium) (named from their use)
// Builds a 0x30-byte visit-context on the stack and dispatches it to up to two visitor callbacks; returns 1 on success, 0 on early reject.
char bhkWorld::AddObjects(NiAVObject* object /* src: GUESS (medium) */, char visitFlag /* src: GUESS (low) */, unsigned char value /* src: GUESS (low) */, int extra /* src: GUESS (low) */, char skipCheck /* src: GUESS (medium) */) {
    SKD_FN(14104c2f0);
    VisitCtx ctx;  // src: GUESS (medium)
    if (!object)
        return 0;
    if (!skipCheck) {
        NiExtraData* info = (NiExtraData*)NiObjectNET_GetTypedExtraData(object);  // src: GUESS (low)
        if (!info || (*((unsigned char*)((Struct_14104c2f0_info*)info)->unk18) & 2) == 0)
            return 0;
    }
    this->added = 1;
    ctx.a = (long long)this;
    ctx.b = visitFlag;
    if (g_bhkWorld_flag) {
        ctx.c = 0xA;
        VisitFn cb = g_bhkWorld_ptr_2;  // src: GUESS (medium)
        if (cb)
            bhkWorld_DoObjectRec((long long*)object, (long long)&ctx, cb);
    }
    int collisionValue = 0;  // src: GUESS (medium)
    ctx.c = 0;
    bool noCollision = object->collisionObject == nullptr;  // src: GUESS (low)
    ctx.f = 0;
    if (!noCollision)
        collisionValue = value;
    ctx.d = collisionValue;
    ctx.e = extra;
    ctx.g = 1;
    VisitFn finalVisitor = g_bhkWorld_ptr;  // src: GUESS (medium)
    if (finalVisitor)
        bhkWorld_DoObjectRec((long long*)object, (long long)&ctx, finalVisitor);
    return 1;
}

// sub_14104d480  name: bhkWorld::Init  // src: LE_MAP (by vtable slot, confidence: high: slot 0x2e of bhkSerializable; 6 of 6 other sourced functions in this slot have the name)
// sub_14104d480: TLS-tagged world/ahkpWorld construction and init; returns __int64.
__int64 bhkWorld::Init(char* arg__p /* src: GUESS (low) */) {
    SKD_FN(14104d480);
    __int64 arg = (__int64)arg__p;
    ModuleTlsBlock* tlsBlock = (ModuleTlsBlock*)*((char**)__readgsqword(0x58) + (unsigned long long)(g_tls_index));  // src: GUESS (medium) TLS block for this thread
    TagScope_14104d480 tag((unsigned*)&tlsBlock->allocTag, 0x30);  // src: GUESS (low) RAII tag set for the scope

    bhkWorldCinfo* initData = (bhkWorldCinfo*)(arg - 0x100);  // src: GUESS (low) [retyped initData -> bhkWorldCinfo: GUESS (confidence: medium), read off the code]
    if (!arg)
        initData = 0;

    hkMemoryRouter* tlsCtx = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);  // src: GUESS (medium)
    hkMemoryAllocator* allocator = tlsCtx->heap;  // src: GUESS (medium)
    ahkpWorld* worldObj = (ahkpWorld*)allocator->blockAlloc(0x440);  // src: GUESS (medium)
    worldObj->memSizeAndFlags = 0x440;
    hkpWorld_ctor_531c0(worldObj, (char*)initData, 0x132B468);
    *(void**)worldObj = ahkpWorld_vftable;
    worldObj->userData = 0;
    this->SetReferencedObject(worldObj);
    hkReferencedObject_RemoveReference(worldObj);
    hkpWorldCinfo_assign(&this->worldCinfo, (char*)initData);

    bhkWorld* ownerWorld = worldObj->userData;  // src: GUESS (medium)
    if (ownerWorld && bUseWorldLock_HAVOK)
        BSReadWriteLock_LockForWrite(&ownerWorld->worldLock);

    if (bhkWorld_pFilter)
        hkpWorld_setCollisionFilter(worldObj, (char*)bhkWorld_pFilter, 1, 0, 1u);

    char* linkedField = (char*)&this->unkC588;  // src: GUESS (low)
    if (worldObj->simulationType != 3)
        linkedField = 0;
    *(char**)&this->unkC590 = linkedField;

    if (bUseConstraintProjector_HAVOK)
        hkpWorld_addConstraintListener((char*)worldObj, &this->constraintProjector);

    hkMemoryRouter* tlsCtx2 = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);  // src: GUESS (medium)
    hkMemoryAllocator* allocator2 = tlsCtx2->heap;  // src: GUESS (medium)
    ahkpWorld* utilObj = (ahkpWorld*)allocator2->blockAlloc(0x30);  // src: GUESS (medium)
    utilObj->memSizeAndFlags = 0x30;
    this->suspendInactiveAgentsUtil = hkpSuspendInactiveAgentsUtil_ctor((void**)utilObj, worldObj, 2, 0);

    this->PostInit((char*)arg);
    hkpWorld* physWorld = this->GetWorld1();  // src: GUESS (medium)
    if (physWorld) {
        hkpAgentRegisterUtil_registerAllAgents_2e590(physWorld->collisionDispatcher);
        hkpBvAgent_registerAgent(physWorld->collisionDispatcher);
    }

    __int64 ret = (__int64)::sub_141082450(this);  // src: GUESS (low)
    bhkWorld* ownerWorld2 = worldObj->userData;  // src: GUESS (medium)
    if (ownerWorld2 && bUseWorldLock_HAVOK)
        BSReadWriteLock_UnlockForWrite(&ownerWorld2->worldLock);

    return ret;  // src: GUESS (low)
}

// sub_14104dfe0  name: bhkWorld::ProcessBatchAdds  // src: LE_MAP (?ProcessBatchAdds@bhkWorld@@QAEX_N0@Z, matched within its source file (tools: small pool), confidence: medium: score 11.5, gap 7.2)
// body: MUDCRAB (unmapped/support/Obj104dfe0.cpp)
void bhkWorld::ProcessBatchAdds(char mode /* src: GUESS (medium) */, long long payload /* src: GUESS (low) */) {
    SKD_FN(14104dfe0);
    if (mode)
        this->AddBatchedEntitiesPartial(0, payload);
    else
        bhkWorld_ProcessDeferredQueue(this);
    this->FlushPendingRemovals();
    this->AddBatchedActions();
    bhkWorld_AddBatchedConstraints((Owner*)this);
}

// sub_14104e760  name: TaskSlots::Teardown  // src: GUESS (confidence: medium) (per-thread task slot teardown, TLS tag 0x31)
__int64 bhkWorld::Teardown() {
    SKD_FN(14104e760);
    bhkWorld* self /* src: GUESS (medium) */ = this;
    // Tag is set for the duration of teardown and restored by TagScope_14104e760's destructor.
    TagScope_14104e760 tag((unsigned*)(*(char**)(__readgsqword(0x58) + (unsigned long long)g_tls_index * 8) + 0x768));
    __int64 ret = self->pendingActionCount;  // src: GUESS (low)
    if ((unsigned)ret) {
        if ((unsigned)ret >= 0x64)
            self->pendingActionCount = 0x64;
        ret = (long long)self->GetWorld1();
        __int64 ctx = ret;  // src: GUESS (low)
        if (ret) {
            Struct_14104e760_owner* owner = (Struct_14104e760_owner*)self->GetWorld2();  // src: GUESS (low)
            Struct_14104e760_owner* ownerRef = owner;  // src: GUESS (low)
            if (owner) {
                __int64 lockHolder = owner->unk430;  // src: GUESS (low)
                if (lockHolder) {
                    if (bUseWorldLock_HAVOK)
                        BSReadWriteLock_LockForWrite((void*)(lockHolder + 0xC598));
                }
            }
            unsigned int i = 0;  // src: GUESS (high)
            unsigned int count = self->pendingActionCount;  // src: GUESS (medium)
            if (count) {
                do {
                    Struct_14104e760_slot* slot = (Struct_14104e760_slot*)(&((unsigned long long*)self)[(unsigned long long)i]);  // src: GUESS (medium)
                    Struct_14104e760_live* obj = slot->unk20;  // src: GUESS (medium)
                    Struct_14104e760_live* live = obj;  // src: GUESS (low)
                    if (obj && obj->unk10) {
                        hkpWorld_removeAction((char*)ctx, obj);
                        live = slot->unk20;
                    }
                    if (live)
                        hkReferencedObject_RemoveReference(live);
                    i = i + 1;
                    count = self->pendingActionCount;
                } while (i < count);
            }
            ret = (__int64)crt_memset(&self->pendingActions[0], 0, (unsigned long long)count * 8);  // src: GUESS (low)
            self->pendingActionCount = 0;
            if (ownerRef) {
                __int64 lockHolderAfter = ownerRef->unk430;  // src: GUESS (low)
                if (lockHolderAfter) {
                    if (bUseWorldLock_HAVOK)
                        BSReadWriteLock_UnlockForWrite((char*)(lockHolderAfter + 0xC598));
                }
            }
        }
    }
    return ret;  // src: GUESS (low)
}

// sub_14104e8e0  name: bhkWorld::RemoveBatchedConstraints  // src: LE_MAP (?RemoveBatchedConstraints@bhkWorld@@QAEXXZ, best candidate within its source file (tools: small pool), confidence: medium: score 11.8, 2.4 above the next one)
// Teardown of the 8-byte entry array at this+0x340 (count at +0xC6EC), guarded by a TLS tag word at +0x768.
long long bhkWorld::RemoveBatchedConstraints() {
    SKD_FN(14104e8e0);
    bhkWorld* self /* src: GUESS (medium) */ = this;
    TlsTagGuard g((unsigned int*)((char*)*((char**)__readgsqword(0x58) + g_tls_index) + 0x768));
    long long result = 0;
    if (self->pendingConstraintCount) {
        if (self->pendingConstraintCount >= 0xC8)
            self->pendingConstraintCount = 0xC8;
        long long ctx = (long long)((bhkSerializable*)self)->GetWorld1();  // src: GUESS (low)
        result = ctx;
        if (ctx) {
            ahkpWorld* owner = ((bhkSerializable*)self)->GetWorld2();  // src: GUESS (low)
            if (owner) {
                Struct_14104e8e0_lockBase* lockBase = (Struct_14104e8e0_lockBase*)owner->userData;  // src: GUESS (low)
                if (lockBase && bUseWorldLock_HAVOK)
                    BSReadWriteLock_LockForWrite(&lockBase->worldLock);  // BSReadWriteLock::LockForWrite
            }
            unsigned int idx = 0;  // src: GUESS (high)
            if (self->pendingConstraintCount) {
                do {
                    char outByte;  // src: GUESS (low)
                    Struct_14104e8e0_entry* entry = (Struct_14104e8e0_entry*)((char**)self->pendingConstraintsAndRemovals)[(size_t)idx];  // src: GUESS (medium)
                    if (entry && entry->unk10)
                        hkpWorld_removeConstraint((char*)ctx, (unsigned char*)&outByte, (char*)entry);
                    Opaque_14104e8e0_entry2* entry2 = (Opaque_14104e8e0_entry2*)((char**)self->pendingConstraintsAndRemovals)[(size_t)idx];  // src: GUESS (medium)
                    if (entry2)
                        hkReferencedObject_RemoveReference(entry2);  // hkReferencedObject::RemoveReference
                    idx++;
                } while (idx < self->pendingConstraintCount);
            }
            unsigned int count = self->pendingConstraintCount;  // src: GUESS (medium)
            result = (long long)crt_memset(self->pendingConstraintsAndRemovals, 0, (unsigned long long)count << 3);
            self->pendingConstraintCount = 0;
            if (owner) {
                Struct_14104e8e0_lockBase2* lockBase2 = (Struct_14104e8e0_lockBase2*)owner->userData;  // src: GUESS (low)
                if (lockBase2 && bUseWorldLock_HAVOK)
                    result = (long long)(BSReadWriteLock_UnlockForWrite(&lockBase2->worldLock), 0);  // BSReadWriteLock::UnlockForWrite
            }
        }
    }
    return result;
}

// sub_14104ea60  name: bhkWorld::ProcessDeferredQueue  // src: GUESS (confidence: medium) (clamps pending count at +0xc6f4 to 3000, drains queue via sub_14104fd20, resets count, under world r)
// sub_14104ea60 -- under TLS tag 0x33: obj = vtbl[0x28](self); if obj has a world (+0x430) and the global flag DAT_1420d18d0 is set take the lock at world+0xc598;
// if the pending count at self+0xc6f4 is non-zero, clamp it to 3000, process the queue (sub_14104fd20((bhkSerializable*)self, self+0x6740, count, a4)) and reset it; unlock.
void bhkWorld::ProcessDeferredQueue(void* reservedArg2 /* src: GUESS (low) */, void* reservedArg3 /* src: GUESS (low) */, BSLightingShaderProperty* queueArg /* src: GUESS (low) */) {
    SKD_FN(14104ea60);
    TagScope tagScope(0x33);  // src: GUESS (high)
    CondLock condLock;  // src: GUESS (medium)
    condLock.obj = 0;
    if (this != nullptr) {
        ahkpWorld* world = this->GetWorld2();  // src: GUESS (medium)
        condLock.obj = (long long)world;
        if (world != nullptr && world->userData != nullptr && bUseWorldLock_HAVOK != 0) BSReadWriteLock_LockForWrite((char*)&((bhkWorld*)(*(long long*)&world->userData))->worldLock._writerThread);
    }
    // Pending count is clamped so the drain below never processes more than 3000 entries.
    unsigned pendingCount = this->pendingAddEntityCount;  // src: GUESS (high)
    if (pendingCount != 0) {
        if (pendingCount > 2999) {
            this->pendingAddEntityCount = 3000;
            pendingCount = 3000;
        }
        bhkWorld_RemoveEntities(this, (long long*)this + 0xce8, pendingCount, queueArg);
        this->pendingAddEntityCount = 0;
    }
}

// sub_14104eca0  name: bhkWorld::FlushPendingRemovals  // src: GUESS (confidence: medium) (drains the pending array at +0xc500 under cell write lock, calls RemovePhantom/RemoveReference per e)
// sub_14104eca0 -- flush stage: with the TLS alloc tag set to 0x34 and (if vfn 0x138 yields a target) the
// parent cell's write lock held, submit the pending array (+0xc500, count +0xc510) via sub_140b56160, then per
// element: clear bit 4 of its node flags (+0x18 -> +0x28) or notify sub_140b56640, call vfn 0x130 of its
// extra-data #2 (sub_141047d80) with a null arg, release it (sub_140aa2770); finally clear the array.
void bhkWorld::FlushPendingRemovals() {
    SKD_FN(14104eca0);
    TagScope_14104eca0 tagScope(0x34);  // src: GUESS (medium) (TLS alloc tag held for the flush)
    if (this->pendingAddPhantoms.size > 0) {
        hkpWorld* target = this->GetWorld1();  // src: GUESS (medium) (vfn 0x138 = GetWorld1)
        if (target) {
            CellLockGuard cellLock((char*)this, 1);  // src: GUESS (low)
            hkpWorld_addPhantomBatch(target, (char*)this->pendingAddPhantoms.data, this->pendingAddPhantoms.size);
            for (unsigned i = 0; i < this->pendingAddPhantoms.size; ++i) {  // src: GUESS (high) (loop index)
                hkpWorldObject* elem = ((hkpWorldObject*)this->pendingAddPhantoms.items[i]);  // src: GUESS (medium) (pending array entry)
                Struct_14104eca0_flagNode* flagNode;  // src: GUESS (medium) (node whose flags hold bit 4)
                if (elem && (flagNode = (Struct_14104eca0_flagNode*)elem->userData) != 0)
                    flagNode->unk28 &= 0xef;
                else
                    target->RemovePhantom(elem);
                unsigned long long extraTmp;  // src: GUESS (low) (out-param for sub_141047d80)
                NiCollisionObject* extra = (NiCollisionObject*)*hkpWorldObject_GetProperty_47d80(&extraTmp, ((char*)this->pendingAddPhantoms.items[i]), 2);  // src: GUESS (medium) (extra-data #2)
                if (extra) {
                    Opaque_14104eca0_arg* arg = 0;  // src: GUESS (low) (null arg to vfn 0x130)
                    extra->UpdateWorldData((long long)&arg);
                }
                hkReferencedObject_RemoveReference(this->pendingAddPhantoms.items[i]);
            }
            if (this->pendingAddPhantoms.data) this->pendingAddPhantoms.size = 0;
        }
    }
}

// sub_14104f7f0  name: bhkWorld::RemoveEntity  // src: GUESS (confidence: low) (removes entry from one of two lists by type tag under a scoped lock, releases ref via hkReferencedOb)
// sub_14104f7f0: removes an entry from one of two internal lists depending on type tag (+0x48 == 1 or 2) under a scoped lock.
bool bhkWorld::RemoveEntity(void* entry__p) {
    SKD_FN(14104f7f0);
    RefObj_14104f7f0* entry /* src: GUESS (medium) */ = (RefObj_14104f7f0*)entry__p;
    bool res = false;
    if (this->addBatchDepth > 0) {
        LockGuard guard((char*)this);
        Struct_14104f7f0_entryInfo* entryInfo = (Struct_14104f7f0_entryInfo*)((Struct_14104f7f0_entry*)entry)->unk20;  // src: GUESS (low) embedded sub-object at +0x20
        uint8_t kind = entryInfo->unk28;  // src: GUESS (medium) type tag, 1 or 2
        if (kind == 1) {
            if (entry) {
                Struct_14104f7f0_dataNode* dataNode = (Struct_14104f7f0_dataNode*)((Struct_14104f7f0_entry*)entry)->unk18;  // src: GUESS (low)
                if (dataNode && (dataNode->unk20 & 0x30) != 0) {
                    uint32_t foundIdx = 0xFFFFFFFF;  // src: GUESS (medium) index of entry in list
                    uint32_t scan = 0;  // src: GUESS (medium) loop counter
                    uint32_t count = this->pendingAddEntityCount;  // src: GUESS (medium) list length
                    RefObj_14104f7f0** slots = (RefObj_14104f7f0**)&this->pendingAddEntities[0];  // src: GUESS (medium) inline list base
                    for (; scan < count; ++scan) {
                        uint32_t cand = scan;  // src: GUESS (low)
                        if (slots[scan] != entry)
                            cand = foundIdx;
                        foundIdx = cand;
                        if (cand != 0xFFFFFFFF)
                            break;
                    }
                    if (foundIdx != 0xFFFFFFFF) {
                        RefObj_14104f7f0** slotHit = (RefObj_14104f7f0**)(((char*)this) + foundIdx * 8 + 0x6740);  // src: GUESS (medium)
                        RefObj_14104f7f0** slotLast = (RefObj_14104f7f0**)(((char*)this) + (uint32_t)(count - 1) * 8 + 0x6740);  // src: GUESS (medium)
                        RefObj_14104f7f0* swapTmp = *slotHit;  // src: GUESS (low)
                        *slotHit = *slotLast;
                        *slotLast = swapTmp;
                        uint32_t newCount = this->pendingAddEntityCount - 1;  // src: GUESS (medium)
                        *(RefObj_14104f7f0**)(((char*)this) + newCount * 8 + 0x6740) = nullptr;
                        this->pendingAddEntityCount -= 1;
                        res = true;
                    }
                    *(uint16_t*)&dataNode->unk20 &= 0xFFCFu;  // clear the 0x30 state bits
                }
            }
        } else if (kind == 2) {
            Struct_14104f7f0_relEntry* relEntry = (Struct_14104f7f0_relEntry*)((char*)entryInfo + (int8_t)entryInfo->unk20);  // src: GUESS (low) relative pointer
            if (relEntry && relEntry->unk18 != 0) {
                res = false;
                if (entry) {
                    Struct_14104f7f0_dataNode2* dataNode2 = (Struct_14104f7f0_dataNode2*)((Struct_14104f7f0_entry*)entry)->unk18;  // src: GUESS (low)
                    if (dataNode2 && (dataNode2->unk28 & 0x30) != 0) {
                        Arr* listA = (Arr*)&this->pendingAddPhantoms;  // src: GUESS (medium) first entry list
                        uint32_t posA = 0xFFFFFFFF;  // src: GUESS (medium) index in listA
                        uint32_t sizeA = listA->size;  // src: GUESS (medium)
                        uint32_t iA = 0;  // src: GUESS (medium) loop counter
                        if (sizeA) {
                            do {
                                if (posA != 0xFFFFFFFF)
                                    break;
                                posA = iA;
                                if (listA->data[iA] != entry)
                                    posA = 0xFFFFFFFF;
                                ++iA;
                            } while (iA < sizeA);
                            if (posA != 0xFFFFFFFF) {
                                hkArray_RemoveRange((char*)listA, posA, 1);
                                hkReferencedObject_RemoveReference(entry);
                            }
                        }
                        Arr* listB = (Arr*)&this->pendingRemovePhantoms;  // src: GUESS (medium) second entry list
                        uint32_t posB = 0xFFFFFFFF;  // src: GUESS (medium) index in listB
                        uint32_t sizeB = listB->size;  // src: GUESS (medium)
                        uint32_t iB = 0;  // src: GUESS (medium) loop counter
                        if (sizeB) {
                            do {
                                if (posB != 0xFFFFFFFF)
                                    break;
                                posB = iB;
                                if (listB->data[iB] != entry)
                                    posB = 0xFFFFFFFF;
                                ++iB;
                            } while (iB < sizeB);
                            if (posB != 0xFFFFFFFF) {
                                hkArray_RemoveRange((char*)listB, posB, 1);
                                hkReferencedObject_RemoveReference(entry);
                            }
                        }
                        dataNode2->unk28 &= 0xCFu;  // clear the 0x30 state bits
                        res = true;
                    }
                }
            }
        }
    }
    return res;
}

// sub_141050300  name: bhkWorld::AdjustRefCount  // src: COMMONLIB (vtable slot 0x26: virtual void AdjustRefCount(bool a_increment) override)
// sub_141050300: vcall +0x138 on a1; if non-null store (a2 ? a1 : 0) at +0x430; tail-call sub_141082620((bhkRefObject*)a1, a2).
// body: MUDCRAB (unmapped/support/Obj1050300.cpp)
void bhkWorld::AdjustRefCount(char increment /* src: GUESS (high) */) {
    SKD_FN(141050300);
    hkpWorld* world = this->GetWorld1();  // src: GUESS (medium)
    if (world) {
        ((ahkpWorld*)world)->userData = increment != 0 ? this : nullptr;
    }
    return (void)(bhkRefObject_AdjustRefCount(this, increment));
}

// sub_141051590  name: bhkWorld::~bhkWorld  // src: COMMONLIB (vtable slot 0x0: ~bhkWorld() override)
// sub_141051590: calls sub_141048e80((bhkWorld*)a1), then dispatches on deleteFlags bits (0x1 / 0x4) to a1-based helpers; returns a1.
bhkWorld* bhkWorld::DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(141051590);
    try {
        this->Destruct();
        if ((deleteFlags & 1) == 0)
            return this;
        if ((deleteFlags & 4) != 0) {
            crt_global_delete(this, 0xC710);
            return this;
        }
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        MemoryManager_Instance_cbuffer.Deallocate(this, true);
    } catch (...) {
        throw;
    }
    return this;
}

// sub_141049b50  name: bhkWorld::GetGravity  // src: FO4_PDB (order: between 1410493b0 and 14104ac30; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 197, here 168)
// sub_141049b50: vtable-driven lookup of a sub-object at +0x20 (or static fallback), bracketed by guarded lock calls on +0xC598.
char* bhkWorld::GetGravity() {
    SKD_FN(141049b50);
    bhkSerializable* self = (bhkSerializable*)this;
    ahkpWorld* world2 = self->GetWorld2();  // src: GUESS (medium) (GetWorld2 result)
    if (world2) {
        bhkWorld* worldUserData = world2->userData;  // src: GUESS (medium) (bhkWorld* at +0x430)
        if (worldUserData) {
            if (bUseWorldLock_HAVOK)
                BSReadWriteLock_LockForRead(&worldUserData->worldLock);  // read-lock the world's lock
        }
    }
    hkpWorld* hkWorld = self->GetWorld1();  // src: GUESS (medium) (GetWorld1 result)
    char* outObject = (char*)&hkWorld->gravity;  // src: GUESS (low) (returned pointer)
    if (!hkWorld)
        outObject = kVec4_Zero_copy2;  // static fallback when no hkpWorld
    if (world2) {
        bhkWorld* worldUserData2 = world2->userData;  // src: GUESS (medium) (same bhkWorld* as above)
        if (worldUserData2) {
            if (bUseWorldLock_HAVOK)
                BSReadWriteLock_UnlockForRead(&worldUserData2->worldLock);  // release the read lock
        }
    }
    return outObject;  // src: GUESS (low)
}

// sub_14104b470  name: bhkWorld::GetWorld1  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x27 of bhkSerializable; the name our header has for it from CommonLib; LE: GethkWorld)
hkReferencedObject* bhkWorld::GetWorld1_14104b470() {
    SKD_FN(14104b470);
    bhkRefObject* self = (bhkRefObject*)this;
    return self->referencedObject;
}

// sub_14104b480  name: bhkWorld::GetWorld2  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x28 of bhkSerializable; the name our header has for it from CommonLib; LE: GethkWorldRw)
hkReferencedObject* bhkWorld::GetWorld2_14104b480() {
    SKD_FN(14104b480);
    bhkRefObject* self = (bhkRefObject*)this;
    return self->referencedObject;
}

// sub_14104be00  name: bhkWorld::GarbageCollectHavokThreadMemory  // src: FO4_PDB (order: between 14104b780 and 14104be80; same size, bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 57, here 57)
// sub_14104be00: if global obj set and TLS slot non-null, obj->vtbl[0x68](obj, tlsValue).
// static
void bhkWorld::GarbageCollectHavokThreadMemory() {
    SKD_FN(14104be00);
    if (g_pbhkMemorySystem) {
        hkMemoryRouter* tlsValue = (hkMemoryRouter*)TlsGetValue((*(DWORD*)&hkMemoryRouter_s_memoryRouter));  // src: GUESS (medium) per-thread value from TLS slot
        if (tlsValue)
            g_pbhkMemorySystem->garbageCollectThread(tlsValue);
    }
}

// sub_14104be40  name: bhkWorld::GarbageCollectHavokMemory  // src: FO4_PDB (order: between 14104b780 and 14104be80; same size, bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 54, here 54)
// sub_14104be40 -- if the singleton DAT_143336690 exists and TlsGetValue(DAT_14325a844) is non-null, tail-call its
// vtbl[15](this) (the object is passed as `this`: retail loads rcx = DAT_143336690 before `jmp [rax+0x78]`).
// static
void bhkWorld::GarbageCollectHavokMemory() {
    SKD_FN(14104be40);
    if ((*(long long**)&g_pbhkMemorySystem) != 0) {
        if (TlsGetValue(hkMemoryRouter_s_memoryRouter) != 0) {
            hkMemorySystem* singleton = (hkMemorySystem*)(*(long long**)&g_pbhkMemorySystem);  // src: GUESS (low) (global singleton, type not established)
            // vtbl slot 15 (0x78); the slot's owner class is not confirmed
            singleton->garbageCollect();
            return;
        }
    }
}

// sub_14104cb00  name: bhkWorld::SetCollisionGroup  // src: FO4_PDB (order: between 14104ca70 and 14104cc30; bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 139, here 137)
// sub_14104cb00 -- post a type-7 event {0,flag,7,id} to the global dispatcher (DAT_1420d16e8 handler) for `obj`;
// refused (false) when obj is null, or when `force` is clear and the current context (sub_140fd2f90) lacks bit 1.
// static
bool bhkWorld::SetCollisionGroup(BSFadeNode* self, int id /* src: GUESS (medium) */, unsigned char flag /* src: GUESS (medium) */, char force /* src: GUESS (medium) */) {
    SKD_FN(14104cb00);
    if (self == 0) return false;
    if (force == 0) {
        BSXFlags* context = ((BSXFlags * (*)(NiNode*)) NiObjectNET_GetTypedExtraData)(self);  // src: COMMONLIB (sub_140fd2f90 returns it only when its NiRTTI is BSXFlags')
        if (context == 0) return false;
        // bit 1 of the context flags byte gates non-forced posts
        if ((*(unsigned char*)&context->value & 2) == 0) return false;
    }
    Ev19 ev;  // src: GUESS (low)
    ev.z = 0;
    ev.kind = 7;
    ev.flag = flag;
    ev.id = id;
    if (g_bhkWorld_SetCollisionGroup_ptr != 0) ((void (*)(NiNode*, void*, void*))bhkWorld_DoObjectRec)(self, &ev, g_bhkWorld_SetCollisionGroup_ptr);
    return true;
}

// sub_14104cc30  name: bhkWorld::UpdatePosition  // src: LE_MAP (?UpdatePosition@bhkWorld@@SA_NPAVNiAVObject@@_N1@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_14104cc30: validates a1 (optionally via sub_140fd2f90 flag bit 0x2), then runs sub_14104d720 visitor if callback set.
// static
char bhkWorld::UpdatePosition(BSFadeNode* self /* src: GUESS (medium) */, char visitArg /* src: GUESS (low) */, char skipFlagCheck /* src: GUESS (medium) */) {
    SKD_FN(14104cc30);
    if (!self) return 0;
    if (!skipFlagCheck) {
        BSXFlags* flagHolder = ((BSXFlags * (*)(NiNode * p)) NiObjectNET_GetTypedExtraData)(self);  // src: COMMONLIB (sub_140fd2f90 returns it only when its NiRTTI is BSXFlags')
        if (!flagHolder || (*(char*)&flagHolder->value & 2) == 0) return 0;
    }
    Ev visitEvent;  // src: GUESS (medium)
    visitEvent.a = 0;
    visitEvent.b = visitArg;
    visitEvent.c = 2;
    VisitFn visitCb = (VisitFn)g_bhkWorld_UpdatePosition_ptr;  // src: GUESS (medium)
    if (visitCb) ((void (*)(NiNode* p1, long long p2, VisitFn cb))bhkWorld_DoObjectRec)(self, (long long)&visitEvent, visitCb);
    return 1;
}

// sub_14104cdf0  name: bhkWorld::KillHavok  // src: LE_MAP (?KillHavok@bhkWorld@@SA_NPAVNiAVObject@@_N1@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_14104cdf0 -- build a 4-field event {0, p2, 4} and dispatch it to p1 via the registered handler (unless gated off)
// static
bool bhkWorld::KillHavok(BSFadeNode* self /* src: GUESS (medium) */, unsigned char eventType /* src: GUESS (medium) */, char skipFlagCheck /* src: GUESS (low) */) {
    SKD_FN(14104cdf0);
    if (self == 0) return false;
    if (skipFlagCheck == 0) {
        // the object's record must exist and have flag 0x2 set at +0x18 to dispatch
        BSXFlags* record = ((BSXFlags * (*)(NiNode*)) NiObjectNET_GetTypedExtraData)(self);  // src: COMMONLIB (sub_140fd2f90 returns it only when its NiRTTI is BSXFlags')
        if (record == 0) return false;
        if ((*(char*)&record->value & 2) == 0) return false;
    }
    // event layout: a = 0, b = eventType, c = 4
    struct {
        unsigned long long a;
        unsigned char b;
        unsigned c;
    } event;  // src: GUESS (medium)
    event.a = 0;
    event.c = 4;
    Opaque_14104cdf0_handler* handler = (Opaque_14104cdf0_handler*)g_bhkWorld_KillHavok_ptr;  // src: GUESS (medium)
    if (handler) {
        event.b = eventType;
        ((void (*)(NiNode*, void*, void*))bhkWorld_DoObjectRec)(self, &event, handler);
    }
    return true;
}

// sub_14104d120  name: bhkWorld::EnableCollision  // src: LE_MAP (?EnableCollision@bhkWorld@@SA_NPAVNiAVObject@@_N11@Z, matched within its source file (tools: small pool), confidence: medium: score 11.5, gap 6.8)
// sub_14104d120 -- post an event record {code 0xe, value, flag} to the sink (DAT_1420d1720) for `target` (if target and either forced
// or the owner from sub_140fd2f90() has bit1 at +0x18); returns whether the event was eligible.
// static
bool bhkWorld::EnableCollision(BSFadeNode* self, unsigned char value /* src: GUESS (medium) */, unsigned char flag /* src: GUESS (medium) */, char force /* src: GUESS (medium) */) {
    SKD_FN(14104d120);
    if (!self) return false;
    if (!force) {
        NiExtraData* owner = (NiExtraData*)((BSXFlags * (*)(NiNode*)) NiObjectNET_GetTypedExtraData)(self);  // src: GUESS (medium) -- owner of target, checked for bit1 at +0x18
        if (!owner) return false;
        if (!(*(unsigned char*)&((BSXFlags*)owner)->value & 2)) return false;
    }
    // event record passed by pointer to the sink: {code 0xe, value, flag}
    struct {
        long long a;
        unsigned char b;
        int code;
        unsigned v;
        long long pad;
    } event;  // src: GUESS (medium)
    event.a = 0;
    event.b = flag;
    event.code = 0xe;
    event.v = value;
    if (g_bhkWorld_EnableCollision_ptr) ((void (*)(NiNode*, void*, void*))bhkWorld_DoObjectRec)(self, &event, g_bhkWorld_EnableCollision_ptr);
    return true;
}

// sub_14104a040  name: bhkWorld::AddAction  // src: GUESS (confidence: medium) (called by both MoveToWorld variants; queues action when world is not stepping, else adds to hkpWorld)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14104a040: bhkWorld::AddAction (or deferred action queue + array push with world lock and TLS alloc tag 0x31)
void bhkWorld::AddAction(void* a2__p) {
    SKD_FN(14104a040);
    bhkSerializable* selfSerial = (bhkSerializable*)this;
    Struct_14104a040_a2* actionObj = (Struct_14104a040_a2*)a2__p;
    bhkWorld* const self_ = (bhkWorld*)selfSerial;
    TagScope_14104a040 tag(0x31);
    hkpWorld* hkWorld = selfSerial->GetWorld1();  // src: GUESS (confidence: medium)
    if (hkWorld) {
        WorldLockGuard lock((char*)selfSerial);
        if (self_->addBatchDepth > 0) {
            if (self_->pendingActionCount >= 0x64u) {
                bhkWorld_AddBatchedEntitiesPartial((bhkWorld*)selfSerial, 0, 0);
                ((bhkWorld*)selfSerial)->FlushPendingRemovals();
                bhkWorld_AddBatchedActions((bhkWorld*)selfSerial);
                ((void (*)(void* self))bhkWorld_AddBatchedConstraints)(selfSerial);
            }
            ((hkReferencedObject*)actionObj)->AddReference();
            unsigned idx = self_->pendingActionCount;
            *(char**)(((char*)selfSerial) + idx * 8 + 0x20) = (char*)actionObj;
            ++self_->pendingActionCount;
        } else {
            hkpWorld_addAction(hkWorld, (long long*)actionObj);
        }
        if (actionObj) {
            Struct_14104a040_v11* actionUpdater = (Struct_14104a040_v11*)actionObj->unk20;
            if (actionUpdater) {
                Struct_14104a040_arr* arr = (Struct_14104a040_arr*)&self_->updatingActions;  // src: GUESS (confidence: low) (read off the code: member bhkWorld)
                AllocFunctor fn(((char*)arr));
                unsigned idx = BSTArrayBase_AddUninitialized(&((Struct_14104a040_arr_2*)arr)->unk10, &fn, arr->unk08, 8);
                if (idx != 0xFFFFFFFFu) {
                    *(char**)(*(char**)arr + (uintptr_t)idx * 8) = (char*)actionUpdater;
                    _InterlockedIncrement((volatile long*)&actionUpdater->unk08);
                }
            }
        }
    }
}

// sub_14104a6e0  name: bhkWorld::RemovePhantom  // src: GUESS (confidence: medium) (caller is bhkPhantom::RemoveFromCurrentWorld; sets flag 0x20 then appends the phantom to a deferred )
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14104a6e0: virtual-gated lock + BSTArray append of a2 (or sub_140b56640 fallback); returns success flag.
char bhkWorld::RemovePhantom(hkpWorldObject* entity /* src: GUESS (medium) */) {
    SKD_FN(14104a6e0);
    bhkSerializable* serializable /* src: GUESS (high) */ = (bhkSerializable*)this;
    bhkWorld* const self_ = (bhkWorld*)serializable;
    char result = 0;  // src: GUESS (medium)
    hkpWorld* world = serializable->GetWorld1();  // src: GUESS (medium)
    if (!world || !entity)
        return result;
    // splitlocal_fix: retail stack record rsp+0x38..0x44 {lockWorldRef +0x0, lockFlag +0x8} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v15[0x8 + 0x10];
    using slf_v15_t0 = char*;
    slf_v15_t0& lockWorldRef = *reinterpret_cast<slf_v15_t0*>(slf_v15 + 0x8 + 0x0);
    static_assert(sizeof(slf_v15_t0) <= 0x8, "splitlocal_fix: lockWorldRef overruns its retail slot");
    using slf_v15_t1 = unsigned;
    slf_v15_t1& lockFlag = *reinterpret_cast<slf_v15_t1*>(slf_v15 + 0x8 + 0x8);
    static_assert(sizeof(slf_v15_t1) <= 0x4, "splitlocal_fix: lockFlag overruns its retail slot");
    lockFlag = 1;
    ahkpWorld* world2 = serializable->GetWorld2();  // src: GUESS (medium)
    ahkpWorld* world2Raw = world2;  // src: GUESS (medium)
    lockWorldRef = (char*)world2;
    if (world2) {
        bhkWorld* worldLock = world2->userData;  // src: GUESS (medium)
        if (worldLock) {
            if (bUseWorldLock_HAVOK)
                BSReadWriteLock_LockForWrite(&worldLock->worldLock);
        }
    }
    Struct_14104a6e0_entityBody* entityBody = (Struct_14104a6e0_entityBody*)entity->userData;  // src: GUESS (medium)
    if (entityBody && !(entityBody->unk28 & 0x30) &&
        ((bhkSerializable*)entityBody)->GetWorld1()) {
        if (self_->removeBatchDepth) {
            entityBody->unk28 |= 0x20;
            entity->AddReference();
            Struct_14104a6e0_phantomArray* phantomArray = (Struct_14104a6e0_phantomArray*)&static_cast<bhkWorld*>(serializable)->pendingRemovePhantoms;  // src: GUESS (medium)
            Struct_14104a6e0_fn functor;
            functor.vtbl = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
            functor.owner = phantomArray;
            unsigned slot = BSTArrayBase_AddUninitialized(&phantomArray->unk10,  // src: GUESS (low)
                                                          &functor,
                                                          phantomArray->unk08, 8u);
            if (slot != 0xFFFFFFFFu)
                ((char**)(*(char**)phantomArray))[(unsigned long long)slot] = (char*)entity;
        } else {
            world->RemovePhantom(entity);
        }
        result = 1;
        sub_1401b3060(&lockWorldRef);
        return result;
    }
    if (world2Raw) {
        bhkWorld* lockObj = world2Raw->userData;  // src: GUESS (medium)
        if (lockObj) {
            if (bUseWorldLock_HAVOK)
                BSReadWriteLock_UnlockForWrite(&lockObj->worldLock);
        }
    }
    return 1;
}

// sub_14104a860  name: bhkWorld::RemoveEntity  // src: GUESS (confidence: medium) (takes entity, purges it from the world's pending array, then removes it directly or queues it under )
// sub_14104a860: removes or queues removal of an entity from bhkWorld under its lock
bool bhkWorld::RemoveEntity_14104a860(hkpAction* entity) {
    SKD_FN(14104a860);  // src: GUESS (confidence: low) (read off the code: entity -> hkpAction)
    TagScope_14104a860 tag(0x31);
    bool result = false;

    typedef ahkpWorld*(__fastcall * GetWorldFn)(bhkWorld*);
    ahkpWorld* w = ((GetWorldFn)(*(const bhkWorld_vtbl**)this)->GetWorld1)(this);  // src: GUESS (confidence: low) (read off the code: w -> ahkpWorld); class: GUESS (confidence: medium) (read, not recorded)
    if (w && entity) {
        WorldLockGuard_14104a860 lock(this);

        Opaque_14104a860_key* key = (Opaque_14104a860_key*)entity->userData;
        if (key) {
            PtrArray* arr = (PtrArray*)&this->updatingActions.data;
            unsigned int idx = 0xFFFFFFFFu;
            unsigned int n = arr->size;
            unsigned int i = 0;
            if (n) {
                do {
                    if (idx != 0xFFFFFFFFu)
                        break;
                    idx = i;
                    if (arr->data[i] != key)
                        idx = 0xFFFFFFFFu;
                    ++i;
                } while (i < n);
                if (idx != 0xFFFFFFFFu) {
                    hkRefCountedArray_RemoveRange(arr, idx, 1);
                }
            }
        }

        bhkWorld* s = this;
        if (s->removeBatchDepth > 0) {
            if (s->pendingActionCount >= 0x64u) {
                this->ReleasePendingObjects(true);
            }
            entity->AddReference();
            unsigned int slot = s->pendingActionCount;
            *(char**)((char*)s + slot * 8 + 0x20) = (char*)entity;
            s->pendingActionCount = slot + 1;
        } else {
            ((void (*)(ahkpWorld* w, hkpAction* arg))hkpWorld_removeAction)(w, entity);
        }

        result = true;
    }

    return result;
}

// sub_14104b490  name: bhkWorld::ProcessActiveIslandSleep  // src: GUESS (confidence: medium) (snapshots activeSimulationIslands under write lock, tests entry motion bounds, then calls island sle)
// Snapshot/copy array of records under a lock; allocates temp pointer array and releases it.
void bhkWorld::ProcessActiveIslandSleep() {
    SKD_FN(14104b490);
    bhkSerializable* self /* src: GUESS (high) */ = (bhkSerializable*)this;
    hkpWorld* world = self->GetWorld1();  // src: GUESS (medium)
    if (!world) return;
    ahkpWorld* aWorld = self->GetWorld2();  // src: GUESS (medium)
    UnlockGuard g = {aWorld};  // src: GUESS (medium)
    if (aWorld) {
        bhkWorld* rwLock = aWorld->userData;  // src: GUESS (medium)
        if (rwLock) {
            if (bUseWorldLock_HAVOK)
                BSReadWriteLock_LockForWrite(&rwLock->worldLock);
        }
    }
    hkpWorldOperationUtil_cleanupDirtyIslands(world);
    char* islandArray = 0;  // src: GUESS (medium)
    int capacity = 0x80000000;  // src: GUESS (medium)
    int islandCount = world->activeSimulationIslands.size;  // src: GUESS (high)
    if (islandCount > 0) {
        int allocBytes = 8 * islandCount;  // src: GUESS (medium)
        islandArray = (char*)((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufAlloc(&allocBytes);
        capacity = allocBytes / 8;
        islandCount = world->activeSimulationIslands.size;
    }
    s64 count64 = islandCount;  // src: GUESS (low)
    if (islandCount > 0) {
        long long* dst = (long long*)islandArray;  // src: GUESS (medium)
        long long delta = (long long)world->activeSimulationIslands.data - (long long)islandArray;  // src: GUESS (medium)
        s64 remaining = islandCount;  // src: GUESS (medium)
        do {
            *dst = *(long long*)((char*)dst + delta);
            ++dst;
            --remaining;
        } while (remaining);
    }
    if (islandCount > 0) {
        s64 i = 0;  // src: GUESS (medium)
        __m128 center = *(__m128*)kVec4_Zero_copy2;  // src: GUESS (low)
        __m128 absMask = *(__m128*)kMask_AllA_copy2;  // src: GUESS (low)
        do {
            Struct_14104b490_island* island = (Struct_14104b490_island*)*(char**)(islandArray + 8 * i);  // src: GUESS (medium)
            char moving = 0;  // src: GUESS (medium)
            s64 j = 0;  // src: GUESS (medium)
            if (island->unk68 <= 0) {
                hkpWorldOperationUtil_markIslandInactive(world, (hkpSimulationIsland*)*(char**)(islandArray + 8 * i));
                center = *(__m128*)kVec4_Zero_copy2;
                absMask = *(__m128*)kMask_AllA_copy2;
            } else {
                while (!moving) {
                    __m128* entry = ((__m128**)island->unk60)[j];  // src: GUESS (low)
                    if ((_mm_movemask_ps(_mm_cmple_ps(_mm_and_ps(_mm_sub_ps(entry[0x23], center), absMask),
                                                      *(__m128*)kVec4_0p001)) &
                         7) != 7 ||
                        (_mm_movemask_ps(_mm_cmple_ps(_mm_and_ps(_mm_sub_ps(entry[0x24], center), absMask),
                                                      *(__m128*)kVec4_0p001)) &
                         7) != 7) {
                        moving = 1;
                    }
                    if (++j >= island->unk68) {
                        if (moving) break;
                        hkpWorldOperationUtil_markIslandInactive(world, (hkpSimulationIsland*)*(char**)(islandArray + 8 * i));
                        center = *(__m128*)kVec4_Zero_copy2;
                        absMask = *(__m128*)kMask_AllA_copy2;
                        break;
                    }
                }
            }
            ++i;
        } while (i < (long long)count64);
    }
    hkpWorldOperationUtil_cleanupDirtyIslands(world);
    if (capacity >= 0)
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(islandArray, (unsigned int)(8 * capacity));
}

// sub_14104bcf0  name: bhkWorld::Shutdown  // src: GUESS (confidence: medium) (releases several global singletons via vcalls and null-outs, under a TLS tag, in teardown order)
// sub_14104bcf0: shutdown sequence under TLS tag 0x768 (0x38 -> 0x30 -> restore), releases global objects.
// static
void bhkWorld::Shutdown() {
    SKD_FN(14104bcf0);
    Struct_14104bcf0_tls* tls = (Struct_14104bcf0_tls*)*((char**)__readgsqword(0x58) + (*(unsigned*)&g_tls_index));  // src: GUESS (medium) (per-thread block from TLS index)
    TagScope_14104bcf0 tag((unsigned*)&tls->unk768, 0x38);
    void* globalObj = g_bhkWorld_Shutdown_ptr;  // src: GUESS (low) (released with vcall slot 2 before tag change)
    if (globalObj) {
        ((void (*)(void*, int))(*(const hkMemorySystem_vtbl**)globalObj)->mainQuit)(globalObj, 1);  // class: GUESS (confidence: medium) (read, not recorded)
    }
    tls->unk768 = 0x30;
    bhkCharacterController_ShutdownStatics();
    ReleaseGlobalRefObject_63840();
    bhkWorld_pFilter = 0;
    EmptyFunction_82440();
    bhkBipedOrientationController* sysObj = (bhkBipedOrientationController*)g_pbhkBipedOrientationController;  // src: GUESS (low) (released via vcall slot 0)
    if (sysObj) {
        ((void (*)(void*, int))(*(bhkBipedOrientationController_vtbl**)(sysObj))->vf0)(sysObj, 0);
        g_pbhkBipedOrientationController = 0;
    }
    SettingT* mgrObj = (SettingT*)bhkMultithreadedSystem_pInstance;  // src: GUESS (low) (released via sub_1410a1b10)
    if (mgrObj) {
        // sub_1410a1b10 is SettingT::Shutdown
        sub_1410a1b10(mgrObj);
        bhkMultithreadedSystem_pInstance = 0;
    }
    bhkCollisionFilter* cacheObj = bhkCollisionFilter_pInstance;  // src: GUESS (low) (released via vcall slot 0)
    if (cacheObj) {
        ((void (*)(void*, int))(*(bhkCollisionFilter_vtbl**)(cacheObj))->__vecDelDtor)(cacheObj, 0);
        bhkCollisionFilter_pInstance = 0;
    }
    hkBaseSystem_quit(cacheObj);
    bhkMemorySystem* poolObj = (bhkMemorySystem*)(*(void**)&g_pbhkMemorySystem);  // src: GUESS (low) (vcall slot 2 with arg 3, then slot 0 release)
    ((void (*)(void*, int))(*(bhkMemorySystem_vtbl**)(poolObj))->mainQuit)(poolObj, 3);
    ((void (*)(void*, int))(*(bhkMemorySystem_vtbl**)(poolObj))->__vecDelDtor)(poolObj, 0);
    (*(void**)&g_pbhkMemorySystem) = 0;
    SetGlobal_bfb40(0);
}

// sub_141049360  name: bhkWorld::ConvertHavokVectorToGameUnits  // src: GUESS (confidence: medium) (69.991249 is 1/0.0142875, the Havok-to-game-unit scale; copies a 3-float vector and multiplies each )
// Scales the 3-component vector at this+0xC5B0 by 69.991249f into out.
void bhkWorld::bhkWorld_ConvertHavokVectorToGameUnits(float* out) {
    SKD_FN(141049360);
    const float* self = (const float*)this;
    const float s = 69.991249f;
    out[0] = self[0x316C] * s;
    out[1] = self[0x316D] * s;
    out[2] = self[0x316E] * s;
}

// sub_14104ab30  name: bhkWorld::RegisterAllAgents  // src: LE_MAP (?RegisterAllAgents@bhkWorld@@QAEXXZ, best candidate within its source file (tools: small pool), confidence: low: score 6.9, 4.0 above the next one)
// sub_14104ab30: virtual slot 0x138 on a1; if non-null, call sub_140c2e590(r->+0xd8) then tail-call sub_140c7b460(r->+0xd8)
void bhkWorld::RegisterAllAgents() {
    SKD_FN(14104ab30);
    hkpWorld* world = this->GetWorld1();  // src: GUESS (medium) slot 0x138 = GetWorld1
    if (world) {
        ((void (*)(hkpCollisionDispatcher* s))hkpAgentRegisterUtil_registerAllAgents_2e590)(world->collisionDispatcher);
        ((void (*)(hkpCollisionDispatcher* reg))hkpBvAgent_registerAgent)(world->collisionDispatcher);
    }
}

// sub_14104d080  name: bhkWorld::AdjustForceAddCount  // src: LE_MAP (?AdjustForceAddCount@bhkWorld@@SA_NPAVNiAVObject@@_N11@Z, best candidate within its source file (tools: small pool), confidence: low: score 7.8, 6.8 above the next one)
// sub_14104d080 -- post a type-0xd request {a, b} to 14104d720(p, rec) when the target is valid (flag set, or its record has bit 1 at +0x18).
// static
bool bhkWorld::AdjustForceAddCount(NiNode* target /* src: GUESS (medium) */, unsigned char keyA /* src: GUESS (low) */, unsigned char keyB /* src: GUESS (low) */, char skipCheck /* src: GUESS (medium) */) {
    SKD_FN(14104d080);
    if (target == 0) return false;
    if (skipCheck == 0) {
        BSXFlags* extra = ((BSXFlags * (*)(NiNode*)) NiObjectNET_GetTypedExtraData)(target);  // src: COMMONLIB (sub_140fd2f90 returns it only when its NiRTTI is BSXFlags')
        if (extra == 0) return false;
        if ((*(unsigned char*)&extra->value & 2) == 0) return false;
    }
    struct {
        unsigned long long z;
        unsigned char b;
        unsigned char pad[3];
        unsigned t;
        unsigned a;
        char tail[0x14];
    } request;  // src: GUESS (medium)
    request.z = 0;
    request.b = keyB;
    request.t = 0xd;
    request.a = keyA;
    if (g_bhkWorld_AdjustForceAddCount_ptr != 0) {
        ((void (*)(NiNode*, void*, void*))bhkWorld_DoObjectRec)(target, &request, g_bhkWorld_AdjustForceAddCount_ptr);
    }
    return true;
}

// sub_14104d1c0  name: bhkWorld::SetRestitution  // src: LE_MAP (?SetRestitution@bhkWorld@@SA_NPAVNiAVObject@@M_N1@Z, best candidate within its source file (tools: small pool), confidence: low: score 6.3, 2.6 above the next one)
// sub_14104d1c0: validate object (flag 0x2 at +0x18 of sub_140fd2f90 result unless a4), build stack record {0, a3, 0xF, a2}, invoke visitor if DAT_1420d1728 set.
// static
char bhkWorld::SetRestitution(NiNode* obj /* src: GUESS (medium) */, float value /* src: GUESS (medium) */, char mode /* src: GUESS (medium) */, char skipValidate /* src: GUESS (medium) */) {
    SKD_FN(14104d1c0);
    if (!obj)
        return 0;
    if (!skipValidate) {
        // Validation: the owner record must carry flag 0x2 at +0x18.
        NiExtraData* flagsOwner = (NiExtraData*)((BSXFlags * (*)(NiNode * p)) NiObjectNET_GetTypedExtraData)(obj);  // src: GUESS (medium) (owner record from lookup)
        if (!flagsOwner || (((Struct_14104d1c0_flagsOwner*)flagsOwner)->unk18 & 2) == 0)
            return 0;
    }
    Rec r;
    r.value = value;
    r.unk00 = 0;
    r.mode = mode;
    r.kind = 0xF;
    if (g_bhkWorld_SetRestitution_ptr)
        ((void (*)(long long* p1, long long p2, void* cb))bhkWorld_DoObjectRec)((long long*)obj, (long long)&r, g_bhkWorld_SetRestitution_ptr);
    return 1;
}
