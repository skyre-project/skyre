// CombatGroup: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatGroup.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with CombatGroup.cpp.
#include "array_element.h"
#include "types/CombatGroup.h"
#include "types/NiRefObject.h"
#include "types/MemoryManager.h"
#include <intrin.h>
#include <stdint.h>
#include "polymorphic_object.h"
#include "types/CombatGroupDetectionListener.h"
#include "types/TESObjectREFR.h"
#include "global_names.h"  // global names
#include "types/Struct_140818d90.h"
#include <stddef.h>
#include <string.h>
#include "types/Character.h"
#include "types/Struct_140818870.h"
#include "field_vcall_fixed_strings_ref.h"
#include "types/Actor.h"
#include "types/Struct_140818d00.h"
#include "skd_ints.h"
#include "types/Struct_140819800.h"
#include <float.h>
#include "ref_handle.h"
#include "types/CombatController.h"
#include "types/DetectionState.h"
#include "types/Struct_14081b810.h"
#include <windows.h>
#include "types/CombatGroupRecord.h"
#include "types/BSHandleRefObject.h"
#include "types/BSPathingLOSGridMap.h"
#include "types/Pathing.h"
#include "types/Struct_14081d020.h"
#include "types/Struct_1408c69a0.h"
#include "types/Struct_1408c78c0.h"
#include "types/TESRace.h"
#include "types/TESForm.h"
#include "types/Struct_14081f450.h"
#include "types/PlayerCharacter.h"
#include "types/Struct_14081f4d0.h"
#include "types/BGSSaveGameBuffer.h"
#include "types/BGSLoadGameBuffer.h"
#include "types/NiAVObject.h"
#include "types/NiObject.h"
#include "types/ScriptEventSourceHolder.h"
#include "types/HighProcessData.h"
#include "types/CombatState.h"

namespace {
// Struct_ObjRef_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_ObjRef_p {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // +20
    unsigned char unk28[0x8];  // 28
};
}

namespace {
// Struct_IsValid_object: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_IsValid_object {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
};
}

namespace {
// Struct_RefRel_refPtr: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_RefRel_refPtr {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // +20
    unsigned char unk28[0x8];  // 28
};
}

namespace {
// Struct_RelGuard_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_RelGuard_b {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // +20
    unsigned char unk28[0x8];  // 28
};
}

namespace {
// Struct_140818870_unk08_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140818870_unk08_el {
    unsigned char unk00[0xA8];  // 00
};
}

namespace {
// Struct_140818d00_unk08_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140818d00_unk08_el {
    unsigned char targetEntry[0xA8];  // 00  src: GUESS (low)
};
}

namespace {
// Struct_14081a870_unk08_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14081a870_unk08_el {
    unsigned char targetEntry[0xA8];  // 00  src: GUESS (low)
};
}

namespace {
// Struct_CombatGroup_targetArray_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_CombatGroup_targetArray_el {
    unsigned char unk00[0xA6];          // 00
    unsigned char unkA6;                // A6
    unsigned char _pad_A7[0x1];         // A7
};
}

namespace {
// Struct_14081d020_tlsIdx: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14081d020_tlsIdx {
    unsigned char _pad_0[0x2A08];
    int initThreadEpoch;  // 2A08  src: GUESS (medium)
};
}

namespace {
// Struct_14081d020_pE0: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14081d020_pE0 {
    unsigned char _pad_0[0x74];
    float sightRadius;  // 74  src: GUESS (low) (field of BSPathingLOSGridMap)
};
}

namespace {
// Struct_14081d020_unk120_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_14081d020_unk120_el {
    unsigned char _pad_0[0x18];
    float unk18;                        // 18
    float unk1C;                        // 1C
};
}

namespace {
// Struct_140beb790_unk00_el: the fields this code uses; src: SHAPE (5 accesses, class not known)
struct Struct_140beb790_unk00_el {
    float unk00;                        // 00
    unsigned char _pad_4[0x1C];         // 04
};
}

namespace {
// Struct_14081e070_data_el: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_14081e070_data_el {
    unsigned char weight[0x8];           // 00  src: GUESS (medium)
    unsigned char position[0x10];          // 08  src: GUESS (medium)
    unsigned long long space;           // 18  src: GUESS (medium)
};
}

namespace {
// Struct_14081e070_cur_b: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_14081e070_cur_b {
    unsigned char _pad_0[0x4];
    float weight;  // 04  src: GUESS (medium)
    unsigned char _pad_8[0x4];
    float positionX;  // 0C  src: GUESS (medium)
};
}

namespace {
// Struct_140821190_unk08_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140821190_unk08_el {
    unsigned int targetHandle;                 // 00  src: GUESS (medium)
    unsigned char _pad_4[0xA4];         // 04
};
}

namespace {
// Struct_140821830_a0: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140821830_a0 {
    unsigned char _pad_0[0xA0];
    signed char isFleeing;  // A0  src: GUESS (low)
};
}

namespace {
// Struct_140821a60_refr_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140821a60_refr_el {
    unsigned char unk00[0xA8];  // 00
};
static_assert(sizeof(Struct_140821a60_refr_el) == 0xA8, "Struct_140821a60_refr_el layout");
}

namespace {
// Struct_140821ce0_unk08_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140821ce0_unk08_el {
    unsigned int targetHandle;                 // 00  src: GUESS (medium)
    unsigned char _pad_4[0xA4];         // 04
};
static_assert(sizeof(Struct_140821ce0_unk08_el) == 0xA8, "Struct_140821ce0_unk08_el layout");
}

namespace {
// Struct_140821ce0_unk20_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140821ce0_unk20_el {
    unsigned char memberHandle[0xC];  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140821ce0_unk20_el) == 0xC, "Struct_140821ce0_unk20_el layout");
}

struct Opaque_1408180a0_self;
extern "C" char* BSTArrayHeapAllocator_ctor(void*);  // 140ce0cb0
extern "C" char* BSTArrayBase_ctor(void*);  // 140ce0970
extern "C" void BSTArrayHeapAllocator_dtor(void*);  // 140ce0f30
struct MemoryManager;
extern "C" unsigned int* BSReadWriteLock_ctor(void*);  // 140ce3230
extern "C" void sub_140822910(void*);
extern "C" void CombatGroup_dtor_228b0(void*);  // 1408228b0
extern "C" void sub_140822980(void*);
extern "C" void BSTSmartPointer_Release_f8730(void*);  // 1404f8730
extern "C" void sub_140822850(void*);
extern "C" void CombatGroup_dtor_227f0(void*);  // 1408227f0
extern "C" long DAT_14331c620;
extern "C" char vtbl_1417fffb8[];
extern "C" char vtbl_1419468f8[];
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
extern "C" float DAT_14324430c;
namespace {
struct Base1 {
    char b[0x10];
    __forceinline Base1() { BSTArrayHeapAllocator_ctor(this); }
    __forceinline ~Base1() { BSTArrayHeapAllocator_dtor(this); }
};
struct Base2 {
    char b[8];
    __forceinline Base2() { BSTArrayBase_ctor(this); }
};
#define ARRAY_MEMBER(NAME, DTOR) \
    struct NAME { \
        Base1 b1; \
        Base2 b2; \
        ~NAME() { DTOR(this); } \
    };
ARRAY_MEMBER(ArrA, sub_140822910)
ARRAY_MEMBER(ArrB, CombatGroup_dtor_228b0)
ARRAY_MEMBER(ArrE, sub_140822850)
ARRAY_MEMBER(ArrF, CombatGroup_dtor_227f0)

struct SlotRef {
    char* p;
    __forceinline SlotRef() : p(0) {}
    ~SlotRef() { sub_140822980(this); }
};
struct Triple {
    void* a;
    void* b;
    void* c;
    __forceinline Triple() : a(0), b(0), c(0) {}
    ~Triple() { BSTSmartPointer_Release_f8730(this); }
};
struct Pod1 {
    void* q[17];
    float f[4];
    int d;
    __forceinline Pod1() {
        q[0] = 0;
        _ReadWriteBarrier();
        q[1] = 0;
        _ReadWriteBarrier();
        q[2] = 0;
        _ReadWriteBarrier();
        q[3] = 0;
        _ReadWriteBarrier();
        q[4] = 0;
        _ReadWriteBarrier();
        q[5] = 0;
        _ReadWriteBarrier();
        q[6] = 0;
        _ReadWriteBarrier();
        q[7] = 0;
        _ReadWriteBarrier();
        q[8] = 0;
        _ReadWriteBarrier();
        q[9] = 0;
        _ReadWriteBarrier();
        q[10] = 0;
        _ReadWriteBarrier();
        q[11] = 0;
        _ReadWriteBarrier();
        q[12] = 0;
        _ReadWriteBarrier();
        q[13] = 0;
        _ReadWriteBarrier();
        q[14] = 0;
        _ReadWriteBarrier();
        q[15] = 0;
        _ReadWriteBarrier();
        q[16] = 0;
        _ReadWriteBarrier();
        f[0] = f[1] = f[2] = f[3] = -1.0f;
        d = 0;
    }
};
struct Pod2 {
    float mx;
    int z;
    float v0, v1, v2;
    void* q;
    int d;
    __forceinline Pod2() {
        unsigned b = 0xff7fffffu;
        mx = *(float*)&b;
        z = 0;
        v0 = NiPoint3_ZERO;
        v1 = g_HighProcessData_ctor_float;
        v2 = g_HighProcessData_ctor_float_2;
        q = 0;
        d = 0;
    }
};
struct Pod3 {
    void* q;
    int d;
    unsigned char c;
    __forceinline Pod3() : q(0), d(0), c(0xff) {}
};
struct SubRec {
    char b[0x20];
    __forceinline SubRec() { BSReadWriteLock_ctor(this); }
};
struct Listener {
    void* vt;
    int rc;
    void* owner;
    static void* operator new(unsigned long long n) {
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return ((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, n, 0, 0);
    }
    __forceinline Listener(void* o) {
        vt = vtbl_1417fffb8;
        rc = 0;
        _InterlockedIncrement(&NiRefObject_ms_uiObjects);
        vt = vtbl_1419468f8;
        owner = o;
    }
};
struct Rec {
    static void* operator new(unsigned long long, void* p) throw() { return p; }
    int a0;
    int id;
    ArrA a;
    ArrB b;
    SlotRef slot;
    Pod1 p1;
    Triple d;
    Pod2 p2;
    ArrE e;
    ArrF f;
    Pod3 p3;
    SubRec sub;
    __forceinline Rec(int i) : a0(0), id(i) {
        reinterpret_cast<float*>(this)[0xb0 / 4] = AITimer_fTimer;
        reinterpret_cast<unsigned*>(this)[0xb4 / 4] = 0x3f000000u;
        Listener* l = new Listener(this);
        char* old = slot.p;
        char* n = (char*)l;
        if (old != n) {
            if (n) _InterlockedIncrement((volatile long*)&((Listener*)n)->rc);
            slot.p = n;
            if (old && _InterlockedExchangeAdd((volatile long*)&((NiRefObject*)old)->_refCount, -1) == 1) ((NiRefObject*)old)->DeleteThis();
        }
    }
};
}
struct Actor;
struct TESObjectREFR;
namespace {
// Struct_140818310_refC: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140818310_refC {
    char* unk00;  // 00
    unsigned char _pad_8[0x78];
    int refCount;  // 80  src: GUESS (medium)
    unsigned char _pad_84[0x4];
};
static_assert(sizeof(Struct_140818310_refC) == 0x88, "Struct_140818310_refC layout");
}
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(void* handle, void* out);  // 1402676c0
extern "C" void sub_140852a80(void* a, void* b, TESObjectREFR* c);
extern "C" void CombatManager_NotifyCombatGroupRemovedMember(void* a, void* b, Actor* c);  // 140852bb0
extern "C" void BSTArrayBase_dtor_e0ca0(void* p) throw(...);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void* DAT_143254a78;
namespace {
struct ObjRef {
    char* p;
    __forceinline ObjRef(char* q) : p(q) {}
    __forceinline ~ObjRef() {
        if (p && ((_InterlockedExchangeAdd((volatile long*)&((Struct_ObjRef_p*)p)->unk28[0], -1) - 1) & 0x3ff) == 0)
            ((NiRefObject*)&((Struct_ObjRef_p*)p)->unk20[0])->DeleteThis();
    }
};
}
namespace {
// Struct_140818570_refr_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140818570_refr_el {
    unsigned char targetHandle[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char _pad_8[0xA0];
};
static_assert(sizeof(Struct_140818570_refr_el) == 0xA8, "Struct_140818570_refr_el layout");
}
namespace {
// Struct_140818570_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140818570_self {
    unsigned char _pad_0[0x160];
    unsigned char lock[0x8];  // 160  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of CombatGroup)
};
static_assert(sizeof(Struct_140818570_self) == 0x168, "Struct_140818570_self layout");
}
extern "C" void BSReadWriteLock_LockForWrite(volatile unsigned long* lock);  // 140ce32d0
extern "C" void BSReadWriteLock_UnlockForWrite(char* lock);  // 140ce3520
extern "C" char CombatGroup_UpdateCounts(char* self);  // 140821830
extern "C" void CombatGroup_UpdateAttackerCounts(char* self);  // 140821930
extern "C" void CombatGroup_UpdateTargets(CombatGroup* self);  // 140821a60
extern "C" char CombatGroup_UpdateMembers(char* self);  // 140821ce0
extern "C" void CombatGroup_UpdateSearch(CombatGroup* self);  // 14081d020
extern "C" void CombatGroup_UpdateCombatStrength(char* self);  // 14081f4d0
extern "C" float DAT_1420a37f0;
extern "C" float DAT_1420a3868;
extern "C" float DAT_1420a3880;
extern "C" float DAT_1420a3898;
extern "C" float DAT_1420a38b0;
extern "C" float DAT_1420a38c8;
extern "C" float DAT_1420a38e0;
extern "C" float DAT_1420a38f8;
extern "C" float DAT_1420a50c0;
extern "C" float DAT_1420a50d8;
extern "C" float DAT_1420a50f0;
namespace {
struct LockGuard {
    char* lock;
    __forceinline LockGuard(char* l) : lock(l) {
        BSReadWriteLock_LockForWrite((volatile unsigned long*)l);
    }
    __forceinline ~LockGuard() {
        if (lock)
            BSReadWriteLock_UnlockForWrite(lock);
    }
};

struct Entry {
    uint32_t pad00;
    int32_t count;
    float val08;
    char pad0C[0x80];
    float val8C;
    float val90;
    float val94;
    float val98;
    float val9C;
    char padA0[6];
    uint8_t flagsA6;
    uint8_t padA7;
};
}
struct Character;
namespace {
// Struct_140818870_unk20_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140818870_unk20_el {
    unsigned int actorHandle;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x8];
};
static_assert(sizeof(Struct_140818870_unk20_el) == 0xC, "Struct_140818870_unk20_el layout");
}
struct IAllocatorFunctor;
extern "C" char vtbl_1417e16e8[];
extern "C" __m128 DAT_141946990;
extern "C" float DAT_141b5be28;
extern "C" unsigned DAT_14219e55c;
extern "C" bool Actor_AddDetectionListener(Actor* self, Actor* a, void* b, int c);  // 1406a2350
extern "C" unsigned Actor_GetProcessLevel_af250(void* self);  // 1406af250
extern "C" bool CombatGroup_IsTarget_18c50(void* self, Character* key);  // 140818c50
extern "C" bool CombatGroup_CanAddTarget(void* self, Actor* arg);  // 140818d90
extern "C" bool CombatGroup_FindRecordByKey(void* self, Actor* key);  // 1408192f0
extern "C" void sub_140852960(void* self, void* bitIndex, TESObjectREFR* ref);
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" void BSReadWriteLock_LockForRead(void* lock);  // 140ce3250
extern "C" void BSReadWriteLock_UnlockForRead(void* p);  // 140ce3510
// 140ce3520
namespace {
struct ReadGuard {
    unsigned* l;
    __forceinline ReadGuard(unsigned* p) : l(p) { BSReadWriteLock_LockForRead(l); }
    __forceinline ~ReadGuard() {
        if (l) BSReadWriteLock_UnlockForRead(l);
    }
};
struct WriteGuard {
    volatile unsigned long* l;
    __forceinline WriteGuard(volatile unsigned long* p) : l(p) { ((void (*)(void* lock))BSReadWriteLock_LockForWrite)((void*)l); }
    __forceinline ~WriteGuard() {
        if (l) ((void (*)(void* lock))BSReadWriteLock_UnlockForWrite)((char*)l);
    }
};
struct AllocFn {
    void* vt;
    void* a;
    __forceinline AllocFn(void* p) : vt(vtbl_1417e16e8), a(p) {}
    __forceinline ~AllocFn() {}
};
struct Pt {
    float x, y, z;
};
struct TimedPt {
    Pt p;
    unsigned pad;
    unsigned long long t;
};
struct CombatTarget {
    unsigned handle;
    int detect;
    float time;
    unsigned pad;
    TimedPt pts[5];
    struct {
        unsigned v[4];
    } minDist03;  // 16 bytes at +0x88, 8-aligned: an __m128 member padded the element to 0xb0
    unsigned minDist4;
    unsigned minDist5;
    unsigned long long last;
};
static_assert(sizeof(CombatTarget) == 0xa8, "CombatGroup::targets element is 0xa8 bytes (retail stride)");
struct ActorPtr {
    char* p;
    __forceinline ActorPtr(unsigned* h) : p(0) { BSPointerHandleManagerInterface_GetSmartPointer_676c0(h, &p); }
    __forceinline ~ActorPtr() {
        if (p) {
            char* ref = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)ref)->_refCount, -1) - 1) & 0x3ff) == 0) {
                ((NiRefObject*)ref)->DeleteThis();
            }
        }
    }
};
}
namespace {
// TargetArr: the entry array container embedded at +0x8 of the owner: data pointer, capacity, size at +0x10; src: SHAPE (class not known)
struct TargetArr {
    CombatTarget* data;
    unsigned cap;
    unsigned pad0C;
    unsigned size;
};
}
namespace {
// Struct_140818c50_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140818c50_self {
    unsigned char _pad_0[0x160];
    unsigned char lock[0x8];  // 160  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of CombatGroup)
};
static_assert(sizeof(Struct_140818c50_self) == 0x168, "Struct_140818c50_self layout");
}
namespace {
// Struct_140818c50_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140818c50_entry {
    unsigned int targetHandle;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
};
static_assert(sizeof(Struct_140818c50_entry) == 0x8, "Struct_140818c50_entry layout");
}
// 140ce3510
namespace {
struct LockGuard_140818c50 {
    void* lk;
    explicit LockGuard_140818c50(void* p) : lk(p) { BSReadWriteLock_LockForRead(p); }
    ~LockGuard_140818c50() {
        if (lk) BSReadWriteLock_UnlockForRead(lk);
    }
};
}
namespace {
// Struct_140818d00_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140818d00_self {
    unsigned char _pad_0[0x160];
    unsigned char lock[0x8];  // 160  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of CombatGroup)
};
static_assert(sizeof(Struct_140818d00_self) == 0x168, "Struct_140818d00_self layout");
}
namespace {
// Struct_140818d00_record: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140818d00_record {
    int targetHandle;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
};
static_assert(sizeof(Struct_140818d00_record) == 0x8, "Struct_140818d00_record layout");
}
// 140ce3510
namespace {
struct AutoLock {
    void* p;
    explicit AutoLock(void* l) : p(l) { BSReadWriteLock_LockForRead(l); }
    ~AutoLock() {
        if (p) BSReadWriteLock_UnlockForRead(p);
    }
};
}
// sub_1408193a0: lock this+0x160, linear-search 12-byte records (key dword at +0) for *key, unlock, return found.
// Opaque_1408193a0_match: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1408193a0_match;
// 140ce3510: BSReadWriteLock::UnlockForRead
namespace {
struct LockGuard_1408193a0 {
    void* p;  // src: GUESS (medium) lock to release on scope exit
    explicit LockGuard_1408193a0(void* q /* src: GUESS (medium) lock pointer */) : p(q) {}
    ~LockGuard_1408193a0() {
        if (p) ((void (*)(void* p /* src: GUESS (medium) lock to release */))BSReadWriteLock_UnlockForRead)(p);
    }
};
}
namespace {
// Struct_140819430_unk08_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140819430_unk08_el {
    unsigned int unk00;  // 00
    unsigned char _pad_4[0xA4];
};
static_assert(sizeof(Struct_140819430_unk08_el) == 0xA8, "Struct_140819430_unk08_el layout");
}
namespace {
// Struct_140819430_owner: a record only this function uses, as far as it is known; src: SHAPE (used as CombatGroup by the code it comes from or goes to, field names from there)
struct Struct_140819430_owner {
    unsigned char _pad_0[0x8];
    Struct_140819430_unk08_el* targetArray;  // 08
    unsigned char _pad_10[0x8];
    unsigned int count;  // 18  src: GUESS (low)
    unsigned char _pad_1C[0x144];
    unsigned char lock[0x8];  // 160  src: SHAPE (embedded object: address only)  // src: FO4_PDB (confidence: medium) (CombatGroup::Lock)
};
static_assert(sizeof(Struct_140819430_owner) == 0x168, "Struct_140819430_owner layout");
}
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_8ff80(void* handle, void* out);  // 14018ff80
// 140ce3510
namespace {
struct LockGuard_140819430 {
    unsigned* lock;
    __forceinline LockGuard_140819430(unsigned* l) : lock(l) {
        BSReadWriteLock_LockForRead(l);
    }
    __forceinline ~LockGuard_140819430() {
        if (lock)
            BSReadWriteLock_UnlockForRead(lock);
    }
};

struct HandleRef {
    char* p;
    __forceinline HandleRef() : p(nullptr) {}
    __forceinline ~HandleRef() {
        if (p) {
            char* base = p + 0x20;  // src: GUESS (medium) (refcount block sits at +0x20 of the resolved pointer)
            if (((_InterlockedExchangeAdd((volatile long*)(base + 8), -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)base)->DeleteThis();
            }
        }
    }
};
}
namespace {
// Struct_1408195c0_unk20_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408195c0_unk20_el {
    unsigned int unk00;  // 00
    unsigned char _pad_4[0x8];
};
static_assert(sizeof(Struct_1408195c0_unk20_el) == 0xC, "Struct_1408195c0_unk20_el layout");
}
namespace {
// Struct_1408195c0_self: a record only this function uses, as far as it is known; src: SHAPE (used as CombatGroup by the code it comes from or goes to, field names from there)
struct Struct_1408195c0_self {
    unsigned char _pad_0[0x20];
    Struct_1408195c0_unk20_el* memberArray;  // 20
    unsigned char _pad_28[0x8];
    unsigned int count;  // 30  src: GUESS (low)
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_1408195c0_self) == 0x38, "Struct_1408195c0_self layout");
}
struct ScrapArray;
extern "C" char BSTArrayBase_InitialReserve(void* /*unused*/, void* obj, unsigned int n, unsigned int a);  // 140ce09f0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0
extern "C" void* vtbl_1417efb40[];
extern "C" void* vtbl_1417e1408[];
struct IAllocatorFunctor_1408195c0 {
    void** vtbl;
    void* alloc;
};
struct ScrapArray {
    void* unk0;
    unsigned* data;
    unsigned capacity;
    unsigned pad;
};
namespace {
struct FunctorInit {
    IAllocatorFunctor_1408195c0 f;
    __forceinline FunctorInit(void* a) {
        f.vtbl = vtbl_1417efb40;
        f.alloc = a;
    }
};

struct FunctorGrow {
    IAllocatorFunctor_1408195c0 f;
    __forceinline FunctorGrow(void* a) {
        f.vtbl = vtbl_1417efb40;
        f.alloc = a;
    }
    __forceinline ~FunctorGrow() {
        f.vtbl = vtbl_1417e1408;
    }
};

struct ScrapArrayScope {
    ScrapArray alloc;
    unsigned size;
    unsigned pad[3];

    __forceinline ScrapArrayScope(unsigned reserveCount /* src: GUESS (medium) */) {
        alloc.unk0 = nullptr;
        alloc.data = nullptr;
        alloc.capacity = 0;
        BSTArrayBase_ctor(&size);
        FunctorInit fn(&alloc);
        BSTArrayBase_InitialReserve(&size, &fn.f, reserveCount, 4);
    }

    __forceinline void push_back(unsigned val /* src: GUESS (medium) */) {
        FunctorGrow fn(&alloc);
        unsigned idx = BSTArrayBase_AddUninitialized(&size, &fn.f, alloc.capacity, 4);  // src: GUESS (medium)
        alloc.data[idx] = val;
    }

    __forceinline ~ScrapArrayScope() {
        if (alloc.data) {
            BSScrapArrayAllocator_Deallocate(&alloc);
            size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&size);
    }
};

struct HandleRef_1408195c0 {
    char* p;  // src: GUESS (medium) smart pointer slot
    __forceinline HandleRef_1408195c0() : p(nullptr) {}
    __forceinline ~HandleRef_1408195c0() {
        if (p) {
            char* base = p + 0x20;  // src: GUESS (medium) refcount block
            if (((_InterlockedExchangeAdd((volatile long*)(base + 8), -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)base)->DeleteThis();
            }
        }
    }
};
}
namespace {
struct RefPtr {
    char* p;
    RefPtr() : p(0) {}
    ~RefPtr() {
        if (p) {
            long* rc = (long*)&((TESObjectREFR*)p)->_refCount;
            if (((_InterlockedExchangeAdd(rc, -1) - 1) & 0x3ff) == 0)
                ((void (*)(void*))(*(const BSHandleRefObject_vtbl**)(&static_cast<BSHandleRefObject&>(*(TESObjectREFR*)p)))->DeleteThis)(&static_cast<BSHandleRefObject&>(*(TESObjectREFR*)p));  // class: GUESS (confidence: medium) (read, not recorded)
        }
    }
};
}
namespace {
// Struct_140819800_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140819800_entry {
    int targetHandle;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0xA0];
    unsigned short attackerCount;  // A4  src: GUESS (medium)
    unsigned char _pad_A6[0x2];
};
static_assert(sizeof(Struct_140819800_entry) == 0xA8, "Struct_140819800_entry layout");
}
namespace {
struct Entry_1408198e0 {
    unsigned char pad[0x18];
    float start;
    float dur;
};

struct ElemA8 {
    unsigned int h;
    int f04;
    float f08;
    int f0C;
    int f10;
    int f14;
    int f18;
    int f1C;
    uint64_t f20;
    int f28;
    int f2C;
    int f30;
    int f34;
    uint64_t f38;
    int f40;
    int f44;
    int f48;
    int f4C;
    uint64_t f50;
    int f58;
    int f5C;
    int f60;
    int f64;
    uint64_t f68;
    int f70;
    int f74;
    int f78;
    int f7C;
    uint64_t f80;
    float f88;
    float f8C;
    float f90;
    float f94;
    float f98;
    float f9C;
    int fA0;
    uint16_t fA4;
    uint16_t fA6;
};

struct Elem0C {
    unsigned int h;
    unsigned int f04;
    unsigned int f08;
};

struct Elem0C_B {
    unsigned int h;
    unsigned int f04;
    unsigned char f08;
    unsigned char f09;
    unsigned short f0A;
};

struct RefGuard {
    char* p;
    __forceinline RefGuard() : p(nullptr) {}
    __forceinline ~RefGuard() {
        if (p) {
            volatile long* rc = (volatile long*)(p + 0x28);
            if (((_InterlockedExchangeAdd(rc, -1) - 1) & 0x3FF) == 0) {
                void* sub = p + 0x20;
                ((NiRefObject*)sub)->DeleteThis();
            }
        }
    }
};

template <typename T>
struct BSTArray {
    T* data;
    uint64_t unk08;
    uint32_t size;
    uint32_t pad14;
};

__forceinline Elem0C* Find0C(BSTArray<Elem0C>* arr, unsigned int* key) {
    uint32_t idx = 0;
    if (arr->size) {
        Elem0C* base = arr->data;
        unsigned int k = *key;
        while (1) {
            Elem0C* cur = &base[idx];
            if (cur->h == k)
                return cur;
            if (++idx >= arr->size)
                break;
        }
    }
    return nullptr;
}

__forceinline ElemA8* FindA8(BSTArray<ElemA8>* arr, unsigned int* key) {
    uint32_t idx = 0;
    if (arr->size) {
        ElemA8* base = arr->data;
        unsigned int k = *key;
        while (1) {
            ElemA8* cur = &base[idx];
            if (cur->h == k)
                return cur;
            if (++idx >= arr->size)
                break;
        }
    }
    return nullptr;
}
}
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(unsigned* handle, char** out);  // 14017ed00
extern "C" bool CombatGroup_AddTarget(char* self, char* target);  // 140818870
extern "C" unsigned long long CombatGroup_AddMember(unsigned* self, long long* newObj);  // 140818f00
extern "C" void CombatGroup_AddSearchLocation(char* self, Entry_1408198e0* e, float dur, float start);  // 14081ec40
extern "C" void CombatGroup_AddSearchDoor(char* self, TESObjectREFR* key) throw(...);  // 14081f390
struct Pathing;
extern "C" int DAT_1420a3808, DAT_1420a3820;
extern "C" float DAT_1420a3850, DAT_1420a3910, DAT_1420a3928, DAT_1420a3940, DAT_1420a3958, DAT_1420a39e8, DAT_1420a3a00;
extern "C" unsigned DAT_1421a4280[];
extern "C" char* DAT_1431df300;
extern "C" Pathing* DAT_1431df208;
extern "C" void* DAT_1432543f0;
extern "C" void CombatGroup_CalculateDetectionLevel(char* self, char* entry);  // 140820f50
extern "C" bool ActorState_DoGetMoveModeBits(char* flags, unsigned bit);  // 1406e1530
extern "C" bool BaseExtraList_HasExtra(char* extra, unsigned type);  // 1401573e0
extern "C" float BGSWorldLocation_GetDistanceSquared(void* a, char* b);  // 1402a0ef0
extern "C" float CombatUtilities_CalculateDistanceSquared_6a770(Actor* actor, char* pos);  // 14086a770
extern "C" void Pathing_MakePathingLocation_d71a0(void* mgr, void* out, Actor* actor);  // 1404d71a0
extern "C" bool CombatUtilities_CheckNavmeshLocation(void* p, char* pos);  // 140869390
extern "C" void BSPathingLocation_dtor_b6ab0(void* p);  // 1411b6ab0
extern "C" unsigned long long CombatDialogueManager_StartDialogue_17110(void* mgr, Actor* actor, Actor* target, int type, int subtype, char interrupts, CombatController* combat);  // 140817110
extern "C" void CombatState_UpdateDetection(char* controller, Actor* target, DetectionState* result);  // 140857030
extern "C" float CombatUtilities_CalculateDistanceSquared_6a730(Actor* actor, Actor* target);  // 14086a730
// 14086a730
namespace {

struct Location {  // BGSWorldLocation
    float x, y, z, unk0C;
    void* space;  // 10
    __forceinline void Set(const Location& other) {
        x = other.x;
        y = other.y;
        z = other.z;
        space = other.space;
    }
};
const float kNever = -FLT_MAX;

struct Enemy {  // CombatTarget; the members' names src: FO4_PDB
    enum : unsigned short { kNoticed = 1 << 0,
                            kLost = 1 << 1 };  // src: GUESS (medium)
    unsigned actor;                     // 00  a handle
    int detectionLevel;                 // 04
    float stealthPoints;                // 08  until a sneaking player is noticed
    unsigned _pad_C;
    Location lastKnown;                 // 10
    Location lastDetected;              // 28
    Location lastSeen;                  // 40
    unsigned char unk58[0x18];          // 58
    Location lastDetectedEvent;         // 70  a noise, for example
    float lastSeenTime;                 // 88
    float lastDetectedTime;             // 8C
    float lastKnownTime;                // 90
    float lostTime;                     // 94
    float unk98;
    float lastDetectedEventTime;        // 9C
    unsigned detectingMember;           // A0  a handle: who knows most
    unsigned short unkA4;
    volatile unsigned short flags;  // A6

    __forceinline bool Is(unsigned short flag) const { return (flags & flag) != 0; }
    __forceinline void KnowPlace(const Location& place) {
        lastKnownTime = AITimer_fTimer;
        lastKnown.Set(place);
    }
    __forceinline void Lose() {
        if (Is(kLost)) return;
        flags |= kLost;
        lostTime = AITimer_fTimer;
        flags &= ~kNoticed;
    }
};
static_assert(sizeof(Enemy) == 0xA8, "combat target layout");

struct Group {  // CombatGroup
    unsigned char _pad_0[8];
    Enemy* enemies;  // 08  a BSTArray
    unsigned char _pad_10[8];
    unsigned enemyCount;  // 18
    unsigned char _pad_1C[0x14];
    unsigned memberCount;  // 30
    unsigned char _pad_34[0xA4];
    unsigned isSearching;  // D8  src: GUESS (medium)
};

__forceinline Enemy* Find(Group* group, const unsigned& handle) {
    for (unsigned i = 0; i < group->enemyCount; ++i)
        if (group->enemies[i].actor == handle) return &group->enemies[i];
    return nullptr;
}
__forceinline bool IsValid(unsigned handle) {
    using namespace refhandle;
    const TableEntry& entry = ((const TableEntry*)BSPointerHandleManager_5_HandleEntries)[handle & kIndexMask];
    return (entry.state & kInUse) && (entry.state & kAgeMask) == (handle & kAgeMask) &&
           *(const unsigned*)&((Struct_IsValid_object*)entry.object)->unk08 >> kOwnHandleShift == (handle & kIndexMask);
}
__forceinline float Square(float x) { return x * x; }

__forceinline void SetLevel(Group* group, Enemy* enemy, unsigned member, int level) {
    if (level >= enemy->detectionLevel) {
        enemy->detectionLevel = level;
        enemy->detectingMember = member;
    } else if (member == enemy->detectingMember || !IsValid(enemy->detectingMember)) {
        if (group->memberCount <= 1)
            enemy->detectionLevel = level;
        else
            CombatGroup_CalculateDetectionLevel((char*)group, (char*)enemy);
    }
}

// A sneaking one has to be noticed better.
__forceinline int NoticeThreshold(Actor* target) {
    const unsigned kSneaking = 1 << 9, kUnk10 = 1 << 10, kUnk1 = 1 << 1, kExtraA9 = 0xA9;
    char* const state = (char*)static_cast<ActorState*>(target);
    if (!ActorState_DoGetMoveModeBits(state, kSneaking) || ActorState_DoGetMoveModeBits(state, kUnk10)) return iCombatStealthPointDetectionThreshold;
    if (target->boolFlags & kUnk1) return iCombatStealthPointSneakDetectionThreshold;
    char* const lock = (char*)&target->extraList._lock;
    ((void (*)(char* lock))BSReadWriteLock_LockForRead)(lock);
    const bool hasExtra = BaseExtraList_HasExtra((char*)&target->extraList, kExtraA9);
    if (lock) ((void (*)(char* lock))BSReadWriteLock_UnlockForRead)(lock);
    return hasExtra ? iCombatStealthPointDetectionThreshold : iCombatStealthPointSneakDetectionThreshold;
}
// The level that counts: 0 as long as a sneaking one still has stealth points.
__forceinline int LevelOfNotice(Enemy* enemy, Actor* target) {
    const int level = enemy->detectionLevel;
    if (level <= 0 || enemy->stealthPoints <= 0.0f) return level;
    if (level <= NoticeThreshold(target)) return 0;
    enemy->stealthPoints = 0.0f;
    return level;
}

__forceinline void Detect(Enemy* enemy, const Location& place, bool isSeen) {
    enemy->lastDetectedTime = AITimer_fTimer;
    enemy->lastDetected.Set(place);
    enemy->flags |= Enemy::kNoticed;
    if (!isSeen) return;
    enemy->lastSeenTime = AITimer_fTimer;
    enemy->lastSeen.Set(place);
}

// For a while, and not too far away, the group still knows where a noticed enemy goes.
__forceinline void FollowNoticed(Enemy* enemy, Location& place) {
    const bool isRecent = AITimer_fTimer - enemy->lastDetectedTime < fCombatDetectionNoticedTimeLimit;
    const float limit = fCombatDetectionNoticedDistanceLimit;
    if (isRecent && BGSWorldLocation_GetDistanceSquared(&place, (char*)&enemy->lastDetected) < limit * limit) {
        enemy->KnowPlace(place);
        return;
    }
    if (place.space != enemy->lastKnown.space) enemy->KnowPlace(place);
    enemy->flags &= ~Enemy::kNoticed;
}

__forceinline void UpdateLost(Enemy* enemy) {
    if (!enemy->Is(Enemy::kLost) && AITimer_fTimer - enemy->lastKnownTime > fCombatDetectionLostTimeLimit) {
        enemy->Lose();
    } else if (enemy->Is(Enemy::kLost) && enemy->Is(Enemy::kNoticed)) {
        enemy->lostTime = kNever;
        enemy->flags &= ~Enemy::kLost;
    }
}

// Nobody is where the enemy was thought to be.
__forceinline void CheckKnownPlace(Enemy* enemy, Actor* member, Actor* target, bool isInvisibleNow) {
    const int kInvisibility = 0x36;
    if (isInvisibleNow && !(enemy->Is(Enemy::kNoticed) && static_cast<ActorValueOwner*>(target)->GetActorValue(kInvisibility) <= 0.0f)) return enemy->Lose();
    if (enemy->Is(Enemy::kNoticed)) return;
    const float limit = fCombatDetectionLostCheckNoticedDistance;
    if (!(CombatUtilities_CalculateDistanceSquared_6a770(member, (char*)&enemy->lastKnown) < limit * limit)) return;
    char here[88];  // a BSPathingLocation
    Pathing_MakePathingLocation_d71a0(Pathing_pInstance, here, member);
    if (CombatUtilities_CheckNavmeshLocation(here, (char*)&enemy->lastKnown)) enemy->Lose();
    BSPathingLocation_dtor_b6ab0(here);
}

// Something else has been noticed, a noise for example: not more often than once a second, and not at the same place.
__forceinline void NoteEvent(Group* group, Enemy* enemy, const DetectionState* detected, void* space) {
    const clib::NiPoint3& place = detected->detectedEventLocationX;
    if (detected->level != 0 || !(AITimer_fTimer - enemy->lastDetectedEventTime > 1.0f)) return;
    Location& last = enemy->lastDetectedEvent;
    const float kNear = 64.0f;
    if (!(Square(last.y - place.y) + Square(last.x - place.x) + Square(last.z - place.z) > kNear * kNear)) return;
    enemy->lastDetectedEventTime = AITimer_fTimer;
    last.x = place.x;
    last.y = place.y;
    last.z = place.z;
    last.space = space;
    const float maximum = fCombatStealthPointDetectedEventMaxValue;
    if (!(enemy->stealthPoints < maximum)) enemy->stealthPoints = maximum;
    const float kSearchRadius = 40.0f;
    if (group->isSearching) ((void (*)(char* a1, char* pos, float radius, float minTime))CombatGroup_AddSearchLocation)((char*)group, (char*)&last, kSearchRadius, kNever);
}

}
namespace {
// Struct_14081a690_elem: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14081a690_elem {
    unsigned int targetHandle;                 // 00  src: GUESS (medium)
    int detectionLevel;                          // 04  src: GUESS (medium)
    float stealthPoints;                        // 08  src: GUESS (low)
    unsigned char _pad_C[0x80];
    float outFloat;  // 8C  src: GUESS (low)
    unsigned char _pad_90[0x16];
    unsigned char flags;  // A6  src: GUESS (medium)
    unsigned char _pad_A7[0x1];
};
static_assert(sizeof(Struct_14081a690_elem) == 0xA8, "Struct_14081a690_elem layout");
}
namespace {
// Struct_14081a690_outFlags: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14081a690_outFlags {
    unsigned char unk00;  // 00
    unsigned char _pad_1[0x7];
};
static_assert(sizeof(Struct_14081a690_outFlags) == 0x8, "Struct_14081a690_outFlags layout");
}
namespace {
// Struct_14081a790_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14081a790_entry {
    unsigned int targetHandle;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0xA2];
    unsigned char flags;  // A6  src: GUESS (medium)
    unsigned char _pad_A7[0x1];
};
static_assert(sizeof(Struct_14081a790_entry) == 0xA8, "Struct_14081a790_entry layout");
}
namespace {
// Struct_14081a800_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14081a800_entry {
    unsigned int targetHandle;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0xA2];
    char flags;  // A6  src: GUESS (medium)
    unsigned char _pad_A7[0x1];
};
static_assert(sizeof(Struct_14081a800_entry) == 0xA8, "Struct_14081a800_entry layout");
}
namespace {
// Struct_14081a870_record: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14081a870_record {
    unsigned int targetHandle;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    float stealthPoints;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_14081a870_record) == 0x10, "Struct_14081a870_record layout");
}
namespace {
// Struct_14081aa10_items_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14081aa10_items_el {
    unsigned char targetRecord[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char _pad_8[0xA0];
};
static_assert(sizeof(Struct_14081aa10_items_el) == 0xA8, "Struct_14081aa10_items_el layout");
}
namespace {
// Struct_14081aa10_out: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14081aa10_out {
    unsigned int x;                 // 00  src: GUESS (medium)
    unsigned int y;                 // 04  src: GUESS (medium)
    unsigned int z;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* locationSpace;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14081aa10_out) == 0x18, "Struct_14081aa10_out layout");
}
namespace {
// Struct_14081aa10_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14081aa10_entry {
    unsigned int targetHandle;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0xC];
    unsigned int lastNoticedX;                 // 10  src: GUESS (low)
    unsigned int lastNoticedY;                 // 14  src: GUESS (low)
    unsigned int unk18;                 // 18
    unsigned char _pad_1C[0x4];
    void* lastNoticedSpace;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_14081aa10_entry) == 0x28, "Struct_14081aa10_entry layout");
}
// sub_14081ad90 -- maximum over the 0xA8-byte records at *(this+8) (count at +0x18) of a per-record value: the record's counter (+4),
// forced to 0 when it is positive and either its timer (+8) is above zero or flag bit 1 at +0xa6 is set; starts from -1000.
namespace {
__forceinline bool bit1(unsigned char v) { return (v >> 1) & 1; }
struct Rec_14081ad90 {
    int pad0;
    int cnt;
    float timer;
    char pad[0x9A];
    unsigned char flags;  // +A6
    char pad2[1];
};
static_assert(sizeof(Rec_14081ad90) == 0xA8, "size of a record");
}
// Opaque_14081b5a0_pos: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14081b5a0_pos;
// 1402a0ef0
namespace {
__forceinline void release_ref(char* p) {
    if ((((_InterlockedExchangeAdd((volatile long*)(p + 0x28), -1)) - 1) & 0x3ff) == 0)
        ((NiRefObject*)(p + 0x20))->DeleteThis();
}
struct RefGuard_14081b5a0 {
    char* p;
    __forceinline ~RefGuard_14081b5a0() {
        if (p)
            release_ref(p);
    }
};
}
// Opaque_14081b960_excludeRef: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14081b960_excludeRef;
// Opaque_14081b960_scoreTarget: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14081b960_scoreTarget;
namespace {
// Struct_14081b960_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14081b960_entry {
    unsigned char _pad_0[0xA4];
    short attackerCount;  // A4  src: GUESS (medium)
    unsigned char _pad_A6[0x2];
};
static_assert(sizeof(Struct_14081b960_entry) == 0xA8, "Struct_14081b960_entry layout");
}
extern "C" float DAT_1417ed6a8;
namespace {
// Drops one reference; frees the object when the count reaches zero.
__forceinline void release_ref_14081b960(char* refBase /* src: GUESS (medium) */) {
    if ((_InterlockedDecrement((volatile long*)(refBase + 0x28)) & 0x3FF) == 0)
        ((NiRefObject*)(refBase + 0x20))->DeleteThis();
}
}
struct PlayerCharacter;
// Opaque_14081bac0_origin: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14081bac0_origin;
extern "C" PlayerCharacter* DAT_143230778;
namespace {
// Struct_14081cbc0_unkB8: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14081cbc0_unkB8 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x10];          // 08  src: SHAPE (embedded object: address only)
    unsigned char unk18[0x8];           // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14081cbc0_unkB8) == 0x20, "Struct_14081cbc0_unkB8 layout");
}
namespace {
// Struct_14081cbc0_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14081cbc0_obj {
    unsigned char _pad_0[0xB8];
    Struct_14081cbc0_unkB8* unkB8;  // B8
};
static_assert(sizeof(Struct_14081cbc0_obj) == 0xC0, "Struct_14081cbc0_obj layout");
}
// 1402676c0
namespace {
struct RefGuard_14081cbc0 {
    char* p;
    ~RefGuard_14081cbc0() {
        if (p && ((_InterlockedExchangeAdd((volatile long*)(p + 0x28), -1) - 1) & 0x3FF) == 0)
            ((NiRefObject*)(p + 0x20))->DeleteThis();
    }
};
}
namespace {
// Struct_14081cd70_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14081cd70_obj {
    unsigned char _pad_0[0x20];
    unsigned char refObject[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char refCount[0xC0];          // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int boolBits;                 // E8  src: GUESS (low) (field of Actor)
};
static_assert(sizeof(Struct_14081cd70_obj) == 0xEC, "Struct_14081cd70_obj layout");
}
namespace {
// Struct_14081d020_ref2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14081d020_ref2 {
    unsigned char _pad_0[0x28];
    int refCount;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_14081d020_ref2) == 0x2C, "Struct_14081d020_ref2 layout");
}
namespace {
// Struct_14081d020_ref3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14081d020_ref3 {
    unsigned char _pad_0[0x28];
    int refCount;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_14081d020_ref3) == 0x2C, "Struct_14081d020_ref3 layout");
}
namespace {
// Struct_14081d020_v34: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14081d020_v34 {
    unsigned char _pad_0[0x80];
    int refCount;  // 80  src: GUESS (low) (field of BSPathingLOSGridMap)
};
static_assert(sizeof(Struct_14081d020_v34) == 0x84, "Struct_14081d020_v34 layout");
}
namespace {
// Struct_14081d020_v64: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14081d020_v64 {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14081d020_v64) == 0xC, "Struct_14081d020_v64 layout");
}
namespace {
// Struct_14081d020_unk20_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14081d020_unk20_el {
    unsigned int memberHandle;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x8];
};
static_assert(sizeof(Struct_14081d020_unk20_el) == 0xC, "Struct_14081d020_unk20_el layout");
}
namespace {
// Struct_14081d020_data_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14081d020_data_el {
    unsigned char pathingLocation[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char _pad_8[0x28];
};
static_assert(sizeof(Struct_14081d020_data_el) == 0x30, "Struct_14081d020_data_el layout");
}
namespace {
// Struct_14081d020_v10: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14081d020_v10 {
    unsigned char _pad_0[0x104];
    unsigned int targetHandle;  // 104  src: GUESS (low)
};
static_assert(sizeof(Struct_14081d020_v10) == 0x108, "Struct_14081d020_v10 layout");
}
namespace {
// Struct_14081d020_refr: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14081d020_refr {
    unsigned char _pad_0[0xA4];
    unsigned char searchFlags[0x4];  // A4  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_14081d020_refr) == 0xA8, "Struct_14081d020_refr layout");
}
namespace {
// Struct_14081d020_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14081d020_p {
    unsigned char _pad_0[0x2];
    unsigned char flags;  // 02  src: GUESS (medium)
};
static_assert(sizeof(Struct_14081d020_p) == 0x3, "Struct_14081d020_p layout");
}
// Opaque_14081d020_v63: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14081d020_v63;
namespace {
// Struct_14081d020_cur: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14081d020_cur {
    unsigned int targetHandle;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x88];
    float lastSeenTime;  // 8C  src: GUESS (low)
};
static_assert(sizeof(Struct_14081d020_cur) == 0x90, "Struct_14081d020_cur layout");
}
namespace {
struct Table;
struct Self;
struct T;
struct Source;
struct IAllocatorFunctor_14081d020 {
    void* vftbl;
    void* alloc;
};
struct ScrapArray_14081d020 {
    void* unk0;
    void* data;
    unsigned int cap;
    unsigned int pad14;
    unsigned int size;
    unsigned int pad1C;
};
struct EventData {
    char* ref1;
    char* ref2;
    int val;
    int pad;
};
struct PosData {
    float x;
    float y;
    float z;
    float padC;
    uint64_t unk10;
};
struct PathObj {
    float x;
    float y;
    float z;
    char padC[0x14];
    uint64_t unk20;
    uint64_t unk28;
};
struct EHGuard {
    ~EHGuard() { _ReadWriteBarrier(); }
};
}
extern "C" void* MemoryManager_Allocate_0b9f0(unsigned long long size);  // 14010b9f0
extern "C" Table* ScriptEventSourceHolder_ctor(Table* self);  // 1401acfc0
extern "C" bool BGSWorldLocation_GetCellOrWorld(void* self, void* a2, void* a3);  // 1402a0e50
extern "C" unsigned char BGSWorldLocation_IsLocationLoaded(long long self);  // 1402a0e90
extern "C" void BSTEventSource_Event_SendEvent_64b70(Source* src, void* evt);  // 140564b70
extern "C" unsigned char Actor_IsWaitingOnPath(void* self);  // 1406a6960
extern "C" bool Actor_DidPathingFail(void* self);  // 1406a69e0
extern "C" long long Actor_GetCombatState(void* self);  // 1406c90b0
extern "C" void* CombatGroup_FindRandomMember(char* self, char* a2);  // 14081bc10
extern "C" void CombatGroup_UpdateSearchLocations(char* self);  // 14081dac0
extern "C" void CombatGroup_StartSearch(char* self);  // 14081db80
extern "C" void CombatGroup_ComputeSearchArea(char* self);  // 14081e070
extern "C" void CombatGroup_BuildSearchTeleportDoorArray(char* self);  // 14081e850
extern "C" void CombatGroup_ClearSearch(char* self);  // 14081e910
extern "C" long long* BSTSmartPointer_assign_229b0(long long* self, long long newp);  // 1408229b0
extern "C" void* BSPathingLocation_ctor_b6600(void* dst, const void* src);  // 1411b6600
extern "C" bool BSPathingLocation_ResolveNavMeshInfo_b70b0(char* a);  // 1411b70b0
extern "C" bool BSPathing_ComputeLineOfSightMap(Pathing* a1, char** srcRef, char* items, char* a4);  // 1411bb650
extern "C" void BSPathingLOSGridMap_Initialize(char* self, void* sourceLocation, float searchRadius);  // 1412002f0
extern "C" void sub_141200530(BSPathingLOSGridMap* self);
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" void dtor_14173f650();
extern "C" float DAT_1417ed6a0;
extern "C" float DAT_1417f4248;
extern "C" float DAT_1417ff7d0;
extern "C" float DAT_1417ff7dc;
extern "C" float DAT_141814590;
extern "C" float DAT_141820e34;
extern "C" float DAT_1420a3a18;
extern "C" float DAT_1420a3a30;
extern "C" float DAT_1420a3a48;
extern "C" char DAT_14219f250[];
extern "C" char DAT_14219f510[];
extern "C" int DAT_1421a0590;
extern "C" unsigned int _tls_index;
namespace {
__forceinline void ReleaseRef20(char* p) {
    if (p) {
        char* rc = p + 0x20;
        if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)rc)->_refCount, -1) - 1) & 0x3FF) == 0) {
            ((NiRefObject*)rc)->DeleteThis();
        }
    }
}
}
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
namespace {
// Struct_14081e070_unk120_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14081e070_unk120_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x18];
};
static_assert(sizeof(Struct_14081e070_unk120_el) == 0x20, "Struct_14081e070_unk120_el layout");
}
namespace {
// Struct_14081e070_unk20_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14081e070_unk20_el {
    unsigned int unk00;  // 00
    unsigned char _pad_4[0x8];
};
static_assert(sizeof(Struct_14081e070_unk20_el) == 0xC, "Struct_14081e070_unk20_el layout");
}
namespace {
// Struct_14081e070_base: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14081e070_base {
    float positionX;                        // 00  src: GUESS (medium)
    float positionY;                        // 04  src: GUESS (medium)
    float positionZ;                        // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned long long space;           // 10  src: GUESS (medium)
    float startTime;                        // 18  src: GUESS (medium)
    float duration;                        // 1C  src: GUESS (medium)
};
static_assert(sizeof(Struct_14081e070_base) == 0x20, "Struct_14081e070_base layout");
}
namespace {
// Struct_14081e070_dst: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14081e070_dst {
    float weight;  // 00  src: GUESS (low)
    unsigned char _pad_4[0x4];
    float positionX;                        // 08  src: GUESS (medium)
    float positionY;                        // 0C  src: GUESS (medium)
    float positionZ;                        // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    unsigned long long space;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_14081e070_dst) == 0x20, "Struct_14081e070_dst layout");
}
namespace {
// Struct_14081e070_posInfo: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14081e070_posInfo {
    float positionX;                        // 00  src: GUESS (medium)
    float positionY;                        // 04  src: GUESS (medium)
    float positionZ;                        // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned long long space;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14081e070_posInfo) == 0x18, "Struct_14081e070_posInfo layout");
}
namespace {
// Struct_14081e070_cur: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_14081e070_cur {
    float positionY;                        // 00  src: GUESS (medium)
    float positionZ;                        // 04  src: GUESS (medium)
    unsigned char _pad_8[0x4];
    unsigned char space[0x4];  // 0C  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char _pad_10[0x10];
};
static_assert(sizeof(Struct_14081e070_cur) == 0x20, "Struct_14081e070_cur layout");
}
namespace {
// Struct_14081e070_hObj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14081e070_hObj {
    unsigned char _pad_0[0x1A];
    char formType;  // 1A  src: GUESS (medium)
};
static_assert(sizeof(Struct_14081e070_hObj) == 0x1B, "Struct_14081e070_hObj layout");
}
namespace {
// Struct_14081e070_lastElem: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14081e070_lastElem {
    unsigned char _pad_0[0x8];
    float positionX;                        // 08  src: GUESS (medium)
    float positionY;                        // 0C  src: GUESS (medium)
    float positionZ;                        // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_14081e070_lastElem) == 0x18, "Struct_14081e070_lastElem layout");
}
namespace {
// Struct_14081e070_best: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14081e070_best {
    unsigned char _pad_0[0x8];
    unsigned int searchCenterX;                 // 08  src: GUESS (medium)
    float positionY;                        // 0C  src: GUESS (medium)
    float positionZ;                        // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    unsigned long long bestHandle;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_14081e070_best) == 0x20, "Struct_14081e070_best layout");
}
namespace {
// Struct_14081e070_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of CombatGroup at the same offsets
struct Struct_14081e070_self {
    unsigned char _pad_0[0x20];
    Struct_14081e070_unk20_el* memberArray;  // 20
    unsigned char _pad_28[0x8];
    unsigned int memberCount;  // 30  src: GUESS (medium)
    unsigned char _pad_34[0xCC];
    float searchCenterX;                       // 100  src: GUESS (medium)
    float searchCenterY;                       // 104  src: GUESS (medium)
    float searchCenterZ;                       // 108  src: GUESS (medium)
    unsigned char _pad_10C[0x4];
    Struct_14081e070_hObj* searchCenterSpace;      // 110
    float searchRadius;                       // 118
    unsigned char _pad_11C[0x4];
    Struct_14081e070_unk120_el* searchLocations;  // 120
    unsigned char _pad_128[0x8];
    unsigned int searchLocationCount;  // 130  src: GUESS (medium)
    unsigned char _pad_134[0x4];
};
static_assert(sizeof(Struct_14081e070_self) == 0x138, "Struct_14081e070_self layout");
}
namespace {
struct IAllocatorFunctor_14081e070 {
    void* vtbl;
    void* alloc;
};

struct ScrapArray_14081e070 {
    void* allocator;
    char* data;
    unsigned cap;
    unsigned pad;
    unsigned size;
    unsigned pad2;
};
}
extern "C" void QuickSortEntriesDescending(ScrapArray_14081e070* arr, void* cmp, unsigned low, unsigned high);  // 1408222a0
extern "C" void MemSwapViaTemp(void* a, void* b, void* c, unsigned n);  // 140ce0f40
extern "C" float DAT_141b5bdb0;
extern "C" float DAT_141b5bdd0;
extern "C" float DAT_1420a3a60;
extern "C" float DAT_1420a3a78;
extern "C" float DAT_1420a3a90;
extern "C" float DAT_1420a3aa8;
extern "C" float DAT_1420a3ac0;
extern "C" float DAT_1420a3ad8;
namespace {
struct ScrapArrayGuard {
    ScrapArray_14081e070 arr;
    __forceinline ScrapArrayGuard() {
        arr.allocator = nullptr;
        arr.data = nullptr;
        arr.cap = 0;
        ((char* (*)(char* a))BSTArrayBase_ctor)((char*)&arr.size);
    }
    __forceinline ~ScrapArrayGuard() {
        if (arr.data) {
            ((void (*)(ScrapArray_14081e070* arr))BSScrapArrayAllocator_Deallocate)(&arr);
            arr.size = 0;
        }
        ((void (*)())BSTArrayBase_dtor_e0ca0)();
    }
};
}
// 14081e850
namespace {
struct Tmp {
    float v[4];
    long long q;
};
}
extern "C" unsigned long long sub_1404da410(Pathing* a, void* b, void* c, float d, void* e) throw(...);
// 140ce11f0: known: BSScrapArray::Clear
namespace {
struct Frame {
    unsigned long long lo;
    void** arr;
    unsigned v5;
    unsigned pad;
    unsigned count;
};
}
namespace {
struct UnlockGuard {
    unsigned* p;
    ~UnlockGuard() {
        if (p) BSReadWriteLock_UnlockForRead(p);
    }
};
}
struct NiPoint3;
// Opaque_14081eb60_query: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14081eb60_query;
namespace {
// Struct_14081eb60_rec: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14081eb60_rec {
    unsigned char _pad_0[0x1C];
    int unk1C;  // 1C
};
static_assert(sizeof(Struct_14081eb60_rec) == 0x20, "Struct_14081eb60_rec layout");
}
extern "C" float BGSWorldLocation_GetModifiedDistanceSquared(const void* rec, const void* arg, const NiPoint3* out);  // 1402a0fa0
extern "C" float DAT_1420a3be0;
namespace {
struct LockGuard_14081eb60 {
    void* p;  // src: GUESS (medium)
    ~LockGuard_14081eb60() {
        if (p) BSReadWriteLock_UnlockForRead(p);
    }
};
}
// Opaque_14081eec0_h2Ref: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14081eec0_h2Ref;
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(void* handle, void* out);  // 14017ebe0
extern "C" int ResolveHandleToBaseRef(void* entry, void* outRef);  // 140191aa0
extern "C" void* TESObjectREFR_GetTeleport(TESObjectREFR* a);  // 140301090
extern "C" char sub_1408567a0(void* a1, void* a2);
extern "C" char CombatUtilities_CanActorExistInSpace(Actor* a1, void* a2);  // 140868f80
extern "C" unsigned int DAT_1420a3ca0;
namespace {

struct Entry_14081eec0 {
    unsigned int h1;  // src: GUESS (low) (handle at entry +0)
    unsigned int h2;  // src: GUESS (low) (handle at entry +4)
    unsigned char b8;  // src: GUESS (low) (flag byte at +8, compared to DAT_1420a3ca0)
    unsigned char b9;  // src: GUESS (low) (flag byte at +9, must be 0)
    unsigned char bA;  // src: GUESS (low) (flag byte at +10, must be 0)
    unsigned char bB;  // src: GUESS (low) (padding/unused byte at +11)
};

struct Vec3 {
    float x, y, z;
};

struct BoundObj {
    float x;  // src: GUESS (low) (position/bound component)
    float y;  // src: GUESS (low) (position/bound component)
    float z;  // src: GUESS (low) (position/bound component)
    unsigned int pad;
    uint64_t q10;
};

struct RefGuard_14081eec0 {
    char* p;  // src: GUESS (medium) (resolved ref pointer, released in dtor)
    __forceinline RefGuard_14081eec0(unsigned* h) : p(nullptr) {
        BSPointerHandleManagerInterface_GetSmartPointer(h, &p);
    }
    __forceinline ~RefGuard_14081eec0() {
        if (p) {
            char* rc = p + 0x20;  // src: GUESS (medium) (refcount block at +0x20)
            if (((_InterlockedExchangeAdd((volatile long*)(rc + 8), -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rc)->DeleteThis();
            }
        }
    }
};

}
extern "C" Struct_14081f450* CombatGroup_GetCombatSearchDoor(char* self, TESObjectREFR* ref);  // 14081f240
// CombatState in sub_14081f4d0: the class is taken from the objects it is assigned from or passed to; src: GUESS (confidence: medium)
namespace {
// Struct_14081f4d0_proc: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14081f4d0_proc {
    unsigned char _pad_0[0x8];
    char* state;  // 08  src: GUESS (low) (field of CombatController)
};
static_assert(sizeof(Struct_14081f4d0_proc) == 0x10, "Struct_14081f4d0_proc layout");
}
namespace {
// Struct_14081f4d0_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14081f4d0_entry {
    unsigned char _pad_0[0x4];
    float playerStrength;                        // 04  src: GUESS (low)
    float combatStrength;                        // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_14081f4d0_entry) == 0x10, "Struct_14081f4d0_entry layout");
}
extern "C" unsigned int CombatController_IsFleeing(char* a);  // 140561300
extern "C" float Actor_GetCachedDPS(char* self);  // 14068c020
extern "C" float DAT_1417e2820;
extern "C" float DAT_1420a51b0;
namespace {

struct ActorRefGuard {
    char* p;
    __forceinline ActorRefGuard() : p(nullptr) {}
    __forceinline ~ActorRefGuard() {
        if (p) {
            char* base = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)base)->_refCount, -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)base)->DeleteThis();
            }
        }
    }
};

}
extern "C" bool AIProcess_TestLowProcessFlagsBit2(void* member /* src: GUESS (low) ref+0xf8 member passed by value */);  // 1406e9840
// 1406e9840
namespace {
struct RefPtr_14081f790 {
    char* p;  // src: GUESS (medium) refcounted object pointer
    RefPtr_14081f790() : p(0) {}
    ~RefPtr_14081f790() {
        if (p) {
            long* rc = (long*)&((TESObjectREFR*)p)->_refCount;
            // release: drop refcount, destroy when the low 10 bits reach zero
            if (((_InterlockedExchangeAdd(rc, -1) - 1) & 0x3ff) == 0)
                ((void (*)(void*))(*(const BSHandleRefObject_vtbl**)(&static_cast<BSHandleRefObject&>(*(TESObjectREFR*)p)))->DeleteThis)(&static_cast<BSHandleRefObject&>(*(TESObjectREFR*)p));  // class: GUESS (confidence: medium) (read, not recorded)
        }
    }
};
}
namespace {
// Struct_14081f830_ref: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14081f830_ref {
    unsigned char _pad_0[0x160];
    char* cell;  // 160  src: GUESS (low)
};
static_assert(sizeof(Struct_14081f830_ref) == 0x168, "Struct_14081f830_ref layout");
}
namespace {
// Struct_14081f830_cell_unk08: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_14081f830_cell::unk08; class not known)
struct Struct_14081f830_cell_unk08 {
    unsigned char _pad_0[0x74];
    float unk74;  // 74
};
static_assert(sizeof(Struct_14081f830_cell_unk08) == 0x78, "Struct_14081f830_cell_unk08 layout");
}
namespace {
// Struct_14081f830_cell: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14081f830_cell {
    unsigned char _pad_0[0x8];
    Struct_14081f830_cell_unk08* state;  // 08  src: GUESS (low) (field of CombatController)
};
static_assert(sizeof(Struct_14081f830_cell) == 0x10, "Struct_14081f830_cell layout");
}
namespace {
// Struct_14081f830_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14081f830_entry {
    unsigned char _pad_0[0x8];
    float weight;  // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_14081f830_entry) == 0x10, "Struct_14081f830_entry layout");
}
namespace {
struct RefRel {
    char* refPtr;  // src: GUESS (medium)
    ~RefRel() {
        if (((_InterlockedExchangeAdd((volatile long*)&((Struct_RefRel_refPtr*)refPtr)->unk28[0], -1) - 1) & 0x3FF) == 0)
            ((NiRefObject*)&((Struct_RefRel_refPtr*)refPtr)->unk20[0])->DeleteThis();
    }
};
}
namespace {
// Struct_14081fac0_e_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14081fac0_e_2 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x1];           // 08  src: SHAPE (embedded object: address only)
    unsigned char unk09[0x1];           // 09  src: SHAPE (embedded object: address only)
    unsigned char unk0A[0x6];           // 0A  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14081fac0_e_2) == 0x10, "Struct_14081fac0_e_2 layout");
}
namespace {
// Struct_14081fac0_e: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14081fac0_e {
    unsigned char _pad_0[0x4];
    unsigned int unk04;  // 04
    unsigned char _pad_8[0x98];
    unsigned int refHandle;  // A0  src: GUESS (low)
};
static_assert(sizeof(Struct_14081fac0_e) == 0xA4, "Struct_14081fac0_e layout");
}
extern "C" void BGSWorldLocation_SaveGame(void* self, BGSSaveGameBuffer* stream);  // 1402a1070
extern "C" void BGSSaveGameBuffer_SaveFormID_39b00(BGSSaveGameBuffer* buf, char* ref, int a3);  // 140639b00
extern "C" void BGSSaveGameBuffer_SaveDataEndian(BGSSaveGameBuffer* buf, const void* src, unsigned n, unsigned n2, int a5);  // 140639f00
extern "C" void AITimer_SaveGame(float* self, BGSSaveGameBuffer* stream);  // 140736e90
extern "C" void AITimeStamp_SaveGame(float* self, BGSSaveGameBuffer* stream);  // 140736f90
extern "C" char* PathingStreamSaveGame_ctor(char* a, char* b);  // 1407ac290
extern "C" void PathingStreamSaveGame_dtor(void** a);  // 1407ac2b0
// 1407ac2b0
namespace {

// TESObjectREFR reference count: BSHandleRefObject at +0x20, count (low 10 bits) at +0x28.
__forceinline void RefRelease(char* ref /* src: GUESS (high) */) {
    char* h = ref + 0x20;  // src: GUESS (high)
    if (((_InterlockedExchangeAdd((volatile long*)(h + 8), -1) - 1) & 0x3ff) == 0)
        ((NiRefObject*)h)->DeleteThis();
}

__forceinline void Write(char* buf /* src: GUESS (high) */, const void* src /* src: GUESS (high) */, unsigned n /* src: GUESS (high) */) {
    BGSSaveGameBuffer_SaveDataEndian((BGSSaveGameBuffer*)buf, src, n, n, 0);
}

// handle -> NiPointer<ref> (sub_14018ff80), write its form id, release
__forceinline void WriteActorHandle(char* buf /* src: GUESS (high) */, unsigned handle /* src: GUESS (high) */) {
    unsigned h = handle;  // src: GUESS (medium)
    char* ref = nullptr;  // src: GUESS (medium)
    ((bool (*)(unsigned* handle, char** out))BSPointerHandleManagerInterface_GetSmartPointer_8ff80)(&h, &ref);
    BGSSaveGameBuffer_SaveFormID_39b00((BGSSaveGameBuffer*)buf, ref, 0);
    if (ref)
        RefRelease(ref);
}

// same through sub_14017ebe0
__forceinline void WriteRefHandle(char* buf /* src: GUESS (high) */, unsigned handle /* src: GUESS (high) */) {
    unsigned h = handle;  // src: GUESS (medium)
    char* ref = nullptr;  // src: GUESS (medium)
    ((bool (*)(unsigned* handle, char** out))BSPointerHandleManagerInterface_GetSmartPointer)(&h, &ref);
    BGSSaveGameBuffer_SaveFormID_39b00((BGSSaveGameBuffer*)buf, ref, 0);
    if (ref)
        RefRelease(ref);
}

__forceinline unsigned ArraySize(char* arr /* src: GUESS (high) */) {
    return arr ? *(unsigned*)(arr + 0x10) : 0;
}

struct SaveVisitor {  // retail rbp+0x07, 0x10 bytes: {vtable, buffer}
    void* vtbl;
    void* buf;
    __forceinline SaveVisitor(char* b /* src: GUESS (high) */) { PathingStreamSaveGame_ctor((char*)this, b); }
    __forceinline ~SaveVisitor() { PathingStreamSaveGame_dtor((void**)this); }
};

}
namespace {
// Struct_1408201b0_self_2: the part of an object this function uses; src: SHAPE (a view, used as CombatGroup by the code it comes from or goes to, field names from there)
struct Struct_1408201b0_self_2 {
    unsigned char _pad_0[0x8];
    unsigned char targetArray[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1408201b0_self_2) == 0x10, "Struct_1408201b0_self_2 layout");
}
namespace {
// Struct_1408201b0_arr3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408201b0_arr3 {
    unsigned char _pad_0[0x8];
    unsigned char locationCapacity[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char locationCount[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1408201b0_arr3) == 0x18, "Struct_1408201b0_arr3 layout");
}
namespace {
// Struct_1408201b0_arr4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408201b0_arr4 {
    unsigned char _pad_0[0x8];
    unsigned char doorCapacity[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char doorCount[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1408201b0_arr4) == 0x18, "Struct_1408201b0_arr4 layout");
}
namespace {
// Struct_1408201b0_newObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408201b0_newObj {
    unsigned char _pad_0[0x80];
    unsigned char refCount[0x8];  // 80  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of BSPathingLOSGridMap)
};
static_assert(sizeof(Struct_1408201b0_newObj) == 0x88, "Struct_1408201b0_newObj layout");
}
namespace {
// Struct_1408201b0_oldObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408201b0_oldObj {
    unsigned char _pad_0[0x80];
    unsigned char refCount[0x8];  // 80  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of BSPathingLOSGridMap)
};
static_assert(sizeof(Struct_1408201b0_oldObj) == 0x88, "Struct_1408201b0_oldObj layout");
}
namespace {
// Struct_1408201b0_refr1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408201b0_refr1 {
    unsigned char _pad_0[0x28];
    unsigned int refCount;  // 28  src: GUESS (medium)
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_1408201b0_refr1) == 0x30, "Struct_1408201b0_refr1 layout");
}
extern "C" unsigned* CreateRefHandle(unsigned* outHandle, long long refr);  // 14017e640
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" TESForm* BGSWorldLocation_LoadGame(char* self, BGSLoadGameBuffer* buf);  // 1402a10c0
extern "C" void AITimer_LoadGame(float* self, BGSLoadGameBuffer* stream);  // 140736f20
extern "C" void AITimeStamp_LoadGame(float* self, long long apLoadGameBuffer);  // 140736ff0
extern "C" char* PathingStreamLoadGame_ctor(char* a, char* b);  // 1407abae0
extern "C" void PathingStreamLoadGame_dtor(void** a);  // 1407abb00
extern "C" unsigned char ArrayResizeToCount(void* self, unsigned want);  // 140823170
extern "C" bool BSTArrayHeapAllocator_Allocate(void** arr, unsigned want, int elemSize);  // 140ce0cd0
extern "C" bool BSTArrayHeapAllocator_Reallocate(void** arr, unsigned want, unsigned front, unsigned gap, unsigned tail, unsigned elemSz);  // 140ce0d50
extern "C" BSPathingLOSGridMap* BSPathingLOSGridMap_ctor(char* self);  // 141200230
extern "C" void* RTDynamicCast_a97da(void* ptr, long vfDelta, void* srcType, void* dstType, int isReference);  // 1415a97da
extern "C" char desc_1420db9f8[];
extern "C" char desc_1420de278[];
extern "C" char desc_1420df628[];
namespace {

struct AllocatedObj {
    char pad[0x88];
    static void* operator new(size_t sz) {
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        }
        return ((void* (*)(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*) noexcept {}
    __forceinline AllocatedObj() {
        BSPathingLOSGridMap_ctor(reinterpret_cast<char*>(this));
    }
};

struct StreamWrap {
    void* data[2];
    __forceinline StreamWrap(char* s) {
        PathingStreamLoadGame_ctor(reinterpret_cast<char*>(this), s);
    }
    __forceinline ~StreamWrap() {
        PathingStreamLoadGame_dtor(data);
    }
};

}
namespace {
// Struct_140820ab0_ref3: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140820ab0_ref3 {
    unsigned char _pad_0[0x160];
    void* combatController;  // 160  src: GUESS (medium)
};
static_assert(sizeof(Struct_140820ab0_ref3) == 0x168, "Struct_140820ab0_ref3 layout");
}
// Opaque_140820ab0_p380: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140820ab0_p380;
namespace {
// Struct_140820ab0_refHolder: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140820ab0_refHolder {
    void* combatGroup;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140820ab0_refHolder) == 0x8, "Struct_140820ab0_refHolder layout");
}
namespace {
// Struct_140820ab0_slotEntry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140820ab0_slotEntry {
    unsigned char _pad_0[0xA0];
    unsigned int attackedMember;  // A0  src: GUESS (low)
    unsigned char _pad_A4[0x4];
};
static_assert(sizeof(Struct_140820ab0_slotEntry) == 0xA8, "Struct_140820ab0_slotEntry layout");
}
extern "C" void UnTintScenegraph(NiObject* self);  // 140223c60
extern "C" long long sub_1408533b0(char* hashTable, TESObjectREFR* ref, unsigned* bitIndex);
extern "C" uint8_t DAT_1420b9790;
namespace {

struct RefGuard_140820ab0 {
    char* p;
    __forceinline RefGuard_140820ab0() : p(nullptr) {}
    __forceinline ~RefGuard_140820ab0() {
        char* v = p;
        if (v) {
            char* rc = v + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)(rc + 8), -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rc)->DeleteThis();
            }
        }
    }
};

}
// 1402676c0
namespace {
struct RefPtr_140821190 {
    char* p;  // src: GUESS (medium) (ref-counted object pointer; +0x20 vtable, +0x28 refcount)
    RefPtr_140821190() : p(0) {}
    ~RefPtr_140821190() {
        if (p) {
            long* refCount = (long*)&((TESObjectREFR*)p)->_refCount;  // refcount slot (src: GUESS (low))
            if (((_InterlockedExchangeAdd(refCount, -1) - 1) & 0x3ff) == 0)
                ((void (*)(void*))(*(const BSHandleRefObject_vtbl**)(&static_cast<BSHandleRefObject&>(*(TESObjectREFR*)p)))->DeleteThis)(&static_cast<BSHandleRefObject&>(*(TESObjectREFR*)p));  // class: GUESS (confidence: medium) (read, not recorded)
        }
    }
};
}
// 1402676c0
namespace {
// Scope guard: drops the reference on the resolved object when it leaves scope.
struct RefHold {
    char* p;
    ~RefHold() {
        if (p) {
            if ((_InterlockedDecrement((volatile long*)(p + 0x28)) & 0x3FF) == 0)
                ((NiRefObject*)(p + 0x20))->DeleteThis();
        }
    }
};
}
namespace {
// Struct_1408217e0_obj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408217e0_obj {
    unsigned char _pad_0[0x10];
    unsigned int formFlags;  // 10  src: GUESS (low) (field of Actor)
    unsigned char _pad_14[0xB4];
    unsigned int actorStateFlags;  // C8  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408217e0_obj) == 0xCC, "Struct_1408217e0_obj layout");
}
// Opaque_1408217e0_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1408217e0_ctx;
namespace {
// Struct_140821830_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140821830_obj {
    unsigned char _pad_0[0x160];
    char* combatController;  // 160  src: GUESS (low) (field of Actor)
};
static_assert(sizeof(Struct_140821830_obj) == 0x168, "Struct_140821830_obj layout");
}
namespace {
// Struct_140821830_target: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140821830_target {
    unsigned char _pad_0[0x8];
    void* combatState;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140821830_target) == 0x10, "Struct_140821830_target layout");
}
extern "C" bool CombatState_CheckShouldFlee(char* target /* src: GUESS (medium) */);  // 140856ce0
// 140856ce0
namespace {
struct RelGuard {
    char* b;  // src: GUESS (medium) object whose refcount is released
    __forceinline ~RelGuard() {
        if (b) {
            long old = _InterlockedExchangeAdd((volatile long*)&((Struct_RelGuard_b*)b)->unk28[0], -1);  // src: GUESS (medium) previous refcount
            if (((old - 1) & 0x3ff) == 0)
                ((NiRefObject*)&((Struct_RelGuard_b*)b)->unk20[0])->DeleteThis();
        }
    }
};
}
namespace {
// Struct_140821930_refr_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140821930_refr_2 {
    unsigned char _pad_0[0x20];
    unsigned char refObject[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140821930_refr_2) == 0x28, "Struct_140821930_refr_2 layout");
}
namespace {
// Struct_140821930_refr: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140821930_refr {
    unsigned char _pad_0[0x104];
    unsigned int targetHandle;  // 104  src: GUESS (medium)
};
static_assert(sizeof(Struct_140821930_refr) == 0x108, "Struct_140821930_refr layout");
}
namespace {
// Struct_140821930_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140821930_entry {
    unsigned int targetHandle;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0xA0];
    unsigned short attackerCount;  // A4  src: GUESS (medium)
    unsigned char _pad_A6[0x2];
};
static_assert(sizeof(Struct_140821930_entry) == 0xA8, "Struct_140821930_entry layout");
}
namespace {
struct RefGuard_140821930 {
    char* p;
    __forceinline RefGuard_140821930() : p(nullptr) {}
    __forceinline ~RefGuard_140821930() {
        if (p) {
            char* rc = p + 0x20;  // src: GUESS (medium)
            if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)rc)->_refCount, -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rc)->DeleteThis();
            }
        }
    }
};
}
struct CombatGroup;
struct CombatController;
struct HighProcessData;
namespace {
// Struct_140821a60_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140821a60_entry {
    unsigned char _pad_0[0x8C];
    float lostTime;  // 8C  src: GUESS (low)
};
static_assert(sizeof(Struct_140821a60_entry) == 0x90, "Struct_140821a60_entry layout");
}
extern "C" void ScriptEventSourceHolder_SendCombatEvent(HighProcessData* self, void* a2, void* a3, int a4);  // 1405651c0
extern "C" Actor* CombatGroup_FindClosestMemberToLocation(CombatGroup* self, void* a2, Actor* exclude, float maxDist);  // 14081bac0
extern "C" void CombatGroup_RemoveTarget_21480(CombatGroup* self, unsigned int index);  // 140821480
extern "C" bool CombatGroup_CheckRemoveCombatTarget(CombatGroup* self, void* a2);  // 140821560
extern "C" const float DAT_1418de6c0;
namespace {

struct RefGuard18 {
    char* p;
    __forceinline explicit RefGuard18(unsigned* h) : p(nullptr) {
        BSPointerHandleManagerInterface_GetSmartPointer_8ff80(h, &p);
    }
    __forceinline ~RefGuard18() {
        if (p) {
            char* rc = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)rc)->_refCount, -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rc)->DeleteThis();
            }
        }
    }
};

struct RefGuard17 {
    char* p;
    __forceinline explicit RefGuard17(unsigned* h) : p(nullptr) {
        ((bool (*)(void* handle, void* out))BSPointerHandleManagerInterface_GetSmartPointer_7ed00)(h, &p);
    }
    __forceinline ~RefGuard17() {
        if (p) {
            char* rc = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)rc)->_refCount, -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rc)->DeleteThis();
            }
        }
    }
};

}
struct DetectionState;
namespace {
// Struct_140821ce0_ref: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140821ce0_ref {
    unsigned char _pad_0[0x20];
    unsigned char handleRefObject[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140821ce0_ref) == 0x28, "Struct_140821ce0_ref layout");
}
extern "C" DetectionState* DetectionState_ctor(DetectionState* p);  // 1407c6510
extern "C" void DetectionState_SetState(void* p, int a, bool b, bool c, unsigned d, void* e, void* f);  // 1407c6600
extern "C" int CombatGroup_UpdateDetection(void* a, void* b, Actor* c, const DetectionState* d);  // 140819ef0
extern "C" void NiRefObject_dtor_c65e0(void* p);  // 1407c65e0
extern "C" char DAT_1420a39d0[];
namespace {
// Drops one reference on the object; releases it when the count reaches zero.
__forceinline char relref(char* refObj /* src: GUESS (medium) */) {
    long old = _InterlockedExchangeAdd((volatile long*)&((NiRefObject*)refObj)->_refCount, -1);
    if (((unsigned)(old - 1) & 0x3FF) == 0)
        ((NiRefObject*)refObj)->DeleteThis();
    return 0;
}
struct Pair10 {
    unsigned long long v[10];  // src: GUESS (low)
    Pair10() { DetectionState_ctor((DetectionState*)v); }
    ~Pair10() { NiRefObject_dtor_c65e0(v); }
};
}

// sub_1408180a0  name: CombatGroup::CombatGroup  // src: LE_MAP (??0CombatGroup@@QAE@I@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1408180a0 -- constructor of a combat-group record: id (a2) at +4, six array members (pairs of
// scrap-array base ctors sub_140ce0cb0/sub_140ce0970) at +8 / +0x20 / +0x120 / +0x138, a ref slot at +0x38, a
// 3-qword member at +0xe0, plain fields (-1.0 floats, -FLT_MAX, defaults from DAT_14331c458.., 0.5 at +0xb4),
// a sub-record at +0x160, then allocates a CombatGroupDetectionListener (0x18 bytes, object counter
// DAT_14331c620) pointing back at the record and stores it, ref-counted, in the slot at +0x38.
void* CombatGroup::Construct_1408180a0(int id /* src: GUESS (high) */) {
    SKD_FN(1408180a0);
    Opaque_1408180a0_self* self = (Opaque_1408180a0_self*)this;
    __assume(self != 0);
    new (self) Rec(id);
    return self;
}

// sub_140818310  name: CombatGroup::~CombatGroup  // src: FO4_PDB (order: between 140817fa0 and 14081a870; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 734, here 594)
// Tears down two sized record tables (0xA8 and 0xC stride) and releases owned objects/refs in a[0x8..0x148].
void CombatGroup::Destruct_140818310() {
    SKD_FN(140818310);
    CombatGroup* self /* src: GUESS (medium) */ = this;
    unsigned tableACount = self->targetArray.size;  // src: GUESS (medium) (count at +0x18)
    if (tableACount) {
        uintptr_t offset = 0;  // src: GUESS (medium) (0xA8 stride walk)
        unsigned long long remaining = tableACount;  // src: GUESS (medium) (loop counter)
        do {
            unsigned handleA = *(unsigned*)(offset + (char*)self->targetArray.data);  // src: GUESS (medium) (handle from table A)
            TESObjectREFR* outA = 0;  // src: GUESS (medium) (out param of handle get)
            BSPointerHandleManagerInterface_GetSmartPointer_676c0(&handleA, &outA);
            TESObjectREFR* objA = outA;  // src: GUESS (medium) (resolved object A)
            if (objA)
                sub_140852a80(pCombatManager, self, objA);
            ObjRef g((char*)objA);
            offset += 0xa8;
        } while (--remaining);
    }
    unsigned tableBCount = self->memberArray.size;  // src: GUESS (medium) (count at +0x30)
    if (tableBCount) {
        uintptr_t offset = 0;  // src: GUESS (medium) (0xC stride walk)
        unsigned long long remaining = tableBCount;  // src: GUESS (medium) (loop counter)
        do {
            unsigned handleB = *(unsigned*)(offset + (char*)self->memberArray.data);  // src: GUESS (medium) (handle from table B)
            char* outB = 0;  // src: GUESS (medium) (out param of handle get)
            BSPointerHandleManagerInterface_GetSmartPointer_676c0(&handleB, &outB);
            char* objB = outB;  // src: GUESS (medium) (resolved object B)
            if (objB)
                CombatManager_NotifyCombatGroupRemovedMember(pCombatManager, self, (Actor*)objB);
            ObjRef g(objB);
            offset += 0xc;
        } while (--remaining);
    }
    self->detectionListener->ClearCombatGroup();
    if (self->searchTeleportDoors.data) {
        BSTArrayHeapAllocator_Deallocate(&self->searchTeleportDoors);
        self->searchTeleportDoors.size = 0;
    } else {
        BSTArrayBase_dtor_e0ca0(&self->searchTeleportDoors.size);
    }
    BSTArrayHeapAllocator_dtor(&self->searchTeleportDoors);
    if (self->searchLocations.data) {
        BSTArrayHeapAllocator_Deallocate(&self->searchLocations);
        self->searchLocations.size = 0;
    } else {
        BSTArrayBase_dtor_e0ca0(&self->searchLocations.size);
    }
    BSTArrayHeapAllocator_dtor(&self->searchLocations);
    Struct_140818310_refC* refC = (Struct_140818310_refC*)self->pathingLOSGridMap;  // src: GUESS (low) (refcounted owner at +0xE0)
    if (refC && _InterlockedExchangeAdd((volatile long*)&refC->refCount, -1) == 1)
        ((PolymorphicObject*)refC)->DeletingDtor(1);
    NiRefObject* refD = self->detectionListener;  // src: GUESS (low) (refcounted owner at +0x38)
    if (refD && _InterlockedExchangeAdd((volatile long*)&refD->_refCount, -1) == 1)
        refD->DeleteThis();
    if (self->memberArray.data) {
        BSTArrayHeapAllocator_Deallocate(&self->memberArray.data);
        self->memberArray.size = 0;
    } else {
        BSTArrayBase_dtor_e0ca0(&self->memberArray.size);
    }
    BSTArrayHeapAllocator_dtor(&self->memberArray.data);
    if (self->targetArray.data) {
        BSTArrayHeapAllocator_Deallocate(&self->targetArray);
        self->targetArray.size = 0;
    } else {
        BSTArrayBase_dtor_e0ca0(&self->targetArray.size);
    }
    BSTArrayHeapAllocator_dtor(&self->targetArray);
}

// sub_140818570  name: CombatGroup::Update  // src: LE_MAP (?Update@CombatGroup@@QAEXXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140818570: periodic update of tracked entries and state flags under lock at +0x160
void CombatGroup::Update() {
    SKD_FN(140818570);
    CombatGroup* self /* src: GUESS (high) */ = this;
    LockGuard guard((char*)((Struct_140818570_self*)self)->lock);  // src: GUESS (medium) lock held for the whole update

    CombatGroup_UpdateCounts((char*)self);

    float now = AITimer_fTimer;  // src: GUESS (medium) current game time
    if (now - self->updateTimer.startTime > self->updateTimer.targetTime) {
        CombatGroup_UpdateAttackerCounts((char*)self);
        CombatGroup_UpdateTargets(self);
        CombatGroup_UpdateMembers((char*)self);
        self->updateTimer.startTime = AITimer_fTimer;
        self->updateTimer.targetTime = 1.0f;
        now = AITimer_fTimer;
    }

    float dt = now - self->stealthPointUpdateTimer.startTime;  // src: GUESS (medium) time since last entry pass
    if (dt > self->stealthPointUpdateTimer.targetTime) {
        if (self->stealthPointUpdateTimer.targetTime == 0.0f)
            dt = 0.1f;

        uint32_t entryTotal = self->targetArray.size;  // src: GUESS (medium) number of entries
        if (entryTotal != 0) {
            uint32_t negFltMaxBits = 0xFF7FFFFF;  // src: GUESS (high) bit pattern of -FLT_MAX
            float negFltMax = *(float*)&negFltMaxBits;  // src: GUESS (high) sentinel for "unset"
            for (uint32_t i = 0; i < entryTotal; ++i) {
                Entry* entry = (Entry*)((Struct_140818570_refr_el*)self->targetArray.data)[(size_t)i].targetHandle;  // src: GUESS (medium) entry array element
                int32_t entryCount = entry->count;  // src: GUESS (medium) signed count of the entry
                float entryVal;  // src: GUESS (medium) current value of the entry
                if (entryCount >= 0 && (entryVal = entry->val08, entryVal > 0.0f)) {
                    float floorVal = (entryCount == 0) ? 0.1f : 0.0f;  // src: GUESS (low) lower bound
                    float subVal = entryVal - (float)entryCount * fCombatStealthPointDrainMult * dt;  // src: GUESS (low) decay result
                    entry->val08 = (floorVal > subVal) ? floorVal : subVal;
                } else {
                    if ((uint8_t)(entry->flagsA6 >> 1) & 1) {
                        float cur = entry->val08;  // src: GUESS (medium) current value
                        if (cur < fCombatStealthPointMax) {
                            float elapsedFirst = now - entry->val90;  // src: GUESS (low) time since val90
                            float elapsedSecond = now - entry->val94;  // src: GUESS (low) time since val94
                            float minD = (elapsedFirst < elapsedSecond) ? elapsedFirst : elapsedSecond;  // src: GUESS (low) smaller elapsed time
                            float thresh = (entry->val8C == negFltMax) ? fCombatStealthPointRegenAlertWaitTime : fCombatStealthPointRegenLostWaitTime;  // src: GUESS (low) threshold
                            bool waitElapsed = minD > thresh;  // src: GUESS (low) timing condition 1
                            bool attackedWaitDone = (now - entry->val98) > fCombatStealthPointRegenAttackedWaitTime;  // src: GUESS (low) timing condition 2
                            bool detectedWaitDone = (now - entry->val9C) > fCombatStealthPointRegenDetectedEventWaitTime;  // src: GUESS (low) timing condition 3
                            if (waitElapsed && attackedWaitDone && detectedWaitDone) {
                                float scaled = (float)(-entryCount) * fCombatStealthPointRegenMult;  // src: GUESS (low) scaled rate
                                float base = fCombatStealthPointRegenMin;  // src: GUESS (low) base rate
                                float step = (base > scaled) ? base : scaled;  // src: GUESS (low) chosen rate
                                float nextVal = cur + step * dt;  // src: GUESS (low) value after step
                                float cap = fCombatStealthPointMax;  // src: GUESS (medium) upper bound
                                entry->val08 = (cap < nextVal) ? cap : nextVal;
                            } else {
                                continue;
                            }
                        } else {
                            continue;
                        }
                    } else {
                        continue;
                    }
                }
                now = AITimer_fTimer;
            }
        }
        self->stealthPointUpdateTimer.startTime = now;
        self->stealthPointUpdateTimer.targetTime = 0.1f;
    }

    CombatGroup_UpdateSearch(self);

    if (self->combatMusicState == 0xFF) {
        if (self->combatMusicUpdateTimer.targetTime == 0.0f) {
            if (self->searchCount <= 0) {
                float musicWaitTime = fCombatMusicGroupThreatRatioTimer;  // src: GUESS (low) reset delay
                self->combatMusicUpdateTimer.startTime = AITimer_fTimer;
                self->combatMusicUpdateTimer.targetTime = musicWaitTime;
            }
        } else if (AITimer_fTimer - self->combatMusicUpdateTimer.startTime > self->combatMusicUpdateTimer.targetTime) {
            self->combatMusicState = 0;
            CombatGroup_UpdateCombatStrength((char*)self);
            float targetStrength = self->targetCombatStrength;  // src: GUESS (low) divisor
            if (targetStrength > 0.0f) {
                float ratio = self->memberCombatStrength / targetStrength;  // src: GUESS (low) ratio of two fields
                if (ratio > fCombatMusicGroupThreatRatioMin && ratio < fCombatMusicGroupThreatRatioMax) {
                    self->combatMusicState = 1;
                }
            }
        }
    }
}

// sub_140818870  name: CombatGroup::AddTarget  // src: LE_MAP (?AddTarget@CombatGroup@@QAE_NPAVActor@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140818870 -- CombatGroup::AddTarget(actor).
bool CombatGroup::AddTarget(TESObjectREFR* target) {
    SKD_FN(140818870);
    if (!target) return false;
    {
        // read-side check: already present or blocked means no insert
        ReadGuard rg((unsigned*)&((CombatGroup*)((Struct_140818d90*)this))->lock);  // src: GUESS (medium)
        if (CombatGroup_IsTarget_18c50(((Struct_140818d90*)this), (Character*)target)) return true;
        if (!CombatGroup_CanAddTarget(((Struct_140818d90*)this), (Actor*)target) || CombatGroup_FindRecordByKey(((Struct_140818d90*)this), (Actor*)target)) return false;
    }
    WriteGuard wg((volatile unsigned long*)&((CombatGroup*)((Struct_140818d90*)this))->lock);  // src: GUESS (medium)
    CombatTarget t;  // src: GUESS (low) scratch template for the new entry
    float now = fCombatStealthPointMax - kFloat_1_copy10;  // src: GUESS (low) timestamp for the entry
    float x = NiPoint3_ZERO;  // src: GUESS (low) initial point x
    t.pts[0].p.x = x;
    float y = g_HighProcessData_ctor_float;  // src: GUESS (low) initial point y
    t.pts[0].p.y = y;
    float z = g_HighProcessData_ctor_float_2;  // src: GUESS (low) initial point z
    t.pts[0].p.z = z;
    for (int i = 1; i < 5; ++i) {  // src: GUESS (low) loop index over pts
        t.pts[i].p.x = x;
        t.pts[i].p.y = y;
        t.pts[i].p.z = z;
    }
    memcpy(&t.minDist03, &kVec4_NegMax, sizeof t.minDist03);
    t.minDist4 = 0xff7fffff;
    t.minDist5 = 0xff7fffff;
    unsigned h;  // src: GUESS (medium) handle for target
    if ((target->_refCount & 0x3ff) != 0) {
        ((unsigned int* (*)(void* param_1, TESObjectREFR* param_2))BSPointerHandleManager_GetHandle)(&h, target);
    } else {
        h = BSUntypedPointerHandle_16_10_hNull;
    }
    TargetArr* arr = (TargetArr*)&((Struct_140818d90*)this)->targets;  // src: GUESS (medium) entry array container
    unsigned idx;  // src: GUESS (medium) index of new slot
    {
        AllocFn fn((char*)arr);  // src: GUESS (medium) allocator functor for the array grow
        idx = BSTArrayBase_AddUninitialized(&arr->size, &fn, arr->cap, 0xa8);
    }
    CombatTarget* slot = &arr->data[idx];  // src: GUESS (medium) newly allocated entry
    slot->handle = h;
    slot->detect = -1000;
    slot->time = now;
    for (int i = 0; i < 5; ++i) {  // src: GUESS (low) loop index over pts
        slot->pts[i].p.x = x;
        slot->pts[i].p.y = y;
        slot->pts[i].p.z = z;
        slot->pts[i].t = 0;
    }
    slot->minDist03 = t.minDist03;
    slot->minDist4 = t.minDist4;
    slot->minDist5 = t.minDist5;
    slot->last = 0;
    sub_140852960((*(char**)&pCombatManager), ((Struct_140818d90*)this), target);
    for (unsigned i = 0; i < ((Struct_140818d90*)this)->memberCount; ++i) {  // src: GUESS (medium) walk existing members
        unsigned mh = ((Struct_140818870_unk20_el*)((Struct_140818d90*)this)->members)[(unsigned long long)i].actorHandle;  // src: GUESS (medium) member handle
        ActorPtr m(&mh);  // src: GUESS (medium) resolved member actor, released on scope exit
        if (m.p && Actor_GetProcessLevel_af250(m.p) == 0) {
            Actor_AddDetectionListener((Actor*)m.p, (Actor*)target, (void*)((Struct_140818d90*)this)->detectionListener, 3);
        }
    }
    return true;
}

// sub_140818c50  name: CombatGroup::IsTarget  // src: FO4_PDB (?IsTarget@CombatGroup@@QEBA_NPEAVActor@@@Z, matched within its source file (tools: small pool), confidence: medium: score 14.5, gap 6.8)
// sub_140818c50 -- under the lock at +0x160 (sub_140ce3250/sub_140ce3510): linear search of the 0xa8-byte entry array (+8, count +0x18)
// for an entry whose first dword equals *sub_140687400(key, &tmp); returns whether one was found.
bool CombatGroup::IsTarget(Character* key /* src: GUESS (medium) */) {
    SKD_FN(140818c50);
    Struct_140818870* self = (Struct_140818870*)this;
    LockGuard_140818c50 lockGuard((char*)((Struct_140818c50_self*)self)->lock);  // src: GUESS (medium) -- RAII unlock of the lock at +0x160
    char keyBuf[8];  // src: GUESS (medium) -- scratch buffer passed to the key-lookup helper
    unsigned* entryKey = ((Actor*)key)->GetActorHandle((unsigned*)keyBuf);  // src: GUESS (medium) -- key value to match against
    Struct_140818c50_entry* match = 0;  // src: GUESS (high) -- first matching entry, or null
    unsigned index = 0;  // src: GUESS (high) -- loop index into the entry array
    if (self->unk18 > index) {
        char* entries = (char*)self->unk08;  // src: GUESS (medium) -- base of the 0xa8-byte entry array
        unsigned keyValue = *entryKey;  // src: GUESS (medium) -- dword compared against each entry
        do {
            Struct_140818c50_entry* entry = (Struct_140818c50_entry*)&((Struct_140818870_unk08_el*)entries)[(unsigned long long)index];  // src: GUESS (high) -- current entry
            if (entry->targetHandle == keyValue) {
                match = entry;
                break;
            }
            index++;
        } while (index < self->unk18);
    }
    bool found = match != 0;  // src: GUESS (high) -- whether a matching entry exists
    return found;
}

// sub_140818d00  name: CombatGroup::IsTarget  // src: FO4_PDB (?IsTarget@CombatGroup@@QEBA_NV?$BSPointerHandle@VActor@@V?$BSUntypedPointerHandle@$0BF@$04@@@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.7, 7.9 above the next one)
// sub_140818d00 -- under the lock at +0x160, linear-search an array (base +8, count +0x18) of 0xa8-byte
// records for one whose first dword equals *key.
bool CombatGroup::IsTarget_140818d00(int* key) {
    SKD_FN(140818d00);
    Struct_140818d00* self = (Struct_140818d00*)this;
    AutoLock lock((char*)((Struct_140818d00_self*)self)->lock);
    Struct_140818d00_record* record = 0;  // src: GUESS (medium) matching record, null if none
    if (self->targetCount != 0) {
        unsigned int index = 0;  // src: GUESS (high) loop index over record array
        do {
            record = (Struct_140818d00_record*)&((Struct_140818d00_unk08_el*)self->targets)[(unsigned long long)index];
            if (record->targetHandle == *key) break;
            index++;
            record = 0;
        } while (index < self->targetCount);
    }
    return record != 0;
}

// sub_1408193a0  name: CombatGroup::IsMember  // src: FO4_PDB (?IsMember@CombatGroup@@QEBA_NV?$BSPointerHandle@VActor@@V?$BSUntypedPointerHandle@$0BF@$04@@@@@Z, matched within its source file (tools: small pool), confidence: medium: score 11.3, gap 4.7)
// sub_1408193a0: lock this+0x160, linear-search 12-byte records (key dword at +0) for *key, unlock, return found.
bool CombatGroup::IsMember(unsigned* keyPtr /* src: GUESS (high) */) {
    SKD_FN(1408193a0);
    CombatGroup* self /* src: GUESS (high) */ = this;
    LockGuard_1408193a0 lockGuard((char*)&self->lock);  // src: GUESS (medium) RAII unlock on return
    ((void (*)(void* lock /* src: GUESS (medium) rwlock at this+0x160 */))BSReadWriteLock_LockForRead)(&self->lock);
    Opaque_1408193a0_match* match = 0;  // src: GUESS (high) matching record or null
    unsigned index = 0;  // src: GUESS (high) loop counter
    unsigned searchKey = *keyPtr;  // src: GUESS (high) dereferenced search key
    if (self->memberArray.size) {
        char* records = (char*)self->memberArray.data;  // src: GUESS (medium) record array base
        do {
            if (*(unsigned*)(records + 0xC * index) == searchKey) {
                match = (Opaque_1408193a0_match*)(records + 0xC * index);
                break;
            }
            index++;
        } while (index < self->memberArray.size);
    }
    bool found = match != 0;  // src: GUESS (high) result flag
    return found;  // src: GUESS (low)
}

// sub_140819430  name: CombatGroup::CanAddMember  // src: FO4_PDB (?CanAddMember@CombatGroup@@QEBA_NPEAVActor@@@Z, matched within its source file (tools: small pool), confidence: medium: score 18.2, gap 13.9)
bool CombatGroup::CanAddMember(Actor* target /* src: GUESS (low) */) {
    SKD_FN(140819430);
    Struct_140819430_owner* owner /* src: GUESS (medium) */ = (Struct_140819430_owner*)this;
    LockGuard_140819430 guard((unsigned*)&owner->lock);  // src: GUESS (medium) (scoped read lock over the entry list)
    unsigned count = owner->count;  // src: GUESS (medium) (entry count)
    for (unsigned i = 0; i < count; ++i) {  // src: GUESS (high) (loop index)
        unsigned handle = owner->targetArray[(size_t)i].unk00;  // src: GUESS (medium) (handle of entry i)
        HandleRef ref;  // src: GUESS (medium) (holds the resolved smart pointer)
        BSPointerHandleManagerInterface_GetSmartPointer_8ff80(&handle, &ref.p);
        if (ref.p && !target->CanAttackActor((Actor*)ref.p)) {
            return false;
        }
    }
    return true;
}

// sub_1408195c0  name: CombatGroup::StopCombat  // src: FO4_PDB (order: between 140817fa0 and 14081a870; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 383, here 352)
void CombatGroup::StopCombat() {
    SKD_FN(1408195c0);
    Struct_1408195c0_self* self /* src: GUESS (medium) */ = (Struct_1408195c0_self*)this;
    unsigned count = self->count;  // src: GUESS (medium)
    ScrapArrayScope arr(count);
    for (unsigned i = 0; i < self->count; ++i) {  // src: GUESS (medium)
        unsigned val = self->memberArray[(size_t)i].unk00;  // src: GUESS (medium)
        arr.push_back(val);
    }
    for (unsigned j = 0; j < arr.size; ++j) {  // src: GUESS (medium)
        HandleRef_1408195c0 ref;  // src: GUESS (medium)
        BSPointerHandleManagerInterface_GetSmartPointer_8ff80(&arr.alloc.data[j], &ref.p);
        Actor* p = (Actor*)ref.p;  // src: GUESS (medium)
        if (p) {
            p->StopCombat();
        }
    }
}

// sub_140819730  name: CombatGroup::RemoveAllMembers  // src: FO4_PDB (order: between 140817fa0 and 14081a870; position, no other candidate close, 1 direct neighbour paired; FO4 size 223, here 184)
// sub_140819730 -- for each 12-byte entry in the array (+0x20, count +0x30) resolve its handle and, if
// still alive, hand it to the global manager; finally reset the count.
void CombatGroup::RemoveAllMembers() {
    SKD_FN(140819730);
    Struct_140818d90* self = (Struct_140818d90*)this;
    unsigned int count = self->memberCount;  // src: GUESS (medium) entry count at +0x30
    if (count != 0) {
        u64 off = 0;  // src: GUESS (medium) byte offset into the 12-byte entry array [retyped off -> u64: GUESS (confidence: low), read off the code]
        u64 remaining = count;  // src: GUESS (medium) loop counter
        do {
            unsigned int handle = *(unsigned int*)(off + self->members);  // src: GUESS (medium) entry handle
            RefPtr refHolder;  // src: GUESS (medium) owning ref released at end of iteration
            BSPointerHandleManagerInterface_GetSmartPointer_676c0(&handle, &refHolder.p);
            if (refHolder.p) CombatManager_NotifyCombatGroupRemovedMember(pCombatManager, self, (Actor*)refHolder.p);
            off += 0xc;
            remaining -= 1;
        } while (remaining != 0);
    }
    if (self->members != 0) self->memberCount = 0;
}

// sub_140819800  name: CombatGroup::IncrementAttackerCount  // src: LE_MAP (?IncrementAttackerCount@CombatGroup@@QAEXPAVActor@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
unsigned long long CombatGroup::IncrementAttackerCount(Actor* obj /* src: GUESS (low) */) {
    SKD_FN(140819800);
    Struct_140819800* self /* src: GUESS (medium) */ = (Struct_140819800*)this;
    unsigned long long result;
    unsigned count;  // src: GUESS (medium)
    unsigned index;  // src: GUESS (medium)
    int key;  // src: GUESS (low)
    Struct_140819800_entry* entry;  // src: GUESS (medium)
    int keyOut;  // src: GUESS (low)
    result = (unsigned long long)((Actor*)obj)->GetActorHandle((unsigned*)&keyOut);
    count = self->unk18;
    index = 0;
    if (count) {
        key = *(int*)result;
        while (1) {
            result = index;
            // entries are 0xA8 bytes each; match on the leading 32-bit key
            entry = &((Struct_140819800_entry*)self->unk08)[index];
            if (entry->targetHandle == key)
                break;
            if (++index >= count)
                return result;
        }
        if (entry)
            ++entry->attackerCount;
    }
    return result;
}

// sub_1408198e0  name: CombatGroup::SplitGroup  // src: FO4_PDB (order: between 140817fa0 and 14081a870; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 1287, here 1448)
// sub_1408198e0: merges combat group members, targets, threat data, and search data from another combat group
bool CombatGroup::SplitGroup(Struct_140818d90* srcGroup /* src: GUESS (medium) */) {
    SKD_FN(1408198e0);
    Struct_140818d00* dstGroup /* src: GUESS (medium) */ = (Struct_140818d00*)this;
    Struct_140818d90* const self_ = (Struct_140818d90*)dstGroup;
    BSTArray<ElemA8>* srcArr08 = (BSTArray<ElemA8>*)&srcGroup->targets;  // src: GUESS (medium)
    BSTArray<ElemA8>* dstArr08 = (BSTArray<ElemA8>*)&dstGroup->targets;  // src: GUESS (medium)
    BSTArray<Elem0C>* srcArr20 = (BSTArray<Elem0C>*)&srcGroup->members;  // src: GUESS (low)
    BSTArray<Elem0C>* dstArr20 = (BSTArray<Elem0C>*)&dstGroup->members;  // src: GUESS (low)
    BSTArray<Entry_1408198e0>* srcArr120 = (BSTArray<Entry_1408198e0>*)&srcGroup->unk120;  // src: GUESS (low)
    BSTArray<Elem0C_B>* srcArr138 = (BSTArray<Elem0C_B>*)&srcGroup->unk138;  // src: GUESS (low)

    // Pass 1: every member of src is checked against dst.
    for (uint32_t i = 0; i < srcArr08->size; ++i) {
        char* handleOut = nullptr;  // src: GUESS (medium)
        RefGuard guard;  // src: GUESS (low)
        ((bool (*)(unsigned* handle, char** out))BSPointerHandleManagerInterface_GetSmartPointer_676c0)(&srcArr08->data[i].h, &handleOut);
        Actor* ref = (Actor*)handleOut;  // src: GUESS (medium)
        guard.p = handleOut;
        if (ref && !((bool (*)(Struct_140818d90* self, Actor* arg))CombatGroup_CanAddTarget)(self_, ref))
            return false;
    }

    // Pass 2: every member of dst is checked against src.
    for (uint32_t i = 0; i < dstArr08->size; ++i) {
        char* handleOut = nullptr;  // src: GUESS (medium)
        RefGuard guard;  // src: GUESS (low)
        ((bool (*)(unsigned* handle, char** out))BSPointerHandleManagerInterface_GetSmartPointer_676c0)(&dstArr08->data[i].h, &handleOut);
        Actor* ref = (Actor*)handleOut;  // src: GUESS (medium)
        guard.p = handleOut;
        if (ref && !((bool (*)(Struct_140818d90* self, Actor* arg))CombatGroup_CanAddTarget)(srcGroup, ref))
            return false;
    }

    // Pass 3: copy 0x20-table entries from src into matching dst entries.
    for (uint32_t i = 0; i < srcArr20->size; ++i) {
        Elem0C* srcEntry = &srcArr20->data[i];  // src: GUESS (medium)
        char* handleOut = nullptr;  // src: GUESS (medium)
        RefGuard guard;  // src: GUESS (low)
        ((bool (*)(unsigned* handle, char** out))BSPointerHandleManagerInterface_GetSmartPointer_676c0)(&srcEntry->h, &handleOut);
        TESObjectREFR* ref = (TESObjectREFR*)handleOut;  // src: GUESS (medium) [retyped ref -> TESObjectREFR: GUESS (confidence: medium), read off the code]
        guard.p = handleOut;
        if (ref && (unsigned char)CombatGroup_AddMember((unsigned*)dstGroup, (long long*)ref)) {
            ((Actor*)ref)->SetCombatGroup(dstGroup);
            unsigned int h_tmp;
            unsigned int* key = ((Actor*)ref)->GetActorHandle(&h_tmp);  // src: GUESS (medium)
            Elem0C* dstEntry = Find0C(dstArr20, key);  // src: GUESS (medium)
            if (dstEntry) {
                dstEntry->f04 = srcEntry->f04;
                dstEntry->f08 = srcEntry->f08;
            }
        }
    }

    // Pass 4: merge threat/search data for members present in both groups.
    for (uint32_t j = 0; j < srcArr08->size; ++j) {
        ElemA8* srcMember = &srcArr08->data[j];  // src: GUESS (medium)
        char* handleOut = nullptr;  // src: GUESS (medium)
        RefGuard guard;  // src: GUESS (low)
        ((bool (*)(unsigned* handle, char** out))BSPointerHandleManagerInterface_GetSmartPointer_676c0)(&srcMember->h, &handleOut);
        TESObjectREFR* ref = (TESObjectREFR*)handleOut;  // src: GUESS (medium)
        guard.p = handleOut;
        if (ref && CombatGroup_AddTarget((char*)dstGroup, (char*)ref)) {
            unsigned int h_tmp;
            unsigned int* key = ((Actor*)ref)->GetActorHandle(&h_tmp);  // src: GUESS (medium)
            ElemA8* dstMember = FindA8(dstArr08, key);  // src: GUESS (medium)
            if (dstMember) {
                int srcF04 = srcMember->f04;  // src: GUESS (medium)
                if (dstMember->f04 < srcF04)
                    dstMember->f04 = srcF04;
                float srcF08 = srcMember->f08;  // src: GUESS (medium)
                if (srcF08 < dstMember->f08)
                    dstMember->f08 = srcF08;
                if (dstMember->f8C < srcMember->f8C) {
                    dstMember->f8C = srcMember->f8C;
                    dstMember->f28 = srcMember->f28;
                    dstMember->f2C = srcMember->f2C;
                    dstMember->f30 = srcMember->f30;
                    dstMember->f38 = srcMember->f38;
                }
                if (dstMember->f88 < srcMember->f88) {
                    dstMember->f88 = srcMember->f88;
                    dstMember->f40 = srcMember->f40;
                    dstMember->f44 = srcMember->f44;
                    dstMember->f48 = srcMember->f48;
                    dstMember->f50 = srcMember->f50;
                }
                if (dstMember->f90 < srcMember->f90) {
                    dstMember->f90 = srcMember->f90;
                    dstMember->f10 = srcMember->f10;
                    dstMember->f14 = srcMember->f14;
                    dstMember->f18 = srcMember->f18;
                    dstMember->f20 = srcMember->f20;
                }
                if (dstMember->f94 < srcMember->f94) {
                    dstMember->f94 = srcMember->f94;
                }
                if (dstMember->f98 < srcMember->f98) {
                    dstMember->f98 = srcMember->f98;
                    dstMember->f58 = srcMember->f58;
                    dstMember->f5C = srcMember->f5C;
                    dstMember->f60 = srcMember->f60;
                    dstMember->f68 = srcMember->f68;
                }
                if (dstMember->f9C < srcMember->f9C) {
                    dstMember->f9C = srcMember->f9C;
                    dstMember->f70 = srcMember->f70;
                    dstMember->f74 = srcMember->f74;
                    dstMember->f78 = srcMember->f78;
                    dstMember->f80 = srcMember->f80;
                }
                dstMember->fA4 += srcMember->fA4;
                dstMember->fA6 = srcMember->fA6;
            }
        }
    }

    // 0xFF means "unset" in the source; keep the destination value in that case.
    unsigned char srcByte15C = srcGroup->unk15C;  // src: GUESS (medium)
    if (srcByte15C != 0xFF)
        self_->unk15C = srcByte15C;

    // Timed entries and pending handles are only merged when both groups are non-empty.
    if (self_->unkD8 > 0 && srcGroup->unkD8 > 0) {
        for (uint32_t k = 0; k < srcArr120->size; ++k) {
            Entry_1408198e0* timed = &srcArr120->data[k];  // src: GUESS (medium)
            float dur = timed->dur;  // src: GUESS (medium)
            if (dur > 0.0f)
                CombatGroup_AddSearchLocation((char*)dstGroup, timed, dur, timed->start);
        }
        for (uint32_t m = 0; m < srcArr138->size; ++m) {
            Elem0C_B* pending = &srcArr138->data[m];  // src: GUESS (medium)
            char* handleOut = nullptr;  // src: GUESS (medium)
            RefGuard guard;  // src: GUESS (low)
            BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&pending->h, &handleOut);
            TESObjectREFR* ref = (TESObjectREFR*)handleOut;  // src: GUESS (medium)
            guard.p = handleOut;
            if (ref && pending->f09 == 0 && pending->f08 == 0)
                CombatGroup_AddSearchDoor((char*)dstGroup, ref);
        }
    }

    return true;
}

// sub_140819ef0  name: CombatGroup::UpdateDetection  // src: FO4_PDB (order: between 140817fa0 and 14081a870; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 2562, here 1801)
// sub_140819ef0: one of a group that fights has looked for an enemy: what the group knows about them is brought up to date (where they are, where they were
// seen last, whether they are lost). Gives how important it is that this one looks again soon, 0 (nothing to do) to 5.
// locals: src: GUESS (confidence: high) (named from their use)
int CombatGroup::UpdateDetection(Actor* member /* src: GUESS (high) */, Actor* target /* src: GUESS (high) */, DetectionState* detected /* src: GUESS (high) */) {
    SKD_FN(140819ef0);
    CombatGroup* combatGroup /* src: GUESS (high) */ = this;
    Group* const group = (Group*)combatGroup;
    unsigned targetHandle, memberHandle;
    Enemy* const enemy = Find(group, *((Actor*)target)->GetActorHandle(&targetHandle));
    if (!enemy || !((bool (*)(Struct_140818d90* a1, Actor* member))CombatGroup_FindRecordByKey)((Struct_140818d90*)group, member)) return 0;
    Location place;
    target->GetWorldLocation(&place);
    const bool wasDetected = enemy->lastDetectedTime != kNever;
    const int newLevel = detected->level;
    ((Actor*)member)->GetActorHandle(&memberHandle);
    SetLevel(group, enemy, memberHandle, newLevel);

    const bool isKnown = enemy->detectionLevel > 0;
    const int level = LevelOfNotice(enemy, target);
    if (level > 0) Detect(enemy, place, detected->has360LOS);
    if (enemy->Is(Enemy::kNoticed)) FollowNoticed(enemy, place);
    if (isKnown && level <= 0) {
        enemy->Lose();
        enemy->KnowPlace(place);
    }
    const bool wasLost = enemy->Is(Enemy::kLost);
    UpdateLost(enemy);
    if (level < 0 && !enemy->Is(Enemy::kLost)) CheckKnownPlace(enemy, member, target, detected->hasLOS);
    NoteEvent(group, enemy, detected, place.space);

    const bool isPlayer = (char*)target == TESObjectREFR_pPlayerRefr;
    if (group->isSearching && wasLost && !enemy->Is(Enemy::kLost) && (char*)member != TESObjectREFR_pPlayerRefr) {
        const int kCombat = 5, kFoundAgain = 0x40, kFound = 0x3A;  // kinds of what is said; src: GUESS (medium)
        CombatDialogueManager_StartDialogue_17110(pCombatDialogueManager, member, target, kCombat, wasDetected ? kFoundAgain : kFound, 1, nullptr);
    }
    CombatController* const controller = member->combatController;
    if (controller && controller->targetHandle == enemy->actor) {
        CombatState_UpdateDetection((char*)controller->state, target, detected);
        return isPlayer ? 5 : 4;
    }
    if (isPlayer || memberHandle == enemy->detectingMember) return 3;
    const float distance = CombatUtilities_CalculateDistanceSquared_6a730(member, target);
    if (distance > Square(fCombatDetectionLowPriorityDistance)) return 2;
    return distance > Square(fCombatDetectionVeryLowPriorityDistance) ? 1 : 3;
}

// sub_14081a690  name: CombatGroup::GetTargetDetectionData  // src: FO4_PDB (order: between 140817fa0 and 14081a870; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 281, here 248)
bool CombatGroup::GetTargetDetectionData(Actor* keyObj /* src: GUESS (medium) */, int* outValue /* src: GUESS (medium) */, float* outFloat /* src: GUESS (medium) */, void* outFlags__p, bool* outFlag /* src: GUESS (medium) */) {
    SKD_FN(14081a690);
    CombatGroup* table /* src: GUESS (medium) */ = this;
    Struct_14081a690_outFlags* outFlags /* src: GUESS (medium) */ = (Struct_14081a690_outFlags*)outFlags__p;
    unsigned id_out;  // src: GUESS (medium)
    // TESObjectREFR::GetHandle resolves the key object's form id
    unsigned* id_ptr = ((Actor*)keyObj)->GetActorHandle(&id_out);
    unsigned count = table->targetArray.size;  // src: GUESS (medium)
    int val = 0;  // src: GUESS (medium)
    Struct_14081a690_elem* found = nullptr;  // src: GUESS (high)
    unsigned i = 0;  // src: GUESS (high)
    if (count) {
        char* base = (char*)table->targetArray.data;  // src: GUESS (medium)
        unsigned target = *id_ptr;  // src: GUESS (medium)
        while (true) {
            Struct_14081a690_elem* elem = &((Struct_14081a690_elem*)base)[(size_t)i];  // src: GUESS (medium)
            if (elem->targetHandle == target) {
                found = elem;
                break;
            }
            if (++i >= count)
                break;
        }
    }
    if (found) {
        int c = found->detectionLevel;  // src: GUESS (medium)
        // a level above zero does not count while +8 is above zero or flag bit 1 is set (as in sub_14081ad90)
        const bool held = !(found->stealthPoints <= 0.0f) || ((found->flags >> 1) & 1) != 0;
        val = c > 0 && held ? 0 : c;
        *outValue = val;
        *outFloat = found->outFloat;
        outFlags->unk00 = found->flags & 1;
        *outFlag = ((found->flags >> 1) & 1) != 0;
    } else {
        *outValue = -1000;
        unsigned flt = 0xFF7FFFFFu;  // src: GUESS (medium) (bit pattern of -FLT_MAX)
        *outFloat = *(float*)&flt;
        outFlags->unk00 = 0;
        *outFlag = false;
    }
    return found != nullptr;
}

// sub_14081a790  name: CombatGroup::GetTargetLost  // src: LE_MAP (?GetTargetLost@CombatGroup@@QAE_NPAVActor@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
bool CombatGroup::GetTargetLost(TESObjectREFR* obj) {
    SKD_FN(14081a790);
    Struct_14081b810* self = (Struct_14081b810*)this;
    uint32_t out;  // src: GUESS (low)
    // Key is the handle of obj; entries are compared by their first dword.
    uint32_t* key = ((Actor*)obj)->GetActorHandle(&out);  // src: GUESS (medium)
    uint32_t count = self->unk18;  // src: GUESS (medium)
    uint32_t index = 0;  // src: GUESS (medium)
    Struct_14081a790_entry* entry;  // src: GUESS (medium)
    if (!count)
        return true;
    while (1) {
        entry = &((Struct_14081a790_entry*)self->unk08)[index];
        if (entry->targetHandle == *key)
            break;
        if (++index >= count)
            return true;
    }
    if (!entry)
        return true;
    return ((entry->flags >> 1) & 1) != 0;
}

// sub_14081a800  name: CombatGroup::GetTargetSuspected  // src: FO4_PDB (?GetTargetSuspected@CombatGroup@@QEBA_NPEAVActor@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 10.2, 2.6 above the next one)
char CombatGroup::GetTargetSuspected(TESObjectREFR* other /* src: GUESS (low) */) {
    SKD_FN(14081a800);
    CombatGroup* self /* src: GUESS (high) */ = this;
    unsigned outKey;  // src: GUESS (medium) out-param of sub_140687400
    unsigned* keyPtr = ((Actor*)other)->GetActorHandle(&outKey);  // src: GUESS (medium)
    unsigned count = self->targetArray.size;  // src: GUESS (medium)
    unsigned index = 0;  // src: GUESS (high)
    Struct_14081a800_entry* entry;  // src: GUESS (medium)
    if (!count)
        return 0;
    // Scan entries; each entry's first dword is the key compared against *keyPtr.
    for (;;) {
        entry = (Struct_14081a800_entry*)((char*)self->targetArray.data + 0xA8 * index);
        if (entry->targetHandle == *keyPtr)
            break;
        if (++index >= count)
            return 0;
    }
    if (entry)
        return entry->flags & 1;
    return 0;
}

// sub_14081a870  name: CombatGroup::GetTargetStealthPoints  // src: FO4_PDB (CombatGroup::GetTargetStealthPoints, grow rv6 G1)
// sub_14081a870 -- look up a float in an array of 0xa8-byte records (key = first dword) -> field +8,
// else a default global.
float CombatGroup::GetTargetStealthPoints(TESObjectREFR* apTarget /* name src: FO4_PDB */) {
    SKD_FN(14081a870);
    CombatGroup* self /* src: GUESS (low) */ = this;
    unsigned int out;  // src: GUESS (medium)
    unsigned int* key = ((Actor*)apTarget)->GetActorHandle(&out);  // src: GUESS (medium)
    unsigned int index = 0;  // src: GUESS (high)
    if (self->targetArray.size != 0) {
        do {
            // record stride 0xa8; compare key dword at record start
            Struct_14081a870_record* record = (Struct_14081a870_record*)&((Struct_14081a870_unk08_el*)self->targetArray.data)[(unsigned long long)index];  // src: GUESS (medium)
            if (record->targetHandle == *key) {
                if (record == 0) return fCombatStealthPointMax;
                return record->stealthPoints;
            }
            index++;
        } while (index < self->targetArray.size);
    }
    return fCombatStealthPointMax;
}

// sub_14081aa10  name: CombatGroup::GetTargetLastNoticedLocation  // src: LE_MAP (?GetTargetLastNoticedLocation@CombatGroup@@QAE_NPAVActor@@AAVBGSWorldLocation@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 9.9, 3.0 above the next one)
char CombatGroup::GetTargetLastNoticedLocation(Actor* key /* src: GUESS (medium) */, void* out__p) {
    SKD_FN(14081aa10);
    CombatGroupRecord* table /* src: GUESS (medium) */ = (CombatGroupRecord*)this;
    Struct_14081aa10_out* out /* src: GUESS (medium) */ = (Struct_14081aa10_out*)out__p;
    unsigned keyStorage;  // src: GUESS (low)
    unsigned* keyId = ((Actor*)key)->GetActorHandle(&keyStorage);  // src: GUESS (medium)
    unsigned entryCount = table->count;  // src: GUESS (medium)
    size_t index = 0;  // src: GUESS (medium)
    Struct_14081aa10_entry* entry;  // src: GUESS (medium)
    if (!entryCount) return 0;
    for (;;) {
        entry = (Struct_14081aa10_entry*)((Struct_14081aa10_items_el*)table->items)[index].targetRecord;
        if (entry->targetHandle == *keyId) break;
        if (++index >= entryCount) return 0;
    }
    // entry must have a non-null pointer at +0x20 to be usable
    if (!entry || !entry->lastNoticedSpace) return 0;
    out->x = entry->lastNoticedX;
    out->y = entry->lastNoticedY;
    out->z = entry->unk18;
    out->locationSpace = entry->lastNoticedSpace;
    return 1;
}

// sub_14081ad90  name: CombatGroup::GetMaxTargetDetectionLevel  // src: FO4_PDB (order: between 14081a870 and 14081d000; position, no other candidate close, 1 direct neighbour paired; FO4 size 401, here 343)
// sub_14081ad90 -- maximum over the 0xA8-byte records at *(this+8) (count at +0x18) of a per-record value: the record's counter (+4),
// forced to 0 when it is positive and either its timer (+8) is above zero or flag bit 1 at +0xa6 is set; starts from -1000.
int CombatGroup::GetMaxTargetDetectionLevel() {
    SKD_FN(14081ad90);
    CombatGroup* self = this;
    unsigned recCount = self->targetArray.size;  // src: GUESS (medium)
    int best = -1000;
    for (unsigned i = 0; i < recCount; i++) {
        Rec_14081ad90* rec = &((Rec_14081ad90*)self->targetArray.data)[i];  // src: GUESS (medium)
        int value = rec->cnt;  // src: GUESS (medium)
        if (value > 0 && (!(rec->timer <= 0.0f) || bit1(rec->flags))) value = 0;
        if (best > value) value = best;
        best = value;
    }
    return best;
}

// sub_14081b5a0  name: CombatGroup::FindTargetNearLocation  // src: LE_MAP (?FindTargetNearLocation@CombatGroup@@QAEPAVActor@@ABVBGSWorldLocation@@M_N@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Scans 0xA8-byte records for a handle whose distance to a2 is below a3; returns that handle or 0.
TESObjectREFR* CombatGroup::FindTargetNearLocation(void* pos__p, float radius /* src: GUESS (medium) */, char requireFlag /* src: GUESS (low) */) {
    SKD_FN(14081b5a0);
    CombatGroup* list /* src: GUESS (medium) */ = this;
    Opaque_14081b5a0_pos* pos /* src: GUESS (medium) */ = (Opaque_14081b5a0_pos*)pos__p;
    unsigned count = list->targetArray.size;  // record count (src: GUESS (low))
    unsigned index = 0;  // src: GUESS (low)
    if (!count)
        return nullptr;
    long long offset = 0;
    for (;;) {
        char* rec = (char*)(offset + (char*)list->targetArray.data);  // src: GUESS (medium)
        if (requireFlag && !(rec[0xA6] & 1))  // skip records without flag bit 0
            goto next;
        {
            TESObjectREFR* ref = 0;  // src: GUESS (medium) [retyped ref -> TESObjectREFR: GUESS (confidence: medium), read off the code]
            BSPointerHandleManagerInterface_GetSmartPointer_8ff80(rec, &ref);  // BSPointerHandleManagerInterface::GetSmartPointer
            if (ref) {
                RefGuard_14081b5a0 g = {(char*)ref};
                unsigned char refPos[24];  // src: GUESS (low)
                ref->GetWorldLocation(refPos);  // TESObjectREFR::GetWorldLocation
                float dist = ((float (*)(const void* a, const void* b))BGSWorldLocation_GetDistanceSquared)(pos, refPos);  // src: GUESS (medium)
                if (dist < radius * radius)
                    return ref;
            }
        }
    next:
        if (++index >= count)
            return nullptr;
        offset += 0xA8;
    }
}

// sub_14081b960  name: CombatGroup::FindClosestTargetToLocation  // src: FO4_PDB (?FindClosestTargetToLocation@CombatGroup@@QEBAPEAVActor@@AEBVBGSWorldLocation@@PEAV2@_N@Z, matched within its source file (tools: small pool), confidence: medium: score 20.0, gap 16.0)
// Scans a 0xA8-stride entry array, resolves each refcounted object, returns the lowest-scoring one.
TESObjectREFR* CombatGroup::FindClosestTargetToLocation(void* scoreTarget__p, void* excludeRef__p, bool requireFlag /* src: GUESS (low) */) {
    SKD_FN(14081b960);
    CombatGroup* entryList /* src: GUESS (medium) */ = this;
    Opaque_14081b960_scoreTarget* scoreTarget /* src: GUESS (low) */ = (Opaque_14081b960_scoreTarget*)scoreTarget__p;
    Opaque_14081b960_excludeRef* excludeRef /* src: GUESS (medium) */ = (Opaque_14081b960_excludeRef*)excludeRef__p;
    CombatGroup* self = entryList;
    float bestScore = kFloat_Max;  // src: GUESS (medium)
    TESObjectREFR* bestRef = 0;  // src: GUESS (medium)
    unsigned entryCount = self->targetArray.size;  // src: GUESS (medium)
    if (entryCount) {
        size_t byteOffset = 0;  // src: GUESS (high)
        unsigned remaining = entryCount;  // src: GUESS (high)
        do {
            Struct_14081b960_entry* entry = (Struct_14081b960_entry*)((char*)self->targetArray.data + byteOffset);  // src: GUESS (medium)
            char* handleRef = 0;  // src: GUESS (medium)
            BSPointerHandleManagerInterface_GetSmartPointer_8ff80(entry, &handleRef);
            TESObjectREFR* ref = (TESObjectREFR*)handleRef;  // src: GUESS (medium)
            if (!handleRef || handleRef == (char*)excludeRef) {
                if (handleRef)
                    release_ref_14081b960(handleRef);
            } else if (!requireFlag || entry->attackerCount) {
                unsigned char scoreArgs[24];  // src: GUESS (low)
                ref->GetWorldLocation(scoreArgs);
                float score = ((float (*)(const void* scoreTarget /* src: GUESS (low) */, const void* scoreArgs /* src: GUESS (low) */))BGSWorldLocation_GetDistanceSquared)(scoreTarget, scoreArgs);  // src: GUESS (medium)
                if (score < bestScore) {
                    bestScore = score;
                    bestRef = ref;
                }
                release_ref_14081b960((char*)ref);
            } else {
                release_ref_14081b960(handleRef);
            }
            byteOffset += 0xA8;
            --remaining;
        } while (remaining);
    }
    return bestRef;  // src: GUESS (low)
}

// sub_14081bac0  name: CombatGroup::FindClosestMemberToLocation  // src: LE_MAP (?FindClosestMemberToLocation@CombatGroup@@QAEPAVActor@@ABVBGSWorldLocation@@PAV2@M@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_14081bac0: scan 12-byte handle records, score candidates, return the best ref (refcount-released as it goes).
Actor* CombatGroup::FindClosestMemberToLocation(void* origin__p, Actor* exclude /* src: GUESS (medium) */, float maxDist /* src: GUESS (medium) */) {
    SKD_FN(14081bac0);
    CombatGroup* records /* src: GUESS (medium) */ = this;
    Opaque_14081bac0_origin* origin /* src: GUESS (low) */ = (Opaque_14081bac0_origin*)origin__p;
    unsigned floatMaxBits = 0x7F7FFFFF;  // FLT_MAX as a sentinel (src: GUESS (low))
    float floatMax = *(float*)&floatMaxBits;  // src: GUESS (high)
    float bestScore = floatMax;  // src: GUESS (medium)
    if (maxDist != floatMax)
        bestScore = maxDist * maxDist;
    Actor* best = 0;  // src: GUESS (medium)
    unsigned count = records->memberArray.size;  // src: GUESS (low)
    if (count) {
        size_t offset = 0;  // src: GUESS (medium)
        unsigned remaining = count;  // src: GUESS (medium)
        do {
            unsigned handle = *(unsigned*)((char*)records->memberArray.data + offset);  // src: GUESS (medium)
            Actor* ref = 0;  // src: GUESS (medium)
            ((bool (*)(void* handle /* src: GUESS (medium) */, void* out /* src: GUESS (medium) */))BSPointerHandleManagerInterface_GetSmartPointer_676c0)(&handle, &ref);
            Actor* candidate = ref;  // src: GUESS (medium)
            if (!candidate || (char*)candidate == ((char*)exclude) || (void*)candidate == g_pPlayer || !candidate->IsInActiveCombat()) {
                // Skip path: release the ref we took.
                if (candidate) {
                    unsigned refCount = (unsigned)_InterlockedExchangeAdd((volatile long*)&candidate->_refCount, -1) - 1;  // src: GUESS (medium)
                    if ((refCount & 0x3FF) == 0)
                        static_cast<BSHandleRefObject&>(*candidate).DeleteThis();
                }
            } else {
                char bounds[24];  // src: GUESS (low)
                candidate->GetWorldLocation(bounds);
                float score = ((float (*)(const void* self /* src: GUESS (medium) */, const void* out /* src: GUESS (medium) */))BGSWorldLocation_GetDistanceSquared)(origin, bounds);  // src: GUESS (medium)
                if (score < bestScore) {
                    bestScore = score;
                    best = candidate;
                }
                unsigned refCount = (unsigned)_InterlockedExchangeAdd((volatile long*)&candidate->_refCount, -1) - 1;  // src: GUESS (medium)
                if ((refCount & 0x3FF) == 0)
                    static_cast<BSHandleRefObject&>(*candidate).DeleteThis();
            }
            offset += 0xc;
            --remaining;
        } while (remaining);
    }
    return best;  // src: GUESS (low)
}

// sub_14081cbc0  name: CombatGroup::ComputeMemberHealthPercentage  // src: FO4_PDB (?ComputeMemberHealthPercentage@CombatGroup@@QEBAMXZ, matched within its source file (tools: small pool), confidence: medium: score 12.1, gap 6.3)
// Averages (a/b) float ratios over 12-byte records resolved via sub_1402676c0; returns float mean.
float CombatGroup::ComputeMemberHealthPercentage() {
    SKD_FN(14081cbc0);
    CombatGroup* list /* src: GUESS (medium) */ = this;
    float acc = 0.0f;  // src: GUESS (medium) (running sum of ratios)
    unsigned cnt = 0;  // src: GUESS (medium) (number of resolved records)
    for (unsigned i = 0; i < list->memberArray.size; ++i) {  // src: GUESS (high) (loop index over count at +0x30)
        unsigned h = *(unsigned*)((char*)list->memberArray.data + 12 * i);  // src: GUESS (medium) (handle from 12-byte record)
        Struct_14081cbc0_obj* obj = 0;  // src: GUESS (medium) (object resolved from handle)
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(&h, &obj);
        RefGuard_14081cbc0 g;  // src: GUESS (medium) (releases obj on scope exit)
        g.p = (char*)obj;
        if (obj) {
            float n = (*(float (**)(void*, int))(obj->unkB8)->unk08)(&obj->unkB8, 0x18);  // src: GUESS (low) (numerator from vtable slot 1)
            float d = (*(float (**)(void*, int))(obj->unkB8)->unk18)(&obj->unkB8, 0x18);  // src: GUESS (low) (denominator from vtable slot 3)
            acc = acc + n / d;
            ++cnt;
        }
    }
    return acc / (float)cnt;
}

// sub_14081cd70  name: CombatGroup::IsInCombatWithGuard  // src: FO4_PDB (?IsInCombatWithGuard@CombatGroup@@QEBAPEAVActor@@XZ, matched within its source file (tools: small pool), confidence: medium: score 10.3, gap 6.1)
// sub_14081cd70: scan 0xA8-stride handle table, resolve each handle, return first object with flag 0x40000000 at +0xE8 (else 0).
void* CombatGroup::IsInCombatWithGuard() {
    SKD_FN(14081cd70);
    CombatGroup* self /* src: GUESS (high) */ = this;
    unsigned count = self->targetArray.size;  // src: GUESS (medium) entry count
    unsigned index = 0;  // src: GUESS (medium) loop counter
    unsigned handle;  // src: GUESS (medium) packed handle value
    Struct_14081cd70_obj* obj;  // src: GUESS (medium) resolved object
    if (!count)
        return 0;
    for (long long offset = 0;; offset += 0xA8) {  // src: GUESS (medium) byte offset into table
        handle = *(unsigned*)(offset + (char*)self->targetArray.data);
        obj = 0;
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(&handle, &obj);  // src: GUESS (low)
        if (obj) {
            if ((obj->boolBits & 0x40000000) != 0)
                break;
        }
        if (obj) {
            // release the handle's refcount block
            char* refBlock = (char*)&obj->refObject;  // src: GUESS (medium) refcount block
            int refs = _InterlockedExchangeAdd((volatile long*)&obj->refCount, -1) - 1;  // src: GUESS (medium) refcount after release
            if ((refs & 0x3FF) == 0)
                ((NiRefObject*)refBlock)->DeleteThis();
        }
        if (++index >= count)
            return 0;
    }
    // release the refcount block of the matched object before returning it
    char* refBlock2 = (char*)&obj->refObject;  // src: GUESS (medium) refcount block
    int refs2 = _InterlockedExchangeAdd((volatile long*)&obj->refCount, -1) - 1;  // src: GUESS (medium) refcount after release
    if ((refs2 & 0x3FF) == 0)
        ((NiRefObject*)refBlock2)->DeleteThis();
    return obj;  // src: GUESS (low)
}

// sub_14081d020  name: CombatGroup::UpdateSearch  // src: LE_MAP (?UpdateSearch@CombatGroup@@QAEXXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_14081d020: updates scene / actor pathing and event dispatch state
void CombatGroup::UpdateSearch() {
    SKD_FN(14081d020);
    CombatGroup* group = this;
    EHGuard eh;
    unsigned int memberCount = group->initializedMemberCount;
    if (memberCount != 0) {
        unsigned int targetCount = group->targetArray.size;
        bool flag = false;
        if (targetCount == 0 || group->fleeingMemberCount >= memberCount) {
            flag = true;
        }
        if (group->searchCount > 0) {
            bool call_e910 = true;
            if (!flag) {
                unsigned int index = 0;
                if (targetCount != 0) {
                    char* targetEntries = (char*)group->targetArray.data;
                    while (true) {
                        uint8_t b = *(uint8_t*)&((Struct_CombatGroup_targetArray_el*)targetEntries)[(uint64_t)index].unkA6;
                        if (((b >> 1) & 1) == 0) {
                            break;
                        }
                        if (++index >= targetCount) {
                            call_e910 = false;
                            break;
                        }
                    }
                } else {
                    call_e910 = false;
                }
            }
            if (call_e910) {
                CombatGroup_ClearSearch((char*)group);
            }
            if (group->searchCount <= 0) {
                unsigned int memberIndex = 0;
                if (group->memberArray.size > 0) {
                    uint64_t tlsIdx = _tls_index;
                    uint64_t* tlsArr = (uint64_t*)__readgsqword(0x58);
                    do {
                        unsigned int memberHandle = ((Struct_14081d020_unk20_el*)group->memberArray.data)[(uint64_t)memberIndex].memberHandle;
                        char* ref1 = nullptr;
                        ((bool (*)(unsigned* handle, char** out))BSPointerHandleManagerInterface_GetSmartPointer_676c0)(&memberHandle, &ref1);
                        Struct_14081d020_v10* memberRef = (Struct_14081d020_v10*)ref1;
                        if (memberRef) {
                            unsigned int targetHandle = memberRef->targetHandle;
                            Struct_14081d020_ref2* ref2 = nullptr;
                            BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&targetHandle, (char**)&ref2);
                            unsigned int h3_tmp;
                            unsigned int* h3_ptr = ((TESObjectREFR*)memberRef)->GetHandle(&h3_tmp);
                            Struct_14081d020_ref3* ref3 = nullptr;
                            BSPointerHandleManagerInterface_GetSmartPointer_7ed00(h3_ptr, (char**)&ref3);
                            int epoch = ((Struct_14081d020_tlsIdx*)tlsArr[tlsIdx])->initThreadEpoch;
                            if (BookMenu_InitBook_guard > epoch) {
                                crt_Init_thread_header(&BookMenu_InitBook_guard);
                                if (BookMenu_InitBook_guard == -1) {
                                    ScriptEventSourceHolder_ctor((Table*)g_ScriptEventSourceHolder);
                                    crt_atexit(dtor_14173f650);
                                    crt_Init_thread_footer(&BookMenu_InitBook_guard);
                                }
                            }
                            int combatState = Actor_GetCombatState(ref1);
                            EventData evt;
                            evt.ref1 = (char*)ref3;
                            if (ref3) {
                                _InterlockedIncrement((volatile long*)&ref3->refCount);
                                evt.ref1 = (char*)ref3;
                            }
                            evt.ref2 = (char*)ref2;
                            if (ref2) {
                                _InterlockedIncrement((volatile long*)&ref2->refCount);
                                evt.ref2 = (char*)ref2;
                            }
                            evt.val = combatState;
                            BSTEventSource_Event_SendEvent_64b70((Source*)g_CombatGroup_UpdateSearch_pSource, &evt);
                            ReleaseRef20(evt.ref2);
                            ReleaseRef20(evt.ref1);
                            ReleaseRef20((char*)ref3);
                            ReleaseRef20((char*)ref2);
                        }
                        ReleaseRef20(ref1);
                        ++memberIndex;
                    } while (memberIndex < group->memberArray.size);
                }
            }
        } else if (!flag && targetCount != 0) {
            unsigned int flaggedCount = 0;
            unsigned int activeCount = 0;
            Struct_14081d020_p* p = (Struct_14081d020_p*)((Struct_14081d020_refr*)group->targetArray.data)->searchFlags;
            uint64_t rem = targetCount;
            do {
                if ((p->flags >> 1) & 1) {
                    ++flaggedCount;
                }
                if (*(uint16_t*)p != 0) {
                    ++activeCount;
                }
                p += 56;
                --rem;
            } while (rem != 0);
            if (activeCount != 0 && flaggedCount == targetCount) {
                CombatGroup_StartSearch((char*)group);
            }
        }
    }

    if (group->searchCount <= 0) {
        return;
    }

    char* searchingRef = nullptr;
    unsigned int* h_fc = (unsigned int*)((uint8_t*)&group->searchingMemberHandle);
    ((bool (*)(unsigned* handle, char** out))BSPointerHandleManagerInterface_GetSmartPointer_8ff80)(h_fc, &searchingRef);
    if (!searchingRef || Actor_DidPathingFail(searchingRef) || !Actor_IsWaitingOnPath(searchingRef)) {
        *h_fc = 0;
    }

    float now = AITimer_fTimer;
    if ((now - group->searchUpdateTimer.startTime) > group->searchUpdateTimer.targetTime) {
        void** pE0 = (void**)((uint8_t*)&group->pathingLOSGridMap);
        BSPathingLOSGridMap* losGrid = (BSPathingLOSGridMap*)*pE0;
        if (losGrid && losGrid->percentSeen > kFloat_0p99) {
            sub_141200530(losGrid);
            ++group->searchCount;
            group->searchAreaUpdateTimer.targetTime = -1.0f;
            now = AITimer_fTimer;
        }
        bool doorsRebuilt = false;
        float* centerPos = (float*)&group->searchCenter;
        if ((now - group->searchAreaUpdateTimer.startTime) > group->searchAreaUpdateTimer.targetTime) {
            CombatGroup_UpdateSearchLocations((char*)group);
            PosData savedPos;
            savedPos.x = centerPos[0];
            savedPos.y = centerPos[1];
            savedPos.z = centerPos[2];
            savedPos.unk10 = (uint64_t)group->searchCenterSpace;
            float old118 = group->searchRadius;
            CombatGroup_ComputeSearchArea((char*)group);
            float new118 = group->searchRadius;
            float eps = kFloat_128;
            if (old118 > (new118 + eps) || old118 < (new118 - eps) ||
                ((float (*)(const float* group, const float* a2))BGSWorldLocation_GetDistanceSquared)(&savedPos.x, centerPos) > kFloat_4096) {
                CombatGroup_BuildSearchTeleportDoorArray((char*)group);
                doorsRebuilt = true;
            }
            float areaUpdateTime = fCombatSearchAreaUpdateTime;
            group->searchAreaUpdateTimer.startTime = AITimer_fTimer;
            group->searchAreaUpdateTimer.targetTime = areaUpdateTime;
        }

        if (BGSWorldLocation_IsLocationLoaded((long long)centerPos)) {
            if (!(*pE0) || doorsRebuilt) {
                TESWorldSpace* worldSpace = nullptr;
                Opaque_14081d020_v63* cellOrWorld = nullptr;
                if (BGSWorldLocation_GetCellOrWorld(centerPos, &cellOrWorld, &worldSpace)) {
                    float navPos[3] = {0.0f, 0.0f, 0.0f};
                    Struct_14081d020_v64* pathingCell = nullptr;
                    if (Pathing_pInstance->GetPathingCell(centerPos, (TESObjectCELL*)cellOrWorld, worldSpace, &pathingCell) &&
                        Pathing_pInstance->FindValidPositionOnNavmesh(&pathingCell, centerPos, navPos)) {
                        PathObj pathLocation;
                        Pathing_pInstance->MakePathingLocation(&pathLocation, navPos, (TESObjectCELL*)cellOrWorld, worldSpace);
                        if (BSPathingLocation_ResolveNavMeshInfo_b70b0((char*)&pathLocation)) {
                            pathLocation.x = centerPos[0];
                            pathLocation.y = centerPos[1];
                            pathLocation.z = centerPos[2];
                            if (!(*pE0)) {
                                BSPathingLOSGridMap* mem = (BSPathingLOSGridMap*)MemoryManager_Allocate_0b9f0(0x88);
                                BSPathingLOSGridMap* obj = mem ? mem->Construct() : nullptr;
                                BSTSmartPointer_assign_229b0((long long*)pE0, (long long)obj);
                            }
                            BSPathingLOSGridMap_Initialize((char*)*pE0, &pathLocation, group->searchRadius);
                            ((Struct_14081d020_pE0*)(*pE0))->sightRadius = fCombatSearchSightRadius;
                        }
                        BSPathingLocation_dtor_b6ab0(&pathLocation);
                    }
                    if (pathingCell) {
                        if (_InterlockedExchangeAdd((volatile long*)&pathingCell->refCount, -1) == 1) {
                            ((PolymorphicObject*)pathingCell)->DeletingDtor(1);
                        }
                    }
                }
            }
        } else {
            Struct_14081d020_v34* staleGrid = (Struct_14081d020_v34*)*pE0;
            if (staleGrid) {
                *pE0 = nullptr;
                if (_InterlockedExchangeAdd((volatile long*)&staleGrid->refCount, -1) == 1) {
                    ((PolymorphicObject*)staleGrid)->DeletingDtor(1);
                }
            }
        }

        if ((*pE0)) {
            unsigned int count = group->memberArray.size;
            ScrapArray_14081d020 arr1 = {nullptr, nullptr, 0, 0, 0, 0};
            ((char* (*)(char* a))BSTArrayBase_ctor)((char*)&arr1.size);
            arr1.size = 0;
            unsigned int initCap = count ? count : 0;
            IAllocatorFunctor_14081d020 func1 = {((char*)vtbl_1417efb40), &arr1};
            ((char (*)(void* /*unused*/, void*** obj, unsigned int n, unsigned int a))BSTArrayBase_InitialReserve)(&arr1.size, (void***)&func1, initCap, 0x30);
            func1.vftbl = ((char*)vtbl_1417e1408);

            ScrapArray_14081d020 arr2 = {nullptr, nullptr, 0, 0, 0, 0};
            ((char* (*)(char* a))BSTArrayBase_ctor)((char*)&arr2.size);
            arr2.size = 0;
            IAllocatorFunctor_14081d020 func2 = {((char*)vtbl_1417efb40), &arr2};
            ((char (*)(void* /*unused*/, void*** obj, unsigned int n, unsigned int a))BSTArrayBase_InitialReserve)(&arr2.size, (void***)&func2, initCap, 4);
            func2.vftbl = ((char*)vtbl_1417e1408);

            if (count != 0) {
                size_t offset = 0;
                uint64_t rem = count;
                float two_pi = kFloat_6p283185;
                float neg_two_pi = kFloat_Neg6p283185;
                do {
                    unsigned int h = *(unsigned int*)((char*)group->memberArray.data + offset);
                    TESObjectREFR* ref = nullptr;
                    ((bool (*)(unsigned* handle, char** out))BSPointerHandleManagerInterface_GetSmartPointer_676c0)(&h, (char**)&ref);
                    if (ref && (char*)ref->GetSpace() == (char*)group->searchCenterSpace) {
                        PathObj tmpObj;
                        ((void* (*)(Self* self, T* out, char* key))Pathing_MakePathingLocation_d71a0)((Self*)Pathing_pInstance, (T*)&tmpObj, (char*)ref);
                        if (tmpObj.unk20 || tmpObj.unk28) {
                            IAllocatorFunctor_14081d020 reserveAllocator = {((char*)vtbl_1417efb40), &arr1};
                            unsigned int idx1 = ((unsigned (*)(unsigned* size, IAllocatorFunctor_14081d020* alloc, unsigned cap, unsigned arg))BSTArrayBase_AddUninitialized)(&arr1.size, &reserveAllocator, arr1.cap, 0x30);
                            reserveAllocator.vftbl = ((char*)vtbl_1417e1408);
                            if (idx1 != 0xFFFFFFFF) {
                                BSPathingLocation_ctor_b6600(((Struct_14081d020_data_el*)arr1.data)[(uint64_t)idx1].pathingLocation, &tmpObj);
                            }
                            float ang = ((Actor*)ref)->GetHeading(0);
                            while (ang < 0.0f) {
                                ang += two_pi;
                            }
                            while (ang > two_pi) {
                                ang += neg_two_pi;
                            }
                            IAllocatorFunctor_14081d020 angleAllocator = {((char*)vtbl_1417efb40), &arr2};
                            unsigned int idx2 = ((unsigned (*)(unsigned* size, IAllocatorFunctor_14081d020* alloc, unsigned cap, unsigned arg))BSTArrayBase_AddUninitialized)(&arr2.size, &angleAllocator, arr2.cap, 4);
                            angleAllocator.vftbl = ((char*)vtbl_1417e1408);
                            *((float*)arr2.data + idx2) = ang;
                        }
                        BSPathingLocation_dtor_b6ab0(&tmpObj);
                        ReleaseRef20((char*)ref);
                    } else {
                        ReleaseRef20((char*)ref);
                    }
                    offset += 0xC;
                    --rem;
                } while (rem != 0);
            }

            if (arr1.size != 0) {
                BSPathing_ComputeLineOfSightMap(Pathing_pInstance, (char**)pE0, (char*)&arr1, (char*)&arr2);
            }
            if (arr2.data) {
                ((void (*)(ScrapArray_14081d020* arr))BSScrapArrayAllocator_Deallocate)(&arr2);
                arr2.size = 0;
            }
            BSTArrayBase_dtor_e0ca0(&arr2.size);

            if (arr1.data) {
                if (arr1.size != 0) {
                    Struct_14081d020_p* p = (Struct_14081d020_p*)arr1.data;
                    size_t n = arr1.size;
                    do {
                        BSPathingLocation_dtor_b6ab0(p);
                        p += 16;
                        --n;
                    } while (n != 0);
                }
                ((void (*)(ScrapArray_14081d020* arr))BSScrapArrayAllocator_Deallocate)(&arr1);
                arr1.size = 0;
            }
            BSTArrayBase_dtor_e0ca0(&arr1.size);
        }

        float searchUpdateTime = fCombatSearchUpdateTime;
        group->searchUpdateTimer.startTime = AITimer_fTimer;
        group->searchUpdateTimer.targetTime = searchUpdateTime;

        Actor* randomMember = (Actor*)CombatGroup_FindRandomMember((char*)group, (*(char**)&g_pPlayer));
        if (randomMember) {
            unsigned int h = randomMember->currentCombatTarget;
            TESObjectREFR* currentTarget = nullptr;
            ((bool (*)(unsigned* handle, char** out))BSPointerHandleManagerInterface_GetSmartPointer_676c0)(&h, (char**)&currentTarget);
            if (currentTarget) {
                unsigned int tmpId;
                unsigned int* pId = ((Actor*)currentTarget)->GetActorHandle(&tmpId);
                unsigned int idx = 0;
                Struct_14081d020_cur* found = nullptr;
                if (group->targetArray.size > 0) {
                    char* base = (char*)group->targetArray.data;
                    unsigned int target = *pId;
                    do {
                        Struct_14081d020_cur* cur = (Struct_14081d020_cur*)&((Struct_CombatGroup_targetArray_el*)base)[(uint64_t)idx];
                        if (cur->targetHandle == target) {
                            found = cur;
                            break;
                        }
                        ++idx;
                    } while (idx < group->targetArray.size);
                }
                int code = (found && found->lastSeenTime != kFloat_NegMax) ? 0x38 : 0x37;
                ((unsigned long long (*)(unsigned long long param_1, long long* param_2, unsigned long long param_3, int param_4, int param_5, char param_6, long long* param_7))CombatDialogueManager_StartDialogue_17110)((*(unsigned long long*)&pCombatDialogueManager), (long long*)randomMember, (unsigned long long)currentTarget, 5, code, 0, nullptr);
            }
            ReleaseRef20((char*)currentTarget);
        }
    }

    ReleaseRef20(searchingRef);
}

// sub_14081dac0  name: CombatGroup::UpdateSearchLocations  // src: LE_MAP (?UpdateSearchLocations@CombatGroup@@QAEXXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Removes array entries at +0x120 whose (b - (C - a)) test is <= 0, shrinking the count at +0x130.
void CombatGroup::UpdateSearchLocations() {
    SKD_FN(14081dac0);
    Struct_14081d020* self /* src: GUESS (medium) */ = (Struct_14081d020*)this;
    unsigned entryCount = self->searchLocationCount;  // src: GUESS (medium)
    unsigned index = 0;  // src: GUESS (medium)
    while (index < entryCount) {
        char* entryArray = (char*)self->unk120;  // src: GUESS (medium)
        float delta = ((Struct_14081d020_unk120_el*)entryArray)[(size_t)index].unk1C  // src: GUESS (low)
                      - (AITimer_fTimer - ((Struct_14081d020_unk120_el*)entryArray)[(size_t)index].unk18);
        if (!(delta > 0.0f)) {
            // Expired: remove this entry, moving the tail down by one.
            unsigned remaining = entryCount - index;  // src: GUESS (low)
            int moveCount = 1;  // src: GUESS (low)
            unsigned remMinusOne = remaining - 1;  // src: GUESS (low)
            if (remMinusOne < 1) moveCount = remMinusOne;
            BSTArrayBase_MoveItems(&self->searchLocationCount, entryArray, index, entryCount - moveCount, moveCount, 0x20);
            entryCount = --self->searchLocationCount;
        } else {
            index++;
        }
    }
}

// sub_14081e070  name: CombatGroup::ComputeSearchArea  // src: FO4_PDB (order: between 14081db80 and 14081e780; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 2565, here 1794)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14081e070: computes weighted target cluster position and bounding radius using a BSScrapArray
void CombatGroup::ComputeSearchArea() {
    SKD_FN(14081e070);
    Struct_14081e070_self* self /* src: GUESS (medium) */ = (Struct_14081e070_self*)this;
    if (self->searchLocationCount == 0 && self->searchCenterSpace != nullptr)
        return;

    ScrapArrayGuard guard;  // src: GUESS (medium) scratch array of weighted entries, 0x20 bytes each
    unsigned zero_i = 0;  // src: GUESS (low) reset value for the lo index

    if (self->searchLocationCount != 0) {
        unsigned i = 0;  // src: GUESS (high) loop index over entries at self+0x120
        do {
            Struct_14081e070_base* base = (Struct_14081e070_base*)(self->searchLocations)[i].unk00;  // src: GUESS (medium) current entry
            float x = base->positionX;
            float y = base->positionY;
            float z = base->positionZ;
            uint64_t h = base->space;  // src: GUESS (medium) handle
            float w = base->duration - (AITimer_fTimer - base->startTime);  // src: GUESS (medium) weight

            IAllocatorFunctor_14081e070 func;
            func.vtbl = ((char*)vtbl_1417efb40);
            func.alloc = &guard.arr;
            unsigned idx = ((unsigned (*)(unsigned* size, IAllocatorFunctor_14081e070* alloc, unsigned cap, unsigned arg))BSTArrayBase_AddUninitialized)(&guard.arr.size, &func, guard.arr.cap, 0x20);  // src: GUESS (medium) allocated slot
            func.vtbl = ((char*)vtbl_1417e1408);
            if (idx != 0xFFFFFFFF) {
                Struct_14081e070_dst* dst = &((Struct_14081e070_dst*)guard.arr.data)[idx];  // src: GUESS (medium) new slot
                dst->weight = w;
                dst->positionX = x;
                dst->positionY = y;
                dst->positionZ = z;
                dst->space = h;
            }
            ++i;
        } while (i < self->searchLocationCount);

        zero_i = 0;
        if (self->searchCenterSpace != nullptr) {
            float x = self->searchCenterX;
            float y = self->searchCenterY;
            float z = self->searchCenterZ;
            uint64_t h = (uint64_t)self->searchCenterSpace;  // src: GUESS (medium) handle

            IAllocatorFunctor_14081e070 func;
            func.vtbl = ((char*)vtbl_1417efb40);
            func.alloc = &guard.arr;
            unsigned idx = ((unsigned (*)(unsigned* size, IAllocatorFunctor_14081e070* alloc, unsigned cap, unsigned arg))BSTArrayBase_AddUninitialized)(&guard.arr.size, &func, guard.arr.cap, 0x20);  // src: GUESS (medium) allocated slot
            if (idx != 0xFFFFFFFF) {
                Struct_14081e070_dst* dst = &((Struct_14081e070_dst*)guard.arr.data)[idx];  // src: GUESS (medium) new slot
                *(unsigned*)&dst->weight = 0x41a00000;
                dst->positionX = x;
                dst->positionY = y;
                dst->positionZ = z;
                dst->space = h;
            }
        }
    }

    unsigned count = guard.arr.size;  // src: GUESS (medium) number of collected entries
    if (count == 0) {
        float maxDistSq = fCombatSearchRadiusMemberDistance * fCombatSearchRadiusMemberDistance;  // src: GUESS (medium) squared search range
        unsigned i = 0;  // src: GUESS (high) loop index over handles at self+0x20
        if (self->memberCount > 0) {
            do {
                unsigned memberHandle = self->memberArray[i].unk00;
                Actor* obj1 = nullptr;  // src: GUESS (medium) resolved object
                ((bool (*)(unsigned* handle, char** out))BSPointerHandleManagerInterface_GetSmartPointer_676c0)(&memberHandle, (char**)&obj1);
                Actor* memberRef = obj1;
                if (memberRef) {
                    unsigned targetHandle = memberRef->currentCombatTarget;
                    Actor* obj2 = nullptr;  // src: GUESS (medium) resolved object
                    ((bool (*)(unsigned* handle, char** out))BSPointerHandleManagerInterface_GetSmartPointer_676c0)(&targetHandle, (char**)&obj2);
                    Actor* targetRef = obj2;  // src: GUESS (medium) second object
                    float distSq;  // src: GUESS (medium) clamped squared distance
                    if (targetRef) {
                        float d = ((float (*)(void* a, Actor* b))CombatUtilities_CalculateDistanceSquared_6a730)(memberRef, targetRef);  // src: GUESS (medium) distance
                        distSq = _mm_cvtss_f32(_mm_min_ss(_mm_set_ss(d), _mm_set_ss(maxDistSq)));
                    } else {
                        distSq = maxDistSq;
                    }
                    float weight = (maxDistSq - distSq) / maxDistSq;  // src: GUESS (medium) proximity weight
                    weight = _mm_cvtss_f32(_mm_max_ss(_mm_set_ss(weight), _mm_set_ss(kFloat_0p01_copy3)));

                    unsigned tmpOut[6];
                    Struct_14081e070_posInfo* posInfo = (Struct_14081e070_posInfo*)memberRef->GetWorldLocation(tmpOut);  // src: GUESS (medium) position data

                    IAllocatorFunctor_14081e070 func;
                    func.vtbl = ((char*)vtbl_1417efb40);
                    func.alloc = &guard.arr;
                    unsigned idx = ((unsigned (*)(unsigned* size, IAllocatorFunctor_14081e070* alloc, unsigned cap, unsigned arg))BSTArrayBase_AddUninitialized)(&guard.arr.size, &func, guard.arr.cap, 0x20);  // src: GUESS (medium) allocated slot
                    func.vtbl = ((char*)vtbl_1417e1408);
                    if (idx != 0xFFFFFFFF) {
                        float px = posInfo->positionX;  // src: GUESS (medium) position x
                        float py = posInfo->positionY;  // src: GUESS (medium) position y
                        float pz = posInfo->positionZ;  // src: GUESS (medium) position z
                        Struct_14081e070_dst* dst = &((Struct_14081e070_dst*)guard.arr.data)[idx];  // src: GUESS (medium) new slot
                        dst->weight = weight;
                        dst->positionX = px;
                        dst->positionY = py;
                        dst->positionZ = pz;
                        dst->space = posInfo->space;
                    }
                    if (targetRef) {
                        volatile long* targetRefCount = (volatile long*)&targetRef->_refCount;  // src: GUESS (medium) refcount
                        if (((_InterlockedExchangeAdd(targetRefCount, -1) - 1) & 0x3FF) == 0) {
                            BSHandleRefObject* ref2 = &static_cast<BSHandleRefObject&>(*targetRef);
                            ref2->DeleteThis();
                        }
                        memberRef = obj1;
                    }
                    zero_i = 0;
                }
                if (memberRef) {
                    volatile long* memberRefCount = (volatile long*)&memberRef->_refCount;  // src: GUESS (medium) refcount
                    if (((_InterlockedExchangeAdd(memberRefCount, -1) - 1) & 0x3FF) == 0) {
                        BSHandleRefObject* ref1 = &static_cast<BSHandleRefObject&>(*memberRef);
                        ref1->DeleteThis();
                    }
                }
                ++i;
            } while (i < self->memberCount);
            count = guard.arr.size;
        } else {
            return;
        }
    }

    if (count > 1) {
        unsigned last = count - 1;  // src: GUESS (medium) last index
        if (last != 0) {
            unsigned hi = last;  // src: GUESS (medium) partition upper index
            unsigned lo = zero_i;  // src: GUESS (medium) partition lower index
            char* base = guard.arr.data;
            float* pivotPtr = (float*)base;  // src: GUESS (medium) pivot element
            char swapBuf1[32];  // src: GUESS (medium) swap temporary
            char swapBuf2[32];  // src: GUESS (medium) swap temporary
            char cmpDummy;  // src: GUESS (low) comparator context for the sort

        partition_loop:
            float pivot = *pivotPtr;  // src: GUESS (medium) pivot value
            do {
                if (pivot >= ((Struct_140beb790_unk00_el*)base)[hi].unk00) {
                    while (true) {
                        if (pivot < ((Struct_140beb790_unk00_el*)base)[lo].unk00)
                            break;
                        ++lo;
                        if (lo >= hi)
                            goto partition_done;
                    }
                    MemSwapViaTemp((char*)&((Struct_140beb790_unk00_el*)base)[lo], (char*)&((Struct_140beb790_unk00_el*)base)[hi], swapBuf1, 0x20);
                    base = guard.arr.data;
                    goto partition_loop;
                }
                --hi;
            } while (lo < hi);

        partition_done:
            MemSwapViaTemp(base, (char*)&((Struct_140beb790_unk00_el*)base)[hi], swapBuf2, 0x20);
            if (hi != 0)
                QuickSortEntriesDescending(&guard.arr, &cmpDummy, 0, hi - 1);
            count = guard.arr.size;
            if (hi < count - 1) {
                QuickSortEntriesDescending(&guard.arr, &cmpDummy, hi + 1, last);
                count = guard.arr.size;
            }
        }
    }

    if (count != 0) {
        char* data = guard.arr.data;  // src: GUESS (medium) entry array
        Struct_14081e070_best* best = (Struct_14081e070_best*)&((Struct_14081e070_data_el*)data)[(count - 1)];  // src: GUESS (medium) top-ranked entry
        float* outPos = &self->searchCenterX;  // src: GUESS (medium) output position
        *(unsigned int*)&self->searchCenterX = best->searchCenterX;
        self->searchCenterY = best->positionY;
        self->searchCenterZ = best->positionZ;
        uint64_t bestHandle = best->bestHandle;  // src: GUESS (medium) handle of best entry
        *(uint64_t*)&self->searchCenterSpace = bestHandle;

        float sumW = 0.0f;  // src: GUESS (medium) accumulated weight
        float sumX = NiPoint3_ZERO;  // src: GUESS (medium) accumulated offset x
        float sumY = g_HighProcessData_ctor_float;  // src: GUESS (medium) accumulated offset y
        float sumZ = g_HighProcessData_ctor_float_2;  // src: GUESS (medium) accumulated offset z

        Struct_14081e070_cur* cur = (Struct_14081e070_cur*)(data + 0xc);  // src: GUESS (medium) cursor into entries
        u64 rem = count;  // src: GUESS (medium) remaining entries
        float curZ = self->searchCenterZ;  // src: GUESS (low) z of current entry
        do {
            if (*(uint64_t*)cur->space == bestHandle) {
                curZ = outPos[2];
                float dz = cur->positionZ - curZ;
                float dy = cur->positionY - outPos[1];
                float w = ((Struct_14081e070_cur_b*)cur)[-1].weight;  // src: GUESS (medium) weight
                float wz = w * dz;
                float wy = w * dy;
                float wx = (((Struct_14081e070_cur_b*)cur)[-1].positionX - outPos[0]) * w;
                sumX += wx;
                sumY += wy;
                sumZ += wz;
                sumW += w;
            } else {
                curZ = self->searchCenterZ;
            }
            ++cur;
            --rem;
        } while (rem != 0);

        float curY = self->searchCenterY;  // src: GUESS (low) y of current entry
        float one = kFloat_1_copy10;  // src: GUESS (low) constant 1.0
        float invW = one / sumW;  // src: GUESS (medium) inverse total weight
        sumX *= invW;
        sumY *= invW;
        sumZ *= invW;

        outPos[0] = sumX + outPos[0];
        outPos[1] = sumY + curY;
        outPos[2] = sumZ + curZ;

        float maxDistSq = 0.0f;  // src: GUESS (medium) max distance to cluster center
        for (unsigned i = 0; i < count; ++i) {
            if (*(uint64_t*)&((Struct_14081e070_data_el*)data)[i].space == (uint64_t)self->searchCenterSpace) {
                float d = ((float (*)(void* a, void* b))BGSWorldLocation_GetDistanceSquared)(outPos, (char*)&((Struct_14081e070_data_el*)data)[i].position[0]);  // src: GUESS (medium) distance to center
                count = guard.arr.size;
                data = guard.arr.data;
                if (!(maxDistSq > d))
                    maxDistSq = d;
            }
        }

        float rad = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(maxDistSq))) + fCombatSearchRadiusBufferDistance;  // src: GUESS (medium) bounding radius
        self->searchRadius = rad;

        Struct_14081e070_hObj* hObj = self->searchCenterSpace;  // src: GUESS (medium) object for the best handle
        float minRad, maxRad;  // src: GUESS (medium) radius clamp range
        if (hObj && hObj->formType == 0x3c) {
            minRad = fCombatSearchInteriorRadiusMin;
            maxRad = fCombatSearchInteriorRadiusMax;
        } else {
            minRad = fCombatSearchExteriorRadiusMin;
            maxRad = fCombatSearchExteriorRadiusMax;
        }

        if (rad > maxRad) {
            self->searchRadius = maxRad;
        } else {
            maxRad = rad;
            if (rad < minRad) {
                self->searchRadius = minRad;
                maxRad = minRad;
            }
        }

        float offsetSq = (sumX * sumX + sumY * sumY) + sumZ * sumZ;  // src: GUESS (medium) squared offset length
        if (offsetSq > maxRad * maxRad) {
            float offsetLen = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(offsetSq)));  // src: GUESS (medium) offset length
            if (offsetLen > kFloat_1em6_copy2) {
                float scale = one / offsetLen;  // src: GUESS (medium) normalisation factor
                sumX *= scale;
                sumY *= scale;
                sumZ *= scale;
            } else {
                sumX = 0.0f;
                sumY = 0.0f;
                sumZ = 0.0f;
            }
            Struct_14081e070_lastElem* lastElem = (Struct_14081e070_lastElem*)&((Struct_14081e070_data_el*)data)[(count - 1)];  // src: GUESS (medium) last entry
            float nz = maxRad * sumZ + lastElem->positionZ;
            float ny = maxRad * sumY + lastElem->positionY;
            float nx = maxRad * sumX + lastElem->positionX;
            outPos[0] = nx;
            outPos[1] = ny;
            outPos[2] = nz;
        }
    }
}

// sub_14081e780  name: CombatGroup::UpdateSearchArea  // src: FO4_PDB (order: between 14081a870 and 140822b60; same size, bytes alike, no other candidate close; FO4 size 200, here 200)
// sub_14081e780: checks obj +0x118 within +-128 of its post-update value and vector distance <= 4096; returns 1 if the check fails (after sub_14081e850).
char CombatGroup::UpdateSearchArea() {
    SKD_FN(14081e780);
    Struct_14081d020* self /* src: GUESS (high) */ = (Struct_14081d020*)this;
    Tmp pos;  // src: GUESS (low)
    float before;  // src: GUESS (medium)
    float after;  // src: GUESS (medium)
    ((void (*)(Struct_14081d020* self))CombatGroup_UpdateSearchLocations)(self);
    before = self->unk118;
    pos.v[0] = self->unk100;
    pos.v[2] = self->unk108;
    pos.v[1] = self->unk104;
    pos.q = self->unk110;
    ((void (*)(void* self))CombatGroup_ComputeSearchArea)(self);
    // Value at +0x118 may move during the update; compare against the post-update value.
    after = self->unk118;
    if (before <= after + 128.0f && before >= after - 128.0f &&
        ((float (*)(void* a, void* b))BGSWorldLocation_GetDistanceSquared)(&pos, &self->unk100) <= 4096.0f) {
        return 0;
    }
    ((void (*)(Struct_14081d020* self))CombatGroup_BuildSearchTeleportDoorArray)(self);
    return 1;
}

namespace {
// the array the path search fills: a scrap array of references, freed when it goes out of scope
struct NearbyArraySize {
    unsigned int size;
    NearbyArraySize() { BSTArrayBase_ctor(&size); }
    ~NearbyArraySize() { BSTArrayBase_dtor_e0ca0(&size); }
};
struct NearbyArrayStorage {
    void* allocator;
    void** data;
    unsigned int capacity;
    NearbyArrayStorage() : allocator(0), data(0), capacity(0) {}
};
struct NearbyFoundArray : NearbyArrayStorage, NearbyArraySize {
    ~NearbyFoundArray() {
        if (data) {
            BSScrapArrayAllocator_Deallocate(this);
            size = 0;
        }
    }
};
}

// sub_14081e850  name: CombatGroup::BuildSearchTeleportDoorArray  // src: FO4_PDB (?BuildSearchTeleportDoorArray@CombatGroup@@QEAAXXZ, matched within its source file (tools: small pool), confidence: high: second source: the LE pair found the same way)
// body: MUDCRAB (unmapped/support/NearbyVisitor_81e850.cpp)
void CombatGroup::BuildSearchTeleportDoorArray() throw(...) {
    SKD_FN(14081e850);
    Struct_14081d020* self /* src: GUESS (medium) */ = (Struct_14081d020*)this;
    NearbyFoundArray found;
    sub_1404da410(Pathing_pInstance, (void*)self->unk110, &self->unk100, self->unk118, &found);
    for (unsigned int i = 0; i < found.size; i++)
        CombatGroup_AddSearchDoor((char*)self, (TESObjectREFR*)found.data[i]);
}

// sub_14081e910  name: CombatGroup::ClearSearch  // src: FO4_PDB (order: between 14081e780 and 14081ea00; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 257, here 230)
// sub_14081e910: release refcounted ptr at +0xE0, reset state fields, release holders at +0x120/+0x138
void CombatGroup::ClearSearch() {
    SKD_FN(14081e910);
    CombatGroup* self /* src: GUESS (medium) */ = this;
    // drop the owned refcounted object; destroy it when the count hits zero
    BSPathingLOSGridMap* refCounted = (BSPathingLOSGridMap*)self->pathingLOSGridMap;  // src: GUESS (medium) [retyped refCounted -> BSPathingLOSGridMap: GUESS (confidence: medium), read off the code]
    if (refCounted) {
        self->pathingLOSGridMap = 0;
        long prevRefCount = _InterlockedExchangeAdd((volatile long*)&refCounted->refCount, -1);  // src: GUESS (high)
        if (prevRefCount == 1)
            ((PolymorphicObject*)refCounted)->DeletingDtor(1);
    }
    // restore default state values
    self->searchStartedTimeStamp = kFloat_NegMax;
    self->searchUpdateTimer.targetTime = 0.0f;
    self->searchAreaUpdateTimer.targetTime = 0.0f;
    self->searchCount = 0;
    self->searchRadius = 0.0f;
    self->searchCenter.x = NiPoint3_ZERO;
    self->searchCenter.y = g_HighProcessData_ctor_float;
    self->searchCenter.z = g_HighProcessData_ctor_float_2;
    self->searchCenterSpace = 0;
    // free holder buffers only when they are populated
    if (self->searchLocations.data) {
        BSTArrayHeapAllocator_Deallocate(&self->searchLocations);  // BSTArrayBase::FreeBuffer
        self->searchLocations.size = 0;
    }
    if (self->searchTeleportDoors.data) {
        BSTArrayHeapAllocator_Deallocate(&self->searchTeleportDoors);  // BSTArrayBase::FreeBuffer
        self->searchTeleportDoors.size = 0;
    }
}

// sub_14081ea00  name: CombatGroup::SetSearchingMember  // src: FO4_PDB (order: between 14081a870 and 140822b60; same size, bytes alike, no other candidate close; FO4 size 67, here 67)
// sub_14081ea00: if (!a2 || (a2->+0x28 & 0x3ff)) take value via sub_14017e4b0, else use DAT_14219e55c; store to a1+0xfc, return it.
unsigned int CombatGroup::SetSearchingMember(TESObjectREFR* refr /* src: GUESS (medium) */) {
    SKD_FN(14081ea00);
    Struct_1408c69a0* self /* src: GUESS (medium) */ = (Struct_1408c69a0*)this;
    if (!((long long)refr) || (refr->_refCount & 0x3ff)) {
        unsigned int value;  // src: GUESS (medium)
        ((unsigned* (*)(unsigned* param_1, TESObjectREFR* param_2))BSPointerHandleManager_GetHandle)(&value, refr);  // src: GUESS (low)
        self->searchingMemberHandle = value;
        return value;  // src: GUESS (low)
    }
    // no usable refCount: fall back to the global default
    unsigned int defaultValue = (*(unsigned int*)&BSUntypedPointerHandle_16_10_hNull);  // src: GUESS (medium)
    self->searchingMemberHandle = defaultValue;
    return defaultValue;  // src: GUESS (low)
}

// sub_14081ea50  name: CombatGroup::FindSearchLocation  // src: LE_MAP (?FindSearchLocation@CombatGroup@@QBEPBUCombatSearchLocation@@PAVActor@@IM@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
Struct_1408c78c0* CombatGroup::FindSearchLocation(Actor* other /* src: GUESS (medium) */, int minScore /* src: GUESS (low) */, float minKey /* src: GUESS (low) */) {
    SKD_FN(14081ea50);
    CombatGroup* self /* src: GUESS (medium) */ = this;
    CombatController* combatArea = other->combatController;  // src: GUESS (medium) (passed as obj to IsPositionInCombatArea)
    Struct_1408c78c0* best = 0;  // src: GUESS (medium)
    float bestScore = (float)(unsigned int)minScore;  // src: GUESS (medium)
    unsigned* lock = &((CombatGroup*)self)->lock;  // src: GUESS (high)
    UnlockGuard g;
    g.p = lock;
    BSReadWriteLock_LockForRead(lock);
    for (unsigned index = 0; index < self->searchLocations.size; ++index) {  // src: GUESS (medium)
        Struct_1408c78c0* entry = ARRAY_ELEMENT(Struct_1408c78c0, self->searchLocations.data, index);  // src: GUESS (medium)
        float entryKey = entry->timeStamp;  // src: GUESS (low)
        float score = entry->baseScore - (AITimer_fTimer - entryKey);  // src: GUESS (low)
        if (score >= bestScore && entryKey > minKey && (!combatArea || combatArea->CheckMovement(entry, 0.0f))) {
            best = entry;
            bestScore = score;
        }
    }
    return best;  // src: GUESS (low)
}

// sub_14081eb60  name: CombatGroup::InvestigatedSearchLocation  // src: LE_MAP (?InvestigatedSearchLocation@CombatGroup@@QAEXABVBGSWorldLocation@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
void CombatGroup::InvestigatedSearchLocation(void* query__p) {
    SKD_FN(14081eb60);
    CombatGroup* self /* src: GUESS (medium) */ = this;
    Opaque_14081eb60_query* query /* src: GUESS (low) */ = (Opaque_14081eb60_query*)query__p;
    LockGuard_14081eb60 guard = {0};  // src: GUESS (medium)
    unsigned* rwLock = (unsigned*)&self->lock;  // src: GUESS (medium)
    BSReadWriteLock_LockForRead(rwLock);  // LockForRead; released by ~LockGuard_14081eb60
    guard.p = rwLock;
    float scale[3];  // src: GUESS (low)
    scale[0] = 1.0f;
    scale[1] = 1.0f;
    scale[2] = 0.25f;
    unsigned index = 0;  // src: GUESS (high)
    while (index < self->searchLocations.size) {
        Struct_14081eb60_rec* rec = ARRAY_ELEMENT(Struct_14081eb60_rec, self->searchLocations.data, index);  // src: GUESS (medium)
        float threshold = fCombatSearchLocationInvestigateDistance;  // src: GUESS (medium)
        if (BGSWorldLocation_GetModifiedDistanceSquared(rec, query, (const NiPoint3*)scale) < threshold * threshold)
            rec->unk1C = 0;
        ++index;
    }
}

// sub_14081eec0  name: CombatGroup::FindSearchDoor  // src: FO4_PDB (order: between 14081ea00 and 14081f470; bytes partly alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 668, here 890)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14081eec0: finds the closest valid entry in a1's array (+0x138/+0x148) to actor/ref a2 within radius a3.
TESObjectREFR* CombatGroup::FindSearchDoor(Actor* ref /* src: GUESS (medium) */, float radius /* src: GUESS (medium) */) {
    SKD_FN(14081eec0);
    TESRace* raceRec = ref->race;  // src: GUESS (medium) (race record pointer from ref)
    if ((raceRec->data.flags >> 20) & 1) {
        return nullptr;
    }

    CombatController* controller = ref->combatController;  // src: GUESS (low) (context pointer passed to sub_1408567a0)
    BoundObj origin;  // src: GUESS (medium) (ref position; sub_1402f0b70 fills 0x18 bytes, retail [rbp-0x1])
    ref->GetWorldLocation(&origin);

    TESObjectREFR* best = nullptr;  // src: GUESS (high) (returned closest candidate)
    float bestDistSq = radius * radius;  // src: GUESS (medium) (squared search radius, then best distance)
    bool skipLosTest = ((unsigned int)ref->GetProcessLevel() == 0);  // src: GUESS (low) (when false, extra visibility test runs)

    uint32_t entryCount = this->searchTeleportDoors.size;  // src: GUESS (medium) (array length at +0x148)
    for (uint32_t idx = 0; idx < entryCount; ++idx) {  // src: GUESS (medium) (loop index)
        Entry_14081eec0* entry = (Entry_14081eec0*)((char*)this->searchTeleportDoors.data + idx * 12);  // src: GUESS (medium) (array element, 12-byte stride)

        RefGuard_14081eec0 guard1(&entry->h1);  // src: GUESS (low)
        RefGuard_14081eec0 guard2(&entry->h2);  // src: GUESS (low)

        Opaque_14081eec0_h2Ref* h2Ref = (Opaque_14081eec0_h2Ref*)guard2.p;  // src: GUESS (medium) (second ref from entry h2)
        TESObjectREFR* h1Ref = (TESObjectREFR*)(guard1.p);  // src: GUESS (medium) (first ref from entry h1)

        if (h1Ref && h2Ref) {
            if (entry->b8 <= iCombatSearchDoorFailureMax && entry->bA == 0 && entry->b9 == 0) {
                int* h1Data = ((int* (*)(char*))TESObjectREFR_GetTeleport)((char*)h1Ref);  // src: GUESS (low) (data looked up from h1Ref)
                if (h1Data) {
                    if (!skipLosTest) {
                        BoundObj probe;  // src: GUESS (low) (temporary bound for visibility test)
                        probe.x = NiPoint3_ZERO;
                        probe.y = g_HighProcessData_ctor_float;
                        probe.z = g_HighProcessData_ctor_float_2;
                        probe.q10 = 0;
                        ResolveHandleToBaseRef(h1Data, &probe);
                        if (!CombatUtilities_CanActorExistInSpace(ref, &probe)) {
                            continue;
                        }
                    }
                    BoundObj candPos;  // src: GUESS (medium) (candidate position, retail [rbp-0x19], 0x18 bytes)
                    h1Ref->GetWorldLocation(&candPos);
                    if (!controller || sub_1408567a0(controller->state, &candPos)) {
                        float distSq = ((float (*)(const void* a1, const void* a2))BGSWorldLocation_GetDistanceSquared)(&origin.x, &candPos.x);  // src: GUESS (medium) (squared distance to candidate)
                        if (distSq < bestDistSq) {
                            best = h1Ref;
                            bestDistSq = distSq;
                        }
                    }
                }
            }
        }
        entryCount = this->searchTeleportDoors.size;
    }

    return best;
}

// sub_14081f490  name: CombatGroup::ReserveSearchDoor  // src: FO4_PDB (order: between 14081a870 and 140822b60; same size, bytes nearly identical, several like it, taken in order, 2 direct neighbours paired; FO4 size 23, here 23)
// sub_14081f490: call sub_14081f240, and if it returns non-null set result->[0xA]=1; return result.
Struct_14081f450* CombatGroup::ReserveSearchDoor(TESObjectREFR* ref /* src: GUESS (medium) */) {
    SKD_FN(14081f490);
    char* self /* src: GUESS (medium) */ = (char*)this;
    Struct_14081f450* result = CombatGroup_GetCombatSearchDoor(self, ref);  // retail forwards rcx/rdx  // src: GUESS (low)
    if (result)
        result->isReserved = 1;
    return result;
}

// sub_14081f4b0  name: CombatGroup::UnreserveSearchDoor  // src: FO4_PDB (order: between 14081f490 and 140822b60; same size, bytes nearly identical, no other candidate close, 1 direct neighbour paired; FO4 size 23, here 23)
// sub_14081f4b0: call sub_14081f240; if result non-null, clear byte at result+0xA; return result.
Struct_14081f450* CombatGroup::UnreserveSearchDoor(TESObjectREFR* ref /* src: GUESS (medium) */) {
    SKD_FN(14081f4b0);
    char* self /* src: GUESS (medium) */ = (char*)this;
    Struct_14081f450* found = CombatGroup_GetCombatSearchDoor(self, ref);  // src: GUESS (medium) lookup result, retail forwards rcx/rdx
    if (found)
        found->isReserved = 0;  // clears the flag byte at +0xA of the found entry
    return found;  // src: GUESS (low)
}

// sub_14081f4d0  name: CombatGroup::UpdateCombatStrength  // src: FO4_PDB (?UpdateCombatStrength@CombatGroup@@QEAAXXZ, matched within its source file (tools: small pool), confidence: high: second source: the LE pair found the same way)
// sub_14081f4d0: updates cached actor/combat threat values and timestamps across two handle arrays
void CombatGroup::UpdateCombatStrength() {
    SKD_FN(14081f4d0);
    // early out unless the cached timestamp has aged past the stored interval
    if (AITimer_fTimer - this->combatStrengthTimer.startTime <= this->combatStrengthTimer.targetTime)
        return;

    *(uint64_t*)&this->memberCombatStrength = 0;
    unsigned int count1 = this->memberArray.size;
    int validCount1 = 0;
    if (count1) {
        size_t offset1 = 0;
        size_t remaining1 = count1;  // src: GUESS (medium) entries left in first array
        do {
            Struct_14081f4d0_entry* entry = (Struct_14081f4d0_entry*)((char*)this->memberArray.data + offset1);
            {
                ActorRefGuard guard;
                char* out = nullptr;
                ((bool (*)(unsigned* handle, char** out))BSPointerHandleManagerInterface_GetSmartPointer_8ff80)((unsigned*)entry, &out);
                Actor* actor = (Actor*)out;  // src: GUESS (confidence: medium) (read off the code: actor -> Actor)
                guard.p = (char*)actor;
                if (actor) {
                    bool skipAdd = false;
                    if ((char*)actor == (*(char**)&g_pPlayer)) {
                        float playerStrength = Actor_GetCachedDPS((*(char**)&g_pPlayer));  // src: GUESS (confidence: medium)
                        entry->playerStrength = playerStrength;
                        entry->combatStrength = ((Actor*)(*(char**)&g_pPlayer))->CalculateCombatStrength(playerStrength);
                    } else {
                        Struct_14081f4d0_proc* proc = (Struct_14081f4d0_proc*)actor->combatController;
                        if (proc) {
                            unsigned char res = CombatController_IsFleeing((char*)proc);
                            entry->playerStrength = ((CombatState*)proc->state)->continuousDamageTaken;
                            entry->combatStrength = ((CombatState*)proc->state)->confidenceModifier;
                            if (res) {
                                skipAdd = true;
                            }
                        }
                    }
                    if (!skipAdd) {
                        float val8 = entry->combatStrength;
                        if (val8 >= 0.0f && 0.0f <= entry->playerStrength) {
                            this->memberCombatStrength = val8 + this->memberCombatStrength;
                            this->memberPlayerStrength = this->memberPlayerStrength + entry->playerStrength;
                            ++validCount1;
                        }
                    }
                }
            }
            offset1 += 0xC;
            --remaining1;
        } while (remaining1);

        if (validCount1) {
            // average of the accumulated value over the valid entries
            this->memberPlayerStrength = this->memberPlayerStrength / (float)(unsigned int)validCount1;
        }
    }

    *(uint64_t*)&this->targetCombatStrength = 0;
    unsigned int count2 = this->targetArray.size;
    int validCount2 = 0;
    if (count2) {
        size_t offset2 = 0;
        size_t remaining2 = count2;  // src: GUESS (medium) entries left in second array
        float defArg = kFloat_Neg1;  // src: GUESS (low) default value passed to the threat query
        do {
            unsigned int handle = *(unsigned int*)((char*)this->targetArray.data + offset2);
            {
                ActorRefGuard guard;
                char* out = nullptr;
                ((bool (*)(unsigned* handle, char** out))BSPointerHandleManagerInterface_GetSmartPointer_676c0)(&handle, &out);
                Actor* actor = (Actor*)out;
                guard.p = (char*)actor;
                if (actor) {
                    PlayerCharacter* player = (PlayerCharacter*)(*(char**)&g_pPlayer);
                    float val;
                    bool doCheck = true;
                    if ((char*)actor == (char*)player) {
                        val = player->CalculateCombatStrength(defArg);
                    } else if (actor->IsFleeing()) {
                        doCheck = false;
                    } else {
                        Struct_14081f4d0_proc* proc = (Struct_14081f4d0_proc*)actor->combatController;
                        if (proc) {
                            val = ((CombatState*)proc->state)->confidenceModifier;
                        } else {
                            val = actor->CalculateCombatStrength(defArg);
                        }
                    }
                    if (doCheck && val >= 0.0f) {
                        this->targetCombatStrength = val + this->targetCombatStrength;
                        ++validCount2;
                    }
                }
            }
            offset2 += 0xA8;
            --remaining2;
        } while (remaining2);

        if (validCount2) {
            this->averageTargetCombatStrength = this->targetCombatStrength / (float)(unsigned int)validCount2;
        }
    }

    float nextInterval = fCombatGroupCombatStrengthUpdateTime;
    this->combatStrengthTimer.startTime = AITimer_fTimer;
    this->combatStrengthTimer.targetTime = nextInterval;
}

// sub_14081f790  name: CombatGroup::GetCombatGroupIsAggressor  // src: FO4_PDB (?GetCombatGroupIsAggressor@CombatGroup@@QEBA_NXZ, matched within its source file (tools: small pool), confidence: medium: score 16.1, gap 10.8)
// sub_14081f790 -- resolve the handle stored at **(self+0x20); if the ref has a non-null +0xf8 member,
// return sub_1406e9840(member), else false.
unsigned char CombatGroup::GetCombatGroupIsAggressor() {
    SKD_FN(14081f790);
    Struct_140818d00* self = (Struct_140818d00*)this;
    unsigned char result = 0;  // src: GUESS (high) return value, false by default
    unsigned int handle = *(unsigned int*)self->members;  // src: GUESS (high) handle read from self+0x20
    RefPtr_14081f790 ref;  // src: GUESS (medium) holds the resolved ref
    ((bool (*)(void* handle /* src: GUESS (high) BSPointerHandle::get input */, void* out /* src: GUESS (high) BSPointerHandle::get output */))BSPointerHandleManagerInterface_GetSmartPointer_676c0)(&handle, &ref.p);
    if (ref.p && ((Actor*)ref.p)->currentProcess) result = AIProcess_TestLowProcessFlagsBit2(((Actor*)ref.p)->currentProcess);  // src: COMMONLIB (Actor::currentProcess at +0xF8)
    return result;
}

// sub_14081f830  name: CombatGroup::GetMemberCombatStrength  // src: LE_MAP (?GetMemberCombatStrength@CombatGroup@@QAEMPAVActor@@@Z, matched within its source file (tools: small pool), confidence: medium: score 11.8, gap 3.9)
// Iterates a 12-byte-stride entry array, resolves each handle, and accumulates positive float weights.
float CombatGroup::GetMemberCombatStrength(Actor* target /* src: GUESS (medium) */) {
    SKD_FN(14081f830);
    Struct_14081f4d0* self /* src: GUESS (high) */ = (Struct_14081f4d0*)this;
    ((void (*)(void* a))CombatGroup_UpdateCombatStrength)(self);
    if (!target)
        return *(float*)&self->unkC8;
    float weightSum = 0.0f;  // src: GUESS (medium)
    unsigned int count = self->unk30;  // src: GUESS (medium)
    if (count) {
        size_t offset = 0;  // src: GUESS (medium)
        do {
            Struct_14081f830_entry* entry = (Struct_14081f830_entry*)((char*)self->unk20 + offset);  // src: GUESS (medium)
            Struct_14081f830_ref* ref = 0;  // src: GUESS (medium)
            BSPointerHandleManagerInterface_GetSmartPointer_8ff80(entry, &ref);
            if (ref) {
                RefRel refGuard = {(char*)ref};  // src: GUESS (medium)
                Struct_14081f830_cell* cell = (Struct_14081f830_cell*)ref->cell;  // src: GUESS (low)
                float weight;  // src: GUESS (medium)
                if (((char*)target) == (char*)ref) {
                    if (cell) {
                        weight = cell->state->unk74;
                        goto have;
                    }
                } else if (cell && ((unsigned int (*)(void* a))CombatController_IsFleeing)(cell)) {
                    goto done;
                }
                weight = entry->weight;
            have:
                if (weight > 0.0f)
                    weightSum = weightSum + weight;
            done:;
            }
            offset += 0xC;
        } while (--count);
    }
    return weightSum;  // src: GUESS (low)
}

// sub_14081fac0  name: CombatGroup::SaveGame  // src: LE_MAP (?SaveGame@CombatGroup@@QBEXPAVBGSSaveGameBuffer@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// locals: src: GUESS (confidence: medium) (named from their use)
// Serialises the record self into the save buffer buf, in retail order:
//   array +0x08 (count +0x18, 0xa8 each): handle->ref, +4, +8, u16 +0xa4, u16 +0xa6, handle +0xa0 -> ref, five
//     points (+0x10..+0x70, 0x18 apart), six floats (+0x8c, +0x90, +0x88, +0x94, +0x98, +0x9c);
//   array +0x20 (count +0x30, 0xc each): handle->ref, +4, +8;
//   timers +0x40, +0x48, +0xb0, +0xc0, eleven at +0x58..; u32 +0xd8 and, when it is non-zero, the search block
//   (handle +0xfc, +0xe8, +0xf0, float +0xf8, point +0x100, u32 +0x118, array +0x120 (0x20 each), array +0x138
//   (0xc each: two handles, three bytes), a "has object" byte and the object at +0xe0);
//   then +0x50, u32 +0xc8/+0xcc/+0xd0/+0xd4, +0xb8, byte +0x15c.
// Every call passes the registers retail sets: sub_140639f00(buf, src, n, n, 0), sub_140639b00(buf, ref, 0).
// sub_140639cd0 hands r8/r9 to its error log (value too large): the first call sees this function's own r8/r9
// (a3, a4; the caller sub_140853970 passes 0, 0), the later ones whatever the previous call left -- 0 is passed.
void CombatGroup::SaveGame(BGSSaveGameBuffer* buf /* src: GUESS (high) */, void* errR8 /* src: GUESS (low) */, void* errR9 /* src: GUESS (low) */) {
    SKD_FN(14081fac0);
    CombatGroup* self /* src: GUESS (high) */ = this;
    char* arr1 = (char*)&self->targetArray;  // src: GUESS (medium)
    unsigned targetCount = ArraySize(arr1);  // src: GUESS (medium)
    buf->SaveVariableSizedValue(targetCount, errR8, errR9);
    if (targetCount) {
        unsigned long long off = 0;  // src: GUESS (medium)
        unsigned long long left = targetCount;  // src: GUESS (medium)
        do {
            char* e = *(char**)arr1 + off;  // src: GUESS (medium)
            WriteActorHandle((char*)buf, *(unsigned*)e);
            Write((char*)buf, e + 4, 4);
            Write((char*)buf, e + 8, 4);
            Write((char*)buf, e + 0xa4, 2);
            Write((char*)buf, e + 0xa6, 2);
            WriteActorHandle((char*)buf, ((Struct_14081fac0_e*)e)->refHandle);
            BGSWorldLocation_SaveGame(e + 0x10, buf);
            BGSWorldLocation_SaveGame(e + 0x28, buf);
            BGSWorldLocation_SaveGame(e + 0x40, buf);
            BGSWorldLocation_SaveGame(e + 0x58, buf);
            BGSWorldLocation_SaveGame(e + 0x70, buf);
            AITimeStamp_SaveGame((float*)(e + 0x8c), buf);
            AITimeStamp_SaveGame((float*)(e + 0x90), buf);
            AITimeStamp_SaveGame((float*)(e + 0x88), buf);
            AITimeStamp_SaveGame((float*)(e + 0x94), buf);
            AITimeStamp_SaveGame((float*)(e + 0x98), buf);
            AITimeStamp_SaveGame((float*)(e + 0x9c), buf);
            off += 0xa8;
            --left;
        } while (left);
    }

    char* arr2 = (char*)&self->memberArray;  // src: GUESS (medium)
    unsigned memberCount = ArraySize(arr2);  // src: GUESS (medium)
    buf->SaveVariableSizedValue(memberCount, nullptr, nullptr);
    if (memberCount) {
        unsigned long long off = 0;  // src: GUESS (medium)
        unsigned long long left = memberCount;  // src: GUESS (medium)
        do {
            char* data = *(char**)arr2;  // src: GUESS (medium)
            WriteActorHandle((char*)buf, *(unsigned*)(data + off));
            Write((char*)buf, data + 4 + off, 4);
            Write((char*)buf, data + 8 + off, 4);
            off += 0xc;
            --left;
        } while (left);
    }

    AITimer_SaveGame((float*)&self->unk40, buf);
    AITimer_SaveGame((float*)&self->unk48, buf);
    AITimer_SaveGame((float*)&self->updateTimer, buf);
    AITimer_SaveGame((float*)&self->stealthPointUpdateTimer, buf);
    {
        char* p = (char*)&self->dialogueTimers;  // src: GUESS (medium)
        s64 k = 0xb;  // src: GUESS (medium)
        do {
            AITimer_SaveGame((float*)p, buf);
            p += 8;
            --k;
        } while (k);
    }

    Write((char*)buf, &self->searchCount, 4);
    if (self->searchCount != 0) {
        WriteActorHandle((char*)buf, self->searchingMemberHandle);
        AITimer_SaveGame((float*)&self->searchUpdateTimer, buf);
        AITimer_SaveGame((float*)&self->searchAreaUpdateTimer, buf);
        AITimeStamp_SaveGame((float*)&self->searchStartedTimeStamp, buf);
        BGSWorldLocation_SaveGame(&self->searchCenter, buf);
        Write((char*)buf, &self->searchRadius, 4);

        char* arr3 = (char*)&self->searchLocations;  // src: GUESS (medium)
        unsigned locationCount = ArraySize(arr3);  // src: GUESS (medium)
        buf->SaveVariableSizedValue(locationCount, nullptr, nullptr);
        if (locationCount) {
            unsigned long long off = 0;  // src: GUESS (medium)
            unsigned long long left = locationCount;  // src: GUESS (medium)
            do {
                char* e = *(char**)arr3 + off;  // src: GUESS (medium)
                BGSWorldLocation_SaveGame(e, buf);
                Write((char*)buf, e + 0x1c, 4);
                AITimeStamp_SaveGame((float*)(e + 0x18), buf);
                off += 0x20;
                --left;
            } while (left);
        }

        char* arr4 = (char*)&self->searchTeleportDoors;  // src: GUESS (medium)
        unsigned doorCount = ArraySize(arr4);  // src: GUESS (medium)
        buf->SaveVariableSizedValue(doorCount, nullptr, nullptr);
        if (doorCount) {
            unsigned long long off = 0;  // src: GUESS (medium)
            unsigned long long left = doorCount;  // src: GUESS (medium)
            do {
                Struct_14081fac0_e* e = (Struct_14081fac0_e*)(*(char**)arr4 + off);  // src: GUESS (medium)
                WriteRefHandle((char*)buf, *(unsigned*)e);
                WriteRefHandle((char*)buf, e->unk04);
                Write((char*)buf, ((Struct_14081fac0_e_2*)e)->unk08, 1);
                Write((char*)buf, ((Struct_14081fac0_e_2*)e)->unk09, 1);
                Write((char*)buf, ((Struct_14081fac0_e_2*)e)->unk0A, 1);
                off += 0xc;
                --left;
            } while (left);
        }

        bool has = self->pathingLOSGridMap != nullptr;  // src: GUESS (medium)
        Write((char*)buf, &has, 1);
        if (has) {
            SaveVisitor v((char*)buf);  // src: GUESS (medium)
            void* obj = self->pathingLOSGridMap;  // src: GUESS (medium)
            (*(void (**)(void*, void*))(*(char**)obj + 0x10))(obj, &v);
        }
    }

    AITimer_SaveGame((float*)&self->combatStrengthTimer, buf);
    Write((char*)buf, &self->memberCombatStrength, 4);
    Write((char*)buf, &self->memberPlayerStrength, 4);
    Write((char*)buf, &self->targetCombatStrength, 4);
    Write((char*)buf, &self->averageTargetCombatStrength, 4);
    AITimer_SaveGame((float*)&self->combatMusicUpdateTimer, buf);
    Write((char*)buf, &self->combatMusicState, 1);
}

// sub_1408201b0  name: CombatGroup::LoadGame  // src: LE_MAP (?LoadGame@CombatGroup@@QAEXPAVBGSLoadGameBuffer@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1408201b0: deserializes combat/threat state arrays, form handles, timers, and optional sub-object from stream
void CombatGroup::LoadGame(BGSLoadGameBuffer* stream /* src: GUESS (medium) */) {
    SKD_FN(1408201b0);
    CombatGroup* self /* src: GUESS (medium) */ = this;
    unsigned int count1 = stream->ReadVarCount();
    ArrayResizeToCount(&self->targetArray, count1);
    if (count1 != 0) {
        size_t offset = 0;
        size_t rem = count1;
        do {
            char* elem = *reinterpret_cast<char**>((char*)((Struct_1408201b0_self_2*)self)->targetArray) + offset;
            stream->LoadFormID_140442b40(reinterpret_cast<unsigned int*>(elem));
            stream->LoadDataEndian(elem + 0x4, 4);
            stream->LoadDataEndian(elem + 0x8, 4);
            stream->LoadDataEndian(elem + 0xa4, 2);
            stream->LoadDataEndian(elem + 0xa6, 2);
            stream->LoadFormID_140442b40(reinterpret_cast<unsigned int*>(elem + 0xa0));
            BGSWorldLocation_LoadGame(elem + 0x10, stream);
            BGSWorldLocation_LoadGame(elem + 0x28, stream);
            BGSWorldLocation_LoadGame(elem + 0x40, stream);
            BGSWorldLocation_LoadGame(elem + 0x58, stream);
            BGSWorldLocation_LoadGame(elem + 0x70, stream);
            AITimeStamp_LoadGame(reinterpret_cast<float*>(elem + 0x8c), reinterpret_cast<long long>((char*)stream));
            AITimeStamp_LoadGame(reinterpret_cast<float*>(elem + 0x90), reinterpret_cast<long long>((char*)stream));
            AITimeStamp_LoadGame(reinterpret_cast<float*>(elem + 0x88), reinterpret_cast<long long>((char*)stream));
            AITimeStamp_LoadGame(reinterpret_cast<float*>(elem + 0x94), reinterpret_cast<long long>((char*)stream));
            AITimeStamp_LoadGame(reinterpret_cast<float*>(elem + 0x98), reinterpret_cast<long long>((char*)stream));
            AITimeStamp_LoadGame(reinterpret_cast<float*>(elem + 0x9c), reinterpret_cast<long long>((char*)stream));
            offset += 0xa8;
            --rem;
        } while (rem != 0);
    }

    unsigned int count2 = stream->ReadVarCount();
    if (count2 != 0) {
        unsigned int curSize = *(unsigned int*)&self->memberArray.size;
        if (count2 != curSize) {
            unsigned int cap = *(unsigned int*)&self->memberArray.capacity;
            if (count2 > cap) {
                bool ok;
                if (cap == 0) {
                    ok = BSTArrayHeapAllocator_Allocate(reinterpret_cast<void**>((char*)&self->memberArray), count2, 0xc);
                } else {
                    ok = BSTArrayHeapAllocator_Reallocate(reinterpret_cast<void**>((char*)&self->memberArray), count2, curSize, 0, 0, 0xc);
                }
                if (!ok) {
                    goto after_arr2_resize;
                }
                unsigned int oldSize = *(unsigned int*)&self->memberArray.size;
                unsigned int diff = count2 - oldSize;
                unsigned int* p = reinterpret_cast<unsigned int*>(*(char**)&self->memberArray + oldSize * 0xcULL);
                if (diff != 0) {
                    size_t n = diff;
                    do {
                        *p = 0;
                        p += 3;
                        --n;
                    } while (n != 0);
                }
            } else if (count2 >= curSize) {
                unsigned int diff = count2 - curSize;
                unsigned int* p = reinterpret_cast<unsigned int*>(*(char**)&self->memberArray + curSize * 0xcULL);
                if (diff != 0) {
                    size_t n = diff;
                    do {
                        *p = 0;
                        p += 3;
                        --n;
                    } while (n != 0);
                }
            }
        }
    }
    *(unsigned int*)&self->memberArray.size = count2;

after_arr2_resize:
    if (count2 != 0) {
        size_t offset = 0;
        size_t rem = count2;
        do {
            char* base = *(char**)&self->memberArray;
            int key = 0;
            stream->ReadTag3(&key);
            void* form = TESForm_GetFormByNumericID(key);
            char* actor = static_cast<char*>(RTDynamicCast_a97da(form, 0, desc_1420db9f8, desc_1420df628, 0));
            unsigned int handle;
            if (!actor || (*reinterpret_cast<unsigned int*>(actor + 0x28) & 0x3ff) != 0) {
                ((unsigned* (*)(unsigned* param_1, long long param_2))BSPointerHandleManager_GetHandle)(&handle, reinterpret_cast<long long>(actor));
            } else {
                handle = (*(unsigned int*)&BSUntypedPointerHandle_16_10_hNull);
            }
            *reinterpret_cast<unsigned int*>(base + offset) = handle;
            stream->LoadDataEndian(base + offset + 4, 4);
            stream->LoadDataEndian(base + offset + 8, 4);
            offset += 0xc;
            --rem;
        } while (rem != 0);
    }

    AITimer_LoadGame(reinterpret_cast<float*>((char*)&self->unk40), stream);
    AITimer_LoadGame(reinterpret_cast<float*>((char*)&self->unk48), stream);
    AITimer_LoadGame(reinterpret_cast<float*>((char*)&self->updateTimer), stream);
    AITimer_LoadGame(reinterpret_cast<float*>((char*)&self->stealthPointUpdateTimer), stream);

    {
        float* ptr = reinterpret_cast<float*>((char*)&self->dialogueTimers);
        size_t n = 11;
        do {
            AITimer_LoadGame(ptr, stream);
            ptr += 2;
            --n;
        } while (n != 0);
    }

    stream->LoadDataEndian(&self->searchCount, 4);
    if (*(unsigned int*)&self->searchCount > 0) {
        int key = 0;
        stream->ReadTag3(&key);
        void* form = TESForm_GetFormByNumericID(key);
        char* actor = static_cast<char*>(RTDynamicCast_a97da(form, 0, desc_1420db9f8, desc_1420df628, 0));
        unsigned int handle;
        if (!actor || (*reinterpret_cast<unsigned int*>(actor + 0x28) & 0x3ff) != 0) {
            ((unsigned* (*)(unsigned* param_1, long long param_2))BSPointerHandleManager_GetHandle)(&handle, reinterpret_cast<long long>(actor));
        } else {
            handle = (*(unsigned int*)&BSUntypedPointerHandle_16_10_hNull);
        }
        *(unsigned int*)&self->searchingMemberHandle = handle;

        AITimer_LoadGame(reinterpret_cast<float*>((char*)&self->searchUpdateTimer), stream);
        AITimer_LoadGame(reinterpret_cast<float*>((char*)&self->searchAreaUpdateTimer), stream);
        AITimeStamp_LoadGame(reinterpret_cast<float*>((char*)&self->searchStartedTimeStamp), reinterpret_cast<long long>((char*)stream));
        BGSWorldLocation_LoadGame((char*)&self->searchCenter, stream);
        stream->LoadDataEndian(&self->searchRadius, 4);

        unsigned int count3 = stream->ReadVarCount();
        Struct_1408201b0_arr3* arr3 = (Struct_1408201b0_arr3*)&self->searchLocations;
        if (count3 != 0) {
            unsigned int curSize = *(unsigned int*)&arr3->locationCount;
            if (count3 != curSize) {
                unsigned int cap = *(unsigned int*)&arr3->locationCapacity;
                if (count3 > cap) {
                    bool ok;
                    if (cap == 0) {
                        ok = BSTArrayHeapAllocator_Allocate(reinterpret_cast<void**>(arr3), count3, 0x20);
                    } else {
                        ok = BSTArrayHeapAllocator_Reallocate(reinterpret_cast<void**>(arr3), count3, curSize, 0, 0, 0x20);
                    }
                    if (!ok) {
                        goto after_arr3_resize;
                    }
                    unsigned int oldSize = *(unsigned int*)&arr3->locationCount;
                    unsigned int diff = count3 - oldSize;
                    char* p = *reinterpret_cast<char**>(arr3) + (static_cast<size_t>(oldSize) << 5);
                    if (diff != 0) {
                        size_t n = diff;
                        do {
                            *reinterpret_cast<float*>(p) = NiPoint3_ZERO;
                            *reinterpret_cast<float*>(p + 0x4) = g_HighProcessData_ctor_float;
                            *reinterpret_cast<float*>(p + 0x8) = g_HighProcessData_ctor_float_2;
                            *reinterpret_cast<uint64_t*>(p + 0x10) = 0;
                            *reinterpret_cast<unsigned int*>(p + 0x18) = 0xff7fffffu;
                            p += 0x20;
                            --n;
                        } while (n != 0);
                    }
                } else if (count3 >= curSize) {
                    unsigned int diff = count3 - curSize;
                    char* p = *reinterpret_cast<char**>(arr3) + (static_cast<size_t>(curSize) << 5);
                    if (diff != 0) {
                        size_t n = diff;
                        do {
                            *reinterpret_cast<float*>(p) = NiPoint3_ZERO;
                            *reinterpret_cast<float*>(p + 0x4) = g_HighProcessData_ctor_float;
                            *reinterpret_cast<float*>(p + 0x8) = g_HighProcessData_ctor_float_2;
                            *reinterpret_cast<uint64_t*>(p + 0x10) = 0;
                            *reinterpret_cast<unsigned int*>(p + 0x18) = 0xff7fffffu;
                            p += 0x20;
                            --n;
                        } while (n != 0);
                    }
                }
            }
        }
        *(unsigned int*)&arr3->locationCount = count3;

    after_arr3_resize:
        if (count3 != 0) {
            size_t offset = 0;
            size_t rem = count3;
            do {
                char* elem = *reinterpret_cast<char**>(arr3) + offset;
                BGSWorldLocation_LoadGame(elem, stream);
                stream->LoadDataEndian(elem + 0x1c, 4);
                AITimeStamp_LoadGame(reinterpret_cast<float*>(elem + 0x18), reinterpret_cast<long long>((char*)stream));
                offset += 0x20;
                --rem;
            } while (rem != 0);
        }

        unsigned int count4 = stream->ReadVarCount();
        Struct_1408201b0_arr4* arr4 = (Struct_1408201b0_arr4*)&self->searchTeleportDoors;
        if (count4 != 0) {
            unsigned int curSize = *(unsigned int*)&arr4->doorCount;
            if (count4 != curSize) {
                unsigned int cap = *(unsigned int*)&arr4->doorCapacity;
                if (count4 > cap) {
                    bool ok;
                    if (cap == 0) {
                        ok = BSTArrayHeapAllocator_Allocate(reinterpret_cast<void**>(arr4), count4, 0xc);
                    } else {
                        ok = BSTArrayHeapAllocator_Reallocate(reinterpret_cast<void**>(arr4), count4, curSize, 0, 0, 0xc);
                    }
                    if (!ok) {
                        goto after_arr4_resize;
                    }
                    unsigned int oldSize = *(unsigned int*)&arr4->doorCount;
                    unsigned int diff = count4 - oldSize;
                    char* p = *reinterpret_cast<char**>(arr4) + oldSize * 0xcULL;
                    if (diff != 0) {
                        size_t n = diff;
                        do {
                            *reinterpret_cast<uint64_t*>(p) = 0;
                            *reinterpret_cast<uint16_t*>(p + 0x8) = 0;
                            *reinterpret_cast<uint8_t*>(p + 0xa) = 0;
                            p += 0xc;
                            --n;
                        } while (n != 0);
                    }
                } else if (count4 >= curSize) {
                    unsigned int diff = count4 - curSize;
                    char* p = *reinterpret_cast<char**>(arr4) + curSize * 0xcULL;
                    if (diff != 0) {
                        size_t n = diff;
                        do {
                            *reinterpret_cast<uint64_t*>(p) = 0;
                            *reinterpret_cast<uint16_t*>(p + 0x8) = 0;
                            *reinterpret_cast<uint8_t*>(p + 0xa) = 0;
                            p += 0xc;
                            --n;
                        } while (n != 0);
                    }
                }
            }
        }
        *(unsigned int*)&arr4->doorCount = count4;

    after_arr4_resize:
        if (count4 != 0) {
            size_t offset = 0;
            size_t rem = count4;
            do {
                char* base = *reinterpret_cast<char**>(arr4);
                int key1 = 0;
                stream->ReadTag3(&key1);
                TESForm* form1 = TESForm_GetFormByNumericID(key1);
                Struct_1408201b0_refr1* refr1 = (Struct_1408201b0_refr1*)RTDynamicCast_a97da(form1, 0, desc_1420db9f8, desc_1420de278, 0);
                unsigned int firstHandle;
                if (!refr1 || (refr1->refCount & 0x3ff) != 0) {
                    CreateRefHandle(&firstHandle, reinterpret_cast<long long>(refr1));
                } else {
                    firstHandle = (*(unsigned int*)&BSUntypedPointerHandle_16_10_hNull);
                }
                *reinterpret_cast<unsigned int*>(base + offset) = firstHandle;

                int key2 = 0;
                stream->ReadTag3(&key2);
                TESForm* form2 = TESForm_GetFormByNumericID(key2);
                Struct_1408201b0_refr1* refr2 = (Struct_1408201b0_refr1*)RTDynamicCast_a97da(form2, 0, desc_1420db9f8, desc_1420de278, 0);
                unsigned int secondHandle;
                if (!refr2 || (refr2->refCount & 0x3ff) != 0) {
                    CreateRefHandle(&secondHandle, reinterpret_cast<long long>(refr2));
                } else {
                    secondHandle = (*(unsigned int*)&BSUntypedPointerHandle_16_10_hNull);
                }
                *reinterpret_cast<unsigned int*>(base + offset + 4) = secondHandle;

                stream->LoadDataEndian(base + offset + 8, 1);
                stream->LoadDataEndian(base + offset + 9, 1);
                stream->LoadDataEndian(base + offset + 0xa, 1);
                offset += 0xc;
                --rem;
            } while (rem != 0);
        }

        char hasSub = 0;
        stream->LoadDataEndian(&hasSub, 1);
        if (hasSub != 0) {
            Struct_1408201b0_newObj* newObj = (Struct_1408201b0_newObj*)(new AllocatedObj());
            Struct_1408201b0_oldObj* oldObj = (Struct_1408201b0_oldObj*)*(char**)&self->pathingLOSGridMap;
            if ((char*)newObj != (char*)oldObj) {
                if (newObj) {
                    _InterlockedIncrement(reinterpret_cast<volatile long*>((char*)&newObj->refCount));
                }
                *(char**)&self->pathingLOSGridMap = (char*)newObj;
                if (oldObj && _InterlockedExchangeAdd(reinterpret_cast<volatile long*>((char*)&oldObj->refCount), -1) == 1) {
                    ((PolymorphicObject*)oldObj)->DeletingDtor(1);
                }
            }
            StreamWrap wrap((char*)stream);
            char* curObj = *(char**)&self->pathingLOSGridMap;
            (*reinterpret_cast<void (**)(void*, void*)>(*reinterpret_cast<char**>(curObj) + 8))(curObj, &wrap);
        }
    }

    AITimer_LoadGame(reinterpret_cast<float*>((char*)&self->combatStrengthTimer), stream);
    stream->LoadDataEndian(&self->memberCombatStrength, 4);
    stream->LoadDataEndian(&self->memberPlayerStrength, 4);
    stream->LoadDataEndian(&self->targetCombatStrength, 4);
    stream->LoadDataEndian(&self->averageTargetCombatStrength, 4);
    AITimer_LoadGame(reinterpret_cast<float*>((char*)&self->combatMusicUpdateTimer), stream);
    stream->LoadDataEndian(&self->combatMusicState, 1);
}

// sub_140820ab0  name: CombatGroup::FinishLoadGame  // src: LE_MAP (?FinishLoadGame@CombatGroup@@QAEXPAVBGSLoadGameBuffer@@@Z, matched within its source file (tools: small pool), confidence: medium: score 10.6, gap 6.8)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_140820ab0: validates and syncs array handle entries and updates associated references
void CombatGroup::FinishLoadGame() {
    SKD_FN(140820ab0);
    Struct_140818d90* self /* src: GUESS (high) */ = (Struct_140818d90*)this;
    uint32_t entryCount = self->targetCount;  // src: GUESS (medium)
    for (uint32_t i = 0; i < entryCount; ++i) {  // src: GUESS (medium)
        unsigned* entry = (unsigned*)((char*)self->targets + 0xA8ULL * i);  // src: GUESS (medium)
        RefGuard_140820ab0 firstGuard;
        TESObjectREFR* refOut1 = nullptr;  // src: GUESS (medium)
        ((bool (*)(unsigned* handle, char** out))BSPointerHandleManagerInterface_GetSmartPointer_8ff80)(entry, (char**)&refOut1);
        TESObjectREFR* ref1 = refOut1;  // src: GUESS (medium)
        firstGuard.p = (char*)ref1;
        if (ref1) {
            sub_1408533b0((*(char**)&pCombatManager), ref1, (unsigned*)self);
        } else {
            uint32_t count = self->targetCount;  // src: GUESS (low)
            uint32_t eax = count - i - 1;
            uint32_t ecx = 1;
            if (eax < ecx) ecx = eax;
            ((void (*)(void* self, char* base, int dstIdx, int srcIdx, int count, int elemSize))BSTArrayBase_MoveItems)(&self->targetCount, (char*)self->targets, i, count - ecx, ecx, 0xA8);
            --self->targetCount;
            --i;
            --entryCount;
        }
    }

    uint32_t entryCount2 = self->memberCount;  // src: GUESS (medium)
    for (uint32_t j = 0; j < entryCount2; ++j) {  // src: GUESS (medium)
        unsigned* entry2 = (unsigned*)((char*)self->members + 0xCULL * j);  // src: GUESS (medium)
        RefGuard_140820ab0 secondGuard;
        char* refOut2 = nullptr;  // src: GUESS (medium)
        ((bool (*)(unsigned* handle, char** out))BSPointerHandleManagerInterface_GetSmartPointer_8ff80)(entry2, &refOut2);
        char* ref2 = refOut2;  // src: GUESS (medium)
        secondGuard.p = ref2;
        if (!ref2) {
            uint32_t count = self->memberCount;  // src: GUESS (low)
            uint32_t eax = count - j - 1;
            uint32_t ecx = 1;
            if (eax < ecx) ecx = eax;
            ((void (*)(void* self, char* base, int dstIdx, int srcIdx, int count, int elemSize))BSTArrayBase_MoveItems)(&self->memberCount, (char*)self->members, j, count - ecx, ecx, 0xC);
            --self->memberCount;
            --j;
            --entryCount2;
        }
    }

    CombatGroup_UpdateCounts((char*)self);
    ((void (*)(Struct_140818d90* a1))CombatGroup_UpdateAttackerCounts)(self);

    uint32_t idx3 = 0;  // src: GUESS (medium)
    uint32_t count3 = self->memberCount;  // src: GUESS (medium)
    if (count3) {
        do {
            unsigned handle = *(unsigned*)((char*)self->members + 0xCULL * idx3);  // src: GUESS (medium)
            RefGuard_140820ab0 thirdGuard;
            TESObjectREFR* refOut3 = nullptr;  // src: GUESS (medium)
            ((bool (*)(unsigned* handle, char** out))BSPointerHandleManagerInterface_GetSmartPointer_676c0)(&handle, (char**)&refOut3);
            TESObjectREFR* ref3 = refOut3;  // src: GUESS (medium) [retyped ref3 -> TESObjectREFR: GUESS (confidence: medium), read off the code]
            thirdGuard.p = (char*)ref3;
            if (ref3 && (char*)ref3 != (*(char**)&g_pPlayer)) {
                Struct_140820ab0_refHolder* refHolder = (Struct_140820ab0_refHolder*)*(char***)&((Struct_140820ab0_ref3*)ref3)->combatController;  // src: GUESS (medium)
                if (!refHolder || (char*)refHolder->combatGroup != (char*)self) {
                    uint32_t formId;  // src: GUESS (medium)
                    uint32_t formIdVal;  // src: GUESS (medium)
                    if ((ref3->_refCount & 0x3FF) == 0) {
                        formIdVal = (*(uint32_t*)&BSUntypedPointerHandle_16_10_hNull);
                        formId = formIdVal;
                    } else {
                        ((uint32_t* (*)(uint32_t* outHandle, TESObjectREFR* ref))BSPointerHandleManager_GetHandle)(&formId, ref3);
                        formIdVal = formId;
                    }
                    uint32_t found = 0;  // src: GUESS (medium)
                    if (self->memberCount > 0) {
                        while (*(uint32_t*)((char*)self->members + 0xCULL * found) != formIdVal) {
                            ++found;
                            if (found >= self->memberCount)
                                goto LABEL_44;
                        }
                        ((void (*)(char*, char*, char*))CombatManager_NotifyCombatGroupRemovedMember)((*(char**)&pCombatManager), (char*)self, (char*)ref3);
                        uint32_t count = self->memberCount;  // src: GUESS (low)
                        uint32_t eax = count - found - 1;
                        uint32_t ecx = 1;
                        if (eax < ecx) ecx = eax;
                        ((void (*)(void* self, char* base, int dstIdx, int srcIdx, int count, int elemSize))BSTArrayBase_MoveItems)(&self->memberCount, (char*)self->members, found, count - ecx, ecx, 0xC);
                        uint32_t newCount = --self->memberCount;  // src: GUESS (medium)
                        if (self->refHandle == formIdVal) {
                            self->refHandle = 0;
                            newCount = self->memberCount;
                        }
                        if (newCount) {
                            for (uint32_t slot = 0; slot < self->targetCount; ++slot) {  // src: GUESS (medium)
                                Struct_140820ab0_slotEntry* slotEntry = (Struct_140820ab0_slotEntry*)((char*)self->targets + 0xA8ULL * slot);  // src: GUESS (medium)
                                if (slotEntry->attackedMember == formIdVal) {
                                    slotEntry->attackedMember = (*(uint32_t*)&BSUntypedPointerHandle_16_10_hNull);
                                }
                            }
                        }
                        if (bDebugCombatGroups_Combat != 0) {
                            Opaque_140820ab0_p380* sceneNode = (Opaque_140820ab0_p380*)ref3->Get3D2();
                            if (sceneNode) {
                                NiAVObject* p380_2 = ref3->Get3D2();
                                UnTintScenegraph(p380_2);
                            }
                        }
                    }
                LABEL_44:
                    --idx3;
                }
            }
            ++idx3;
            count3 = self->memberCount;
        } while (idx3 < count3);
    }

    uint32_t idx4 = 0;  // src: GUESS (medium)
    if (count3) {
        do {
            unsigned handle2 = *(unsigned*)((char*)self->members + 0xCULL * idx4);  // src: GUESS (medium)
            RefGuard_140820ab0 guard4;  // src: GUESS (medium)
            ((bool (*)(unsigned* handle, char** out))BSPointerHandleManagerInterface_GetSmartPointer_676c0)(&handle2, &guard4.p);
            Actor* form = (Actor*)(guard4.p);  // src: GUESS (medium)
            if (form) {
                if (!(int)form->Actor::GetProcessLevel()) {
                    for (uint32_t idx5 = 0; idx5 < self->targetCount; ++idx5) {  // src: GUESS (medium)
                        unsigned handle3 = *(unsigned*)((char*)self->targets + 0xA8ULL * idx5);  // src: GUESS (medium)
                        RefGuard_140820ab0 guard5;  // src: GUESS (medium)
                        Actor* refOut5 = nullptr;  // src: GUESS (medium)
                        ((bool (*)(unsigned* handle, char** out))BSPointerHandleManagerInterface_GetSmartPointer_676c0)(&handle3, (char**)&refOut5);
                        Actor* ref5 = refOut5;  // src: GUESS (medium)
                        guard5.p = (char*)ref5;
                        if (ref5) {
                            form->AddDetectionListener(ref5, (NiRefObject*)*(void**)&self->detectionListener, 3);
                        }
                    }
                }
            }
            ++idx4;
        } while (idx4 < self->memberCount);
    }
}

// sub_140821190  name: CombatGroup::AddDetectionListenerForMember  // src: FO4_PDB (?AddDetectionListenerForMember@CombatGroup@@AEBAXPEAVActor@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the LE pair found the same way)
// sub_140821190 -- if sub_1406af250(obj)==0, resolve every 0xa8-record's handle and forward the live
// refs to sub_1406a2350(obj, ref, self[0x38], 3).
void CombatGroup::AddDetectionListenerForMember(Actor* obj /* src: GUESS (medium) */) {
    SKD_FN(140821190);
    Struct_140818d90* self = (Struct_140818d90*)this;
    if ((int)obj->Actor::GetProcessLevel() == 0 && self->targetCount != 0) {
        unsigned int index = 0;  // src: GUESS (high) (loop counter over records)
        do {
            unsigned int handle = ((Struct_140821190_unk08_el*)self->targets)[(unsigned long long)index].targetHandle;  // src: GUESS (medium) (handle field of 0xa8 record)
            RefPtr_140821190 ref;  // src: GUESS (medium) (resolved reference out-param)
            BSPointerHandleManagerInterface_GetSmartPointer_676c0(&handle, &ref.p);
            if (ref.p) obj->AddDetectionListener((Actor*)ref.p, (NiRefObject*)*(long long*)&self->detectionListener, 3);
            index++;
        } while (index < self->targetCount);
    }
}

// sub_140821260  name: CombatGroup::FinishLoadGame  // src: FO4_PDB (?FinishLoadGame@CombatGroup@@QEAAXPEAVBGSLoadGameBuffer@@@Z, matched within its source file (tools: small pool), confidence: medium: score 13.5, gap 3.0)
// Loops over 12-byte entries of a1->data, resolves each handle via sub_1402676c0, runs sub_1406a2350 when sub_1406af250 returns 0, and releases the resolved ref.
void CombatGroup::FinishLoadGame_140821260(Actor* ctx /* src: GUESS (low) */) {
    SKD_FN(140821260);
    CombatGroup* self /* src: GUESS (medium) */ = this;
    unsigned i = 0;  // src: GUESS (high)
    for (; i < self->memberArray.size; ++i) {
        unsigned handle = *(unsigned*)((char*)self->memberArray.data + 0xC * i);  // src: GUESS (medium)
        char* resolved = 0;  // src: GUESS (medium)
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(&handle, &resolved);
        RefHold g;
        g.p = resolved;
        Actor* ref = (Actor*)resolved;  // src: GUESS (medium)
        if (ref) {
            int result = ref->GetProcessLevel();  // src: GUESS (low)
            // Only run the follow-up when the check returns 0.
            if (result == 0)
                ref->AddDetectionListener(ctx, (NiRefObject*)self->detectionListener, result + 3);
        }
    }
}

// sub_1408217e0  name: CombatGroup::IsTargetValid  // src: FO4_PDB (?IsTargetValid@CombatGroup@@AEBA_NPEAVActor@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.6, 7.5 above the next one)
// sub_1408217e0: bool predicate on object a2 (null, flag-mask at +0xC8/+0x10, vcall slot 0x4C8)
bool CombatGroup::IsTargetValid(void* obj__p) {
    SKD_FN(1408217e0);
    Opaque_1408217e0_ctx* ctx /* src: GUESS (low) */ = (Opaque_1408217e0_ctx*)this;
    Struct_1408217e0_obj* obj /* src: GUESS (medium) */ = (Struct_1408217e0_obj*)obj__p;
    if (!obj) return false;
    // flags at +0xC8: reject when the masked field equals the excluded pattern
    if ((obj->actorStateFlags & 0x1e00000) == 0x600000) return false;
    // flags at +0x10: reject when any blocked bit is set
    if (obj->formFlags & 0x820) return false;
    // virtual slot 0x4C8 (no header available) returns a flag; the result is inverted
    return !((TESObjectREFR*)obj)->IsDead(0);
}

// sub_140821830  name: CombatGroup::UpdateCounts  // src: LE_MAP (?UpdateCounts@CombatGroup@@AAEXXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140821830: iterate 0xC-byte records, resolve handles, tally flags at +0x150/+0x154/+0x158, release refs.
int CombatGroup::UpdateCounts() {
    SKD_FN(140821830);
    CombatGroup* self /* src: GUESS (medium) */ = this;
    *(long long*)&self->initializedMemberCount = 0;
    self->nonFleeingMemberCount = 0;
    unsigned count = self->memberArray.size;  // src: GUESS (medium) record count
    unsigned ret = count;  // src: GUESS (low) return status accumulator
    if (count) {
        unsigned remaining = count;  // src: GUESS (medium) loop counter
        unsigned long long off = 0;
        do {
            unsigned handle = *(unsigned*)(off + (char*)self->memberArray.data);  // src: GUESS (medium) record handle
            Struct_140821830_obj* obj = 0;  // src: GUESS (medium) resolved object
            unsigned char result = ((bool (*)(void* handle /* src: GUESS (high) */, void* out /* src: GUESS (high) */))BSPointerHandleManagerInterface_GetSmartPointer_676c0)(&handle, &obj);  // src: GUESS (medium) lookup status
            ret = (ret & 0xFFFFFF00u) | result;
            if (obj) {
                RelGuard g{(char*)obj};  // src: GUESS (medium) releases obj's refcount on scope exit
                Struct_140821830_target* target = (Struct_140821830_target*)obj->combatController;  // src: GUESS (medium) linked target
                if (target) {
                    char* inner = (char*)target->combatState;  // src: GUESS (medium) target's inner object
                    if (!((Struct_140821830_a0*)inner)->isFleeing)
                        ++self->initializedMemberCount;
                    if (((unsigned int (*)(void* target /* src: GUESS (medium) */))CombatController_IsFleeing)(target) && CombatState_CheckShouldFlee((char*)target->combatState))
                        ++self->fleeingMemberCount;
                    else
                        ++self->nonFleeingMemberCount;
                }
            }
            off += 0xC;
            --remaining;
        } while (remaining);
    }
    return (char)ret;
}

// sub_140821930  name: CombatGroup::UpdateAttackerCounts  // src: LE_MAP (?UpdateAttackerCounts@CombatGroup@@AAEXXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140821930: counts handle entries matching each record's ID
void CombatGroup::UpdateAttackerCounts() {
    SKD_FN(140821930);
    Struct_140818d90* self /* src: GUESS (medium) */ = (Struct_140818d90*)this;
    unsigned int entryCount = self->targetCount;  // src: GUESS (medium)
    unsigned int handleCount = self->memberCount;  // src: GUESS (medium)
    if (!entryCount)
        return;

    uintptr_t entryOff = 0;  // src: GUESS (medium)
    u64 entryRemaining = entryCount;  // src: GUESS (medium)
    do {
        Struct_140821930_entry* entry = (Struct_140821930_entry*)((char*)self->targets + entryOff);  // src: GUESS (medium)
        // reset the per-record match counter before scanning handles
        entry->attackerCount = 0;
        if (handleCount) {
            uintptr_t handleOff = 0;  // src: GUESS (medium)
            u64 handleRemaining = handleCount;  // src: GUESS (medium)
            do {
                unsigned int handle = *(unsigned int*)((char*)self->members + handleOff);  // src: GUESS (medium)
                RefGuard_140821930 guard;  // src: GUESS (medium)
                ((bool (*)(void* handle /* src: GUESS (high) */, void* out /* src: GUESS (high) */))BSPointerHandleManagerInterface_GetSmartPointer_676c0)(&handle, &guard.p);
                Struct_140821930_refr* refr = (Struct_140821930_refr*)guard.p;  // src: GUESS (medium)
                if (refr && (char*)refr != (*(char**)&g_pPlayer)) {
                    if (refr->targetHandle == entry->targetHandle)
                        ++entry->attackerCount;
                    // release the reference taken by the handle lookup
                    NiRefObject* refCount = (NiRefObject*)((Struct_140821930_refr_2*)refr)->refObject;  // src: GUESS (medium)
                    if (((_InterlockedExchangeAdd((volatile long*)&refCount->_refCount, -1) - 1) & 0x3FF) == 0) {
                        refCount->DeleteThis();
                    }
                    guard.p = nullptr;
                }
                handleOff += 0xC;
                --handleRemaining;
            } while (handleRemaining);
        }
        entryOff += 0xA8;
        --entryRemaining;
    } while (entryRemaining);
}

// sub_140821a60  name: CombatGroup::UpdateTargets  // src: FO4_PDB (?UpdateTargets@CombatGroup@@AEAAXXZ, matched within its source file (tools: small pool), confidence: high: second source: the LE pair found the same way)
// sub_140821a60: processes queued entries and transfers inventory/handles when a single entry matches
void CombatGroup::UpdateTargets() {
    SKD_FN(140821a60);
    CombatGroup* self_ /* src: GUESS (medium) */ = this;
    unsigned count = self_->targetArray.size;  // src: GUESS (medium) entry count
    unsigned index = 0;  // src: GUESS (medium) loop index
    if (count != 0) {
        float maxDist = kFloat_1000000;  // src: GUESS (low) search radius
        float negMax = (*(const float*)&kFloat_NegMax);  // src: GUESS (low) sentinel compared against entry+0x8C
        do {
            // each queued entry is 0xA8 bytes; the array base lives at container+8
            Struct_140821a60_entry* entry = (Struct_140821a60_entry*)&((Struct_140821a60_refr_el*)self_->targetArray.data)[index];  // src: GUESS (medium) current queued entry
            if (CombatGroup_CheckRemoveCombatTarget(self_, entry)) {
                if (count == 1) {
                    RefGuard18 guard18((unsigned*)entry);  // src: GUESS (low) holds a ref for the entry's handle
                    Actor* ref = (Actor*)(guard18.p);  // src: GUESS (medium) resolved reference from the entry
                    unsigned buf17[6];  // src: GUESS (low) scratch position/location buffer
                    unsigned buf18[6];  // src: GUESS (low) scratch position/location buffer for fallback
                    Actor* target;  // src: GUESS (medium) closest candidate reference
                    if (ref) {
                        unsigned* tmp17 = ref->GetWorldLocation(buf17);
                        target = CombatGroup_FindClosestMemberToLocation(self_, tmp17, nullptr, maxDist);
                    } else {
                        target = nullptr;
                    }
                    if (!target) {
                        // no usable ref: fall back to the global reference from DAT_143230778
                        unsigned* tmp18 = ((TESObjectREFR*)g_pPlayer)->GetWorldLocation(buf18);
                        target = CombatGroup_FindClosestMemberToLocation(self_, tmp18, nullptr, maxDist);
                    }
                    if (target) {
                        int mode = (entry->lostTime == negMax) ? 0x3C : 0x3F;  // src: GUESS (low) action mode from entry flag
                        ((unsigned long long (*)(unsigned long long param_1, Actor* param_2, Actor* param_3, int param_4, int param_5, char param_6, CombatController* param_7))CombatDialogueManager_StartDialogue_17110)((*(unsigned long long*)&pCombatDialogueManager), target, ref, 5, mode, 1, nullptr);
                        unsigned handle20;  // src: GUESS (low) handle for ref
                        RefGuard17 guard2(ref->GetHandle(&handle20));  // src: GUESS (low) keeps ref handle alive
                        unsigned handle21;  // src: GUESS (low) handle for target
                        RefGuard17 guard3(target->GetHandle(&handle21));  // src: GUESS (low) keeps target handle alive
                        int combatState = target->GetCombatState();  // src: GUESS (low) combat state of target
                        HighProcessData* eventSourceHolder = (HighProcessData*)(ScriptEventSourceHolder::GetSingleton());  // src: GUESS (medium) ScriptEventSourceHolder singleton
                        ScriptEventSourceHolder_SendCombatEvent(eventSourceHolder, &guard3.p, &guard2.p, combatState);  // src: GUESS (low) transfers handle pair
                    }
                }
                CombatGroup_RemoveTarget_21480(self_, index--);
                --count;
            }
            ++index;
        } while (index < count);
    }
}

// sub_140821ce0  name: CombatGroup::UpdateMembers  // src: LE_MAP (?UpdateMembers@CombatGroup@@AAEXXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
int CombatGroup::UpdateMembers() {
    SKD_FN(140821ce0);
    Struct_140818d90* self /* src: GUESS (medium) */ = (Struct_140818d90*)this;
    char result = 0;  // src: GUESS (medium)
    unsigned index = 0;  // src: GUESS (medium)
    for (; index < self->memberCount; ++index) {
        unsigned* entry = (unsigned*)&((Struct_140821ce0_unk20_el*)self->members)[index];  // src: GUESS (medium)
        char* smartPtr = 0;  // src: GUESS (medium)
        result = BSPointerHandleManagerInterface_GetSmartPointer_8ff80(entry, &smartPtr);
        Struct_140821ce0_ref* ref = (Struct_140821ce0_ref*)smartPtr;  // src: GUESS (medium)
        if (smartPtr) {
            if (((int (*)(void* p))Actor_GetProcessLevel_af250)(smartPtr)) {
                for (unsigned refIndex = 0; refIndex < self->targetCount; ++refIndex) {  // src: GUESS (medium)
                    unsigned handle = ((Struct_140821ce0_unk08_el*)self->targets)[refIndex].targetHandle;  // src: GUESS (medium)
                    Actor* targetOut = 0;  // src: GUESS (medium)
                    result = BSPointerHandleManagerInterface_GetSmartPointer_676c0(&handle, &targetOut);
                    Actor* target = targetOut;  // src: GUESS (medium)
                    if (target) {
                        Pair10 pair;  // src: GUESS (low)
                        float radius = *(float*)fCombatDetectionLowDetectionDistance;  // src: GUESS (low)
                        // Pair is only filled in when the target is within radius.
                        if (((float (*)(const TESObjectREFR* a, const TESObjectREFR* b))CombatUtilities_CalculateDistanceSquared_6a730)((const TESObjectREFR*)ref, (const TESObjectREFR*)target) < (float)(radius * radius))
                            DetectionState_SetState(pair.v, 0x64, true, true, 2u, &target->data.location, &target->data.location);
                        CombatGroup_UpdateDetection(self, ref, target, (const DetectionState*)pair.v);
                    }
                    if (target)
                        result = relref((char*)&static_cast<BSHandleRefObject&>(*target));
                    ref = (Struct_140821ce0_ref*)smartPtr;
                }
            }
        }
        if (ref)
            result = relref((char*)&ref->handleRefObject);
    }
    return result;
}
