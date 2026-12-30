// CombatManager: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatManager.h
#include "types/CombatManager.h"
#include "types/NiTPrimitiveArray.h"
#include <windows.h>
#include <stdint.h>
#include <intrin.h>
#include <string.h>
#include <stddef.h>
#include "types/TESPackage.h"
#include "types/AIProcess.h"
#include "types/TESObjectREFR.h"
#include "types/Actor.h"
#include "types/CombatGroup.h"
#include "types/PlayerCharacter.h"
#include "types/Struct_140851a00.h"
#include "types/BSMusicManager.h"
#include "types/BGSSaveLoadGame.h"
#include "global_names.h"  // global names
#include "types/_nested.h"
#include "types/NiRefObject.h"
#include "types/CombatController.h"
#include "mem_tag_field_ref_release.h"
#include "types/MemoryManager.h"
#include "types/CombatGroupRecord.h"
#include "types/Struct_140818d00.h"
#include "types/TESForm.h"
#include "types/Struct_14081b810.h"
#include "bs_read_write_lock.h"
#include "ni_math.h"
#include "ref_release.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/BGSLoadGameBuffer.h"
#include <new>
#include "skd_ints.h"
#include "types/Struct_140818d90.h"
#include "types/BSHandleRefObject.h"
#include "array_element.h"
#include "types/BGSSaveGameBuffer.h"
#include "types/CombatState.h"
extern "C" void CombatManager_AddLocalActor(char* self, TESObjectREFR* obj);  // 140853180
extern "C" void SpectatorPackage_AddThreatFromActorToCombatTarget(char* self, Actor* actor);  // 1407c1530
namespace {
// Struct_140851200_base_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140851200_base_2 {
    unsigned char _pad_0[0x4C];
    unsigned char combatMusicStopTimer[0x8];           // 4C  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char combatMusicUpdateTimer[0x4];           // 54  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140851200_base_2) == 0x58, "Struct_140851200_base_2 layout");
}
namespace {
// Struct_140851200_base: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140851200_base {
    void* vtbl;                        // 00  src: GUESS (medium)
    long long combatGroupsBase;                    // 08  src: GUESS (low) (field of CombatManager)
    unsigned int unk10;                 // 10
    unsigned int combatGroupsESize;                 // 14  src: GUESS (low) (field of CombatManager)
    unsigned char localActorLock[0x28];          // 18  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of CombatManager)
    long long unk40;                    // 40
    unsigned int combatMusicStartedTimeStamp;                 // 48  src: GUESS (low) (field of CombatManager)
    unsigned char _pad_4C[0x10];
    unsigned int combatantCount;                 // 5C  src: GUESS (low) (field of CombatManager)
    unsigned int nextGroupID;                 // 60  src: GUESS (low) (field of CombatManager)
    unsigned char _pad_64[0x4];
};
static_assert(sizeof(Struct_140851200_base) == 0x68, "Struct_140851200_base layout");
}
extern "C" char DAT_141953fe0[];
extern "C" unsigned int* BSReadWriteLock_ctor(void* p);  // 140ce3230
extern "C" void* CombatManager_InitializeData(void* p);  // 1408512d0
struct CombatGroup;
namespace {
// Struct_140851910_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140851910_self {
    unsigned char _pad_0[0x8];
    void* combatGroupsBase;                        // 08  src: GUESS (low) (field of CombatManager)
    unsigned char _pad_10[0x2];
    unsigned short combatGroupCount;               // 12  src: GUESS (medium)
    unsigned char _pad_14[0x14];
    void* threatMap;                        // 28  src: GUESS (low) (field of CombatManager)
};
static_assert(sizeof(Struct_140851910_self) == 0x30, "Struct_140851910_self layout");
}
extern "C" bool sub_1408197f0(void* item /* src: GUESS (medium) */) throw(...);
extern "C" void CombatGroup_Update(CombatGroup* item /* src: GUESS (medium) */) throw(...);  // 140818570
extern "C" float VATS_GetPlayerUpdateMult(void* self /* src: GUESS (medium) */) throw(...);  // 1408082d0
extern "C" char PlayerCharacter_UpdatePlayerCombat(PlayerCharacter* target /* src: GUESS (low) */, float val /* src: GUESS (low) */) throw(...);  // 140776910
extern "C" void CombatThreatMap_UpdateThreats(void* tracker /* src: GUESS (low) */) throw(...);  // 140864270
extern "C" float DAT_143275608;
extern "C" PlayerCharacter* DAT_143230778;
extern "C" char* DAT_1431a5720;
namespace {
extern "C" __declspec(thread) unsigned cellaudit_tls768;
struct TagScope_140851910 {
    unsigned int saved;
    explicit TagScope_140851910(unsigned int tag) : saved(cellaudit_tls768) {
        cellaudit_tls768 = tag;
    }
    ~TagScope_140851910() {
        cellaudit_tls768 = saved;
    }
};
}
struct TESForm;
namespace {
// Struct_140851a00_self_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140851a00_self_2 {
    unsigned char _pad_0[0x12];
    unsigned short groupCount;               // 12  src: GUESS (medium)
};
static_assert(sizeof(Struct_140851a00_self_2) == 0x14, "Struct_140851a00_self_2 layout");
}
namespace {
// Struct_140851a00_cursor: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140851a00_cursor {
    unsigned char _pad_0[0x10];
    void* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140851a00_cursor) == 0x18, "Struct_140851a00_cursor layout");
}
// Opaque_140851910_arr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140851910_arr;
// Opaque_140851a00_entry: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140851a00_entry;
extern "C" void CombatGroup_dtor_18310(void* e);  // 140818310
extern "C" void operator_delete_sized(void* e);  // 1415a743c
extern "C" void crt_NiFree(const char* mem);  // 140eaca30
extern "C" void CombatManager_UpdateLowMovement(void* self);  // 140851c70
extern "C" bool CombatManager_ShouldPlayCombatMusic(void* self);  // 140852df0
extern "C" TESForm* BGSDefaultObjectManager_GetDefaultObject(int type);  // 140154440
extern "C" float DAT_14324430c;
extern "C" float DAT_1420a5048;
extern "C" float DAT_1420a5060;
extern "C" BGSSaveLoadGame* DAT_143223e18;
extern "C" char** DAT_1431a57a0;
namespace {
// Struct_140851c70_v: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140851c70_v {
    unsigned char _pad_0[0x28];
    int refCount;                          // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_140851c70_v) == 0x2C, "Struct_140851c70_v layout");
}
namespace {
// Struct_140851c70_timerObj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140851c70_timerObj {
    unsigned char _pad_0[0x4C];
    float deltaTime;                        // 4C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140851c70_timerObj) == 0x50, "Struct_140851c70_timerObj layout");
}
namespace {
// Struct_140851c70_r: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140851c70_r {
    unsigned char _pad_0[0x28];
    unsigned char refCount[0x138];         // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    char* timerObj;                       // 160  src: GUESS (low)
};
static_assert(sizeof(Struct_140851c70_r) == 0x168, "Struct_140851c70_r layout");
}
namespace {
// Struct_140851c70_bucket: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140851c70_bucket {
    unsigned char _pad_0[0x20];
    void* members;                        // 20  src: GUESS (medium)
    unsigned char _pad_28[0x8];
    unsigned int count;                 // 30  src: GUESS (low)
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_140851c70_bucket) == 0x38, "Struct_140851c70_bucket layout");
}
namespace {
// Struct_140851c70_item: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140851c70_item {
    unsigned char _pad_0[0x160];
    void* timerObj;                       // 160  src: GUESS (low)
};
static_assert(sizeof(Struct_140851c70_item) == 0x168, "Struct_140851c70_item layout");
}
struct IAllocatorFunctor {
    void* vt;
    void* alloc;
};
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(unsigned* handle, char** out);  // 1402676c0
extern "C" void Actor_UpdateLowMovement(void* self, float deltaTime);  // 14067be00
extern "C" unsigned char Actor_IsPathing(void* self);  // 1406a6980
extern "C" __int64 sub_1408547e0(int* rec);
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" char vtbl_1417e1408[];
extern "C" char vtbl_1417f8c68[];
namespace {

static __forceinline void ReleaseRef(char* p) {
    if (p) {
        char* rc = p + 0x20;
        if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)rc)->_refCount, -1) - 1) & 0x3FF) == 0) {
            ((NiRefObject*)rc)->DeleteThis();
        }
    }
}

struct SmallArrayGuard {
    int cap;  // src: GUESS (medium) (sign bit marks inline storage)
    int pad;
    char* buf[128];  // src: GUESS (medium) (inline storage for up to 128 refs)
    unsigned size;  // src: GUESS (medium) (element count)
    unsigned pad2;

    __forceinline SmallArrayGuard() : cap((int)0x80000000) {
        BSTArrayBase_ctor((char*)&size);
    }
    __forceinline ~SmallArrayGuard() {
        sub_1408547e0(&cap);
    }
    __forceinline char** data() {
        return (cap < 0) ? buf : (char**)buf[0];
    }
};

struct RefGuard {
    char* p;  // src: GUESS (medium) (owned ref pointer)
    __forceinline ~RefGuard() {
        ReleaseRef(p);
    }
};

}
struct Opaque_140852060_childHandle;
extern "C" unsigned char CombatGroup_AddTarget(void*, void*);  // 140818870
extern "C" void* CombatManager_CreateCombatGroup(void*);  // 140854230
extern "C" void CombatGroup_AddMember(void*, void*);  // 140818f00
extern "C" void* CombatController_ctor(void*, void*, void*);  // 14055fee0
extern "C" void CombatController_dtor(void*);  // 140560370
namespace {
struct Node {
  char d[0xe0];
  static void* operator new(size_t n) { return MMAlloc(n); }
  static void operator delete(void* p, size_t n) { ((void (*)(void*, unsigned long long))operator_delete_sized)(p, n); }
  Node(void* actorPtr /* src: GUESS (low) */, void* childPtr /* src: GUESS (low) */) { CombatController_ctor(this, actorPtr, childPtr); }
};
}
struct Actor;
struct CombatController;
struct MemoryManager;
extern "C" bool CombatGroup_SplitGroup(void* key, void* cur);  // 1408198e0
extern "C" void CombatGroup_RemoveAllMembers(void* cur);  // 140819730
namespace {
struct TagScope_1408521a0 {
  unsigned old;
  TagScope_1408521a0(unsigned v) {
    old = core1_tlsAllocTag;
    core1_tlsAllocTag = v;
  }
  ~TagScope_1408521a0() { core1_tlsAllocTag = old; }
};
}
extern "C" void CombatGroup_RemoveTarget_18bd0(CombatGroup*, TESObjectREFR*);  // 140818bd0
namespace {
// Struct_140852560_items_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140852560_items_el {
    unsigned int targetHandle;                 // 00  src: GUESS (medium)
    unsigned char _pad_4[0xA4];
};
static_assert(sizeof(Struct_140852560_items_el) == 0xA8, "Struct_140852560_items_el layout");
}
namespace {
// Struct_140852560_owner_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140852560_owner_el {
    unsigned int memberHandle;                 // 00  src: GUESS (medium)
    unsigned char _pad_4[0x8];
};
static_assert(sizeof(Struct_140852560_owner_el) == 0xC, "Struct_140852560_owner_el layout");
}
extern "C" bool Actor_GetShouldHelp(Actor* viewer, Actor* target);  // 14068c6b0
// 14068c6b0
namespace {

struct RefGuard_140852560 {
    char* p;
    __forceinline ~RefGuard_140852560() {
        if (p) {
            char* rcObj = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)rcObj)->_refCount, -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rcObj)->DeleteThis();
            }
        }
    }
};

}
struct NiTPrimitiveArray;
extern "C" bool CombatManager_GetWanttoHelpGroup(NiTPrimitiveArray* self, Actor* actor, Actor* groupOwner);  // 140852560
// 140852560
namespace {
struct RefGuard_140852730 {
    char* p;
    __forceinline ~RefGuard_140852730() {
        if (p) {
            volatile long* rc = (volatile long*)(p + 0x28);  // src: GUESS (medium)
            if ((_InterlockedDecrement(rc) & 0x3FF) == 0) {
                char* holder = p + 0x20;  // refcount hit zero: release via the holder's vtable slot 1 (src: GUESS (low))
                (*(void (**)(char*))(*(uintptr_t*)holder + 8))(holder);
            }
        }
    }
};
}
namespace {
// Struct_140852840_recordTable: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140852840_recordTable {
    unsigned char _pad_0[0x8];
    unsigned long long targets;           // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned int recordCount;                 // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140852840_recordTable) == 0x20, "Struct_140852840_recordTable layout");
}
// 1402676c0
namespace {
struct RefPtr {
  char* p;
  RefPtr() : p(0) {}
  ~RefPtr() {
    if (p) {
      long* rc = (long*)&((TESObjectREFR*)p)->_refCount;
      if (((_InterlockedExchangeAdd(rc, -1) - 1) & 0x3ff) == 0)
        ((void (*)(void *))(*(const BSHandleRefObject_vtbl**)(&static_cast<BSHandleRefObject&>(*(TESObjectREFR*)p)))->DeleteThis)(&static_cast<BSHandleRefObject&>(*(TESObjectREFR*)p));  // class: GUESS (confidence: medium) (read, not recorded)
    }
  }
};
}
namespace {
// Struct_140852ca0_DAT_143223E18: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140852ca0_DAT_143223E18 {
    unsigned char _pad_0[0x340];
    unsigned int flags;                // 340  src: GUESS (low)
};
static_assert(sizeof(Struct_140852ca0_DAT_143223E18) == 0x344, "Struct_140852ca0_DAT_143223E18 layout");
}
extern "C" float DAT_14324430C;
extern "C" float DAT_1420A5048;
extern "C" float DAT_1420A5060;
extern "C" void* DAT_143223E18;
extern "C" void* DAT_1431A57A0;
namespace {
// Struct_140852df0_unk20_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140852df0_unk20_el {
    unsigned int memberHandle;                 // 00  src: GUESS (medium)
    unsigned char _pad_4[0x8];
};
static_assert(sizeof(Struct_140852df0_unk20_el) == 0xC, "Struct_140852df0_unk20_el layout");
}
namespace {
// Struct_140852df0_self: the part of an object this function uses; src: SHAPE (a view, used as CombatManager by the code it comes from or goes to, field names from there)
struct Struct_140852df0_self {
    unsigned char _pad_0[0x8];
    char* combatGroupsBase;                        // 08
    unsigned char _pad_10[0x2];
    unsigned short combatGroupCount;               // 12  src: GUESS (medium)
    unsigned char _pad_14[0x34];
    float combatMusicStartedTimeStamp;                        // 48
    unsigned char _pad_4C[0x4];
};
static_assert(sizeof(Struct_140852df0_self) == 0x50, "Struct_140852df0_self layout");
}
// CombatState in sub_140852df0: the class is taken from the objects it is assigned from or passed to; src: GUESS (confidence: medium)
extern "C" unsigned Actor_RequestDetectionLevel(char* self, Actor* b, int c);  // 1406a2520
extern "C" float Actor_CalculateCombatStrength(char* self, float x);  // 1406c9130
extern "C" bool CombatGroup_IsTarget_18c50(char* self, void* key);  // 140818c50
extern "C" bool CombatGroup_GetTargetLost(Struct_14081b810* self, char* obj);  // 14081a790
extern "C" __int64 CombatGroup_FindFirstRefInRadius(Struct_14081b810* self, char* player, float radius);
extern "C" unsigned char CombatGroup_IsFleeing(char* a);  // 14081d000
extern "C" float CombatGroup_GetMemberCombatStrength(char* self, char* target);  // 14081f830
extern "C" float DAT_1417e2820;
extern "C" float DAT_1417f4248;
extern "C" float DAT_1420a5078;
extern "C" float DAT_1420a5090;
extern "C" float DAT_1420a50a8;
extern "C" float DAT_1420a5108;
namespace {

struct RefGuard_140852df0 {
    char* p;
    __forceinline RefGuard_140852df0() : p(nullptr) {}
    __forceinline ~RefGuard_140852df0() {
        char* v = p;
        if (v) {
            char* rc = v + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)rc)->_refCount, -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rc)->DeleteThis();
            }
        }
    }
};

}
struct TESObjectREFR;
namespace {
// Struct_140853270_tbl: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140853270_tbl {
    unsigned char _pad_0[0xC];
    unsigned int capacity;                 // 0C  src: GUESS (medium)
    unsigned int freeCount;                 // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    void* sentinel;                        // 18  src: GUESS (low)
    unsigned char _pad_20[0x8];
    void* buckets;                        // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_140853270_tbl) == 0x30, "Struct_140853270_tbl layout");
}
extern "C" void BSReadWriteLock_LockForWrite(void* lock);  // 140ce32d0
extern "C" void BSReadWriteLock_UnlockForWrite(void* lock);  // 140ce3520
extern "C" unsigned int* BSPointerHandleManager_GetHandle(void* outHandle, TESObjectREFR* ref);  // 14017e4b0
extern "C" void BSCRC32_CRC_4Bytes(void* out, unsigned long long key);  // 140ce2570
extern "C" __declspec(dllimport) int* _errno(void);
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo(void);
extern "C" uint32_t DAT_14219e55c;
namespace {
struct LockGuard {
    char* lock;
    __forceinline LockGuard(char* l) : lock(l) {
        BSReadWriteLock_LockForWrite(l);
    }
    __forceinline ~LockGuard() {
        if (lock)
            BSReadWriteLock_UnlockForWrite(lock);
    }
};

struct Entry {
    uint64_t key_pad;
    uint64_t val;
    Entry* next;
};
}
using ni_math::Point3;
struct NearbyActor;
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_8ff80(void* handle, void* actor);  // 14018ff80
extern "C" void CombatUtilities_CalculateAnticipatedLocation(TESObjectREFR* actor, float time, void* position);  // 140869020
#define SLOTS8(n) virtual void vf##n##0(); virtual void vf##n##1(); virtual void vf##n##2(); virtual void vf##n##3(); \
                  virtual void vf##n##4(); virtual void vf##n##5(); virtual void vf##n##6(); virtual void vf##n##7();
struct NearbyActor {
    SLOTS8(0) SLOTS8(1) SLOTS8(2) SLOTS8(3) SLOTS8(4) SLOTS8(5) SLOTS8(6) SLOTS8(7) SLOTS8(8) SLOTS8(9)
    SLOTS8(10) SLOTS8(11) SLOTS8(12) SLOTS8(13) SLOTS8(14) SLOTS8(15) SLOTS8(16) SLOTS8(17) SLOTS8(18)
    virtual void vf98();
    virtual bool IsDead(bool notEssential);  // 4C8  src: COMMONLIB
    virtual void vf9A();
    virtual void vf9B();
    virtual void vf9C();
    virtual void vf9D();
    virtual void vf9E();
    virtual void vf9F();
    SLOTS8(20) SLOTS8(21) SLOTS8(22) SLOTS8(23) SLOTS8(24) SLOTS8(25)
    virtual void vfD0();
    virtual void vfD1();
    virtual void vfD2();
    virtual void vfD3();
    virtual const int* GetCombatGroup();  // 6A0  src: GUESS (low) (what it points to begins with the group's number)
    unsigned char _pad_8[8];
    unsigned formFlags;                   // 10
    unsigned char _pad_14[0xC];
    unsigned char references[0x10];       // 20  BSHandleRefObject
};
#undef SLOTS8
namespace {
constexpr unsigned kIsDeletedOrDisabled = 0x820;

struct Entry_1408535d0 {  // src: SHAPE
    unsigned actor;               // 00  its handle
    unsigned long long groups;    // 08  a bit for each group it belongs with
    Entry_1408535d0* next;                  // 10
};
static_assert(sizeof(Entry_1408535d0) == 0x18, "actor map entry layout");

struct ActorMap {
    unsigned long long unk00;
    clib::BSTScatterTableBody table;  // 08

    __forceinline Entry_1408535d0* Begin() { return (Entry_1408535d0*)table.entries; }
    __forceinline Entry_1408535d0* End() { return Begin() ? Begin() + table.capacity : nullptr; }
    __forceinline Entry_1408535d0* SkipFree(Entry_1408535d0* entry) {
        while (entry < End() && !entry->next) ++entry;
        return entry;
    }
    // Takes an entry out; returns the next one to visit.
    __forceinline Entry_1408535d0* Erase(Entry_1408535d0* entry) {
        Entry_1408535d0* removed = entry;
        if (!entry->next)
            return SkipFree(entry);
        if (entry->next == table.sentinel) {
            unsigned hash;
            BSCRC32_CRC_4Bytes(&hash, entry->actor);
            Entry_1408535d0* previous = &Begin()[hash & (table.capacity - 1)];
            if (previous != entry) {
                while (previous->next != entry) previous = previous->next;
                previous->next = (Entry_1408535d0*)table.sentinel;
            }
        } else {
            removed = entry->next;
            entry->actor = removed->actor;
            entry->groups = removed->groups;
            entry->next = removed->next;
        }
        removed->next = nullptr;
        ++table.free;
        // An entry that moved here from further on has not been visited yet.
        return SkipFree(removed <= entry ? entry + 1 : entry);
    }
};
struct NearbyActors {  // src: SHAPE
    unsigned char _pad_0[0x18];
    clib::BSReadWriteLock lock;  // 18
    ActorMap* actors;            // 20
};
static_assert(sizeof(NearbyActors) == 0x28, "nearby actors prefix layout");
}
namespace {
// Struct_140853c70_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140853c70_p {
    unsigned char _pad_0[0x20];
    unsigned char musicType[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140853c70_p) == 0x28, "Struct_140853c70_p layout");
}
// Opaque_140853c70_nullVal: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140853c70_nullVal;
struct Map;
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" void* BSScrapArray_dtor_ba3b0(void* self);  // 1406ba3b0
extern "C" __int64 BSScrapArray_dtor_ba450(char* self);  // 1406ba450
extern "C" void* BSScrapArray_dtor_ba500(char* a1);  // 1406ba500
extern "C" __int64 BSTScatterTableBase_dtor(char* container);  // 1406ba980
extern "C" void AITimer_LoadGame(float* self, BGSLoadGameBuffer* stream);  // 140736f20
extern "C" void AITimeStamp_LoadGame(float* self, BGSLoadGameBuffer* apLoadGameBuffer);  // 140736ff0
extern "C" void* CombatGroup_ctor(void* self, int id);  // 1408180a0
extern "C" void CombatGroup_LoadGame(void* self, BGSLoadGameBuffer* stream);  // 1408201b0
extern "C" bool BSTScatterTable_int_T_insert_or_assign(Map* m, const int* key, void* const* val);  // 140854650
extern "C" void CombatThreatMap_LoadGame(char* self, BGSLoadGameBuffer* a2);  // 140864f00
extern "C" long long crt_NiMalloc(long long id);  // 140eac790
extern "C" void* RTDynamicCast_a97da(void* ptr, long offset, void* fromType, void* toType, int isRef);  // 1415a97da
extern "C" char DAT_1420b6e20[];
extern "C" char desc_1420db9f8[];
extern "C" char desc_1420df628[];
extern "C" unsigned _tls_index;
namespace {

struct MapObj1 {
    __m128i z0;
    int z1;
    int pad;
    char inner[8];
    __forceinline MapObj1() {
        z0 = _mm_setzero_si128();
        z1 = 0;
        BSTArrayBase_ctor(inner);
    }
    __forceinline ~MapObj1() {
        BSScrapArray_dtor_ba3b0(this);
    }
};

struct MapObj2 {
    __m128i z0;
    int z1;
    int pad;
    char inner[8];
    __forceinline MapObj2() {
        z0 = _mm_setzero_si128();
        z1 = 0;
        BSTArrayBase_ctor(inner);
    }
    __forceinline ~MapObj2() {
        BSScrapArray_dtor_ba450((char*)this);
    }
};

struct MapObj3 {
    __m128i z0;
    int z1;
    int pad;
    char inner[8];
    __forceinline MapObj3() {
        z0 = _mm_setzero_si128();
        z1 = 0;
        BSTArrayBase_ctor(inner);
    }
    __forceinline ~MapObj3() {
        BSScrapArray_dtor_ba500((char*)this);
    }
};

struct TlsScope1 {
    MapObj1 m1;
    MapObj2 m2;
    MapObj3 m3;
    __forceinline TlsScope1(char* tls) {
        *(void**)(tls + 0x690) = &m1;
    }
    __forceinline ~TlsScope1() {
        char* tls = ((char**)__readgsqword(0x58))[_tls_index];
        *(void**)(tls + 0x690) = nullptr;
    }
};

#pragma pack(push, 4)
struct Inner42 {
    int uninit;
    long long f4;
    int fC;
    void* f10;
    int uninit2;
    int uninit3;
    long long f20;
    __forceinline Inner42() {
        f4 = 0;
        fC = 0;
        f10 = BSTScatterTableKernel_QTerminatorAddr_deadbeef_13;
        f20 = 0;
    }
    __forceinline ~Inner42() {
        BSTScatterTableBase_dtor((char*)this);
    }
};
#pragma pack(pop)

struct TlsScope2 {
    long long pad0;
    Inner42 inner;
    __forceinline TlsScope2(char* tls) {
        *(void**)(tls + 0x698) = this;
    }
    __forceinline ~TlsScope2() {
        char* tls = ((char**)__readgsqword(0x58))[_tls_index];
        *(void**)(tls + 0x698) = nullptr;
    }
};

struct AllocItem {
    int f0;
    int f4;
    char pad[0x160];

    static void* operator new(size_t sz) {
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        }
        return ((void* (*)(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}

    __forceinline AllocItem() {
        CombatGroup_ctor(this, 0);
    }
};

struct NiTArray {
    void* vtbl;
    void** data;
    uint16_t capacity;
    uint16_t firstFreeEntry;
    uint16_t numObjs;
    uint16_t growSize;
};

struct EventData {
    void* ptr;
    int flag;
    int pad;
};

}
namespace {
// Struct_1408540a0_self: a record only this function uses, as far as it is known; src: SHAPE (used as CombatManager by the code it comes from or goes to, field names from there)
struct Struct_1408540a0_self {
    unsigned char _pad_0[0x8];
    char* combatGroupsBase;                        // 08
    unsigned char _pad_10[0x2];
    unsigned short groupCount;               // 12  src: GUESS (medium)
    unsigned char _pad_14[0x48];
    unsigned int combatantCount;        // 5C  // src: FO4_PDB (confidence: medium) (CombatManager::uiCombatantCount)
};
static_assert(sizeof(Struct_1408540a0_self) == 0x60, "Struct_1408540a0_self layout");
}
extern "C" void CombatGroup_FinishLoadGame_20ab0(Struct_140818d90* obj, void* arg);  // 140820ab0
namespace {
// Struct_140854120_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140854120_self {
    unsigned char _pad_0[0x8];
    char* combatGroupsBase;                        // 08  src: GUESS (low) (field of CombatManager)
    unsigned char _pad_10[0x2];
    unsigned short groupCount;               // 12  src: GUESS (medium)
    unsigned char _pad_14[0x34];
    float combatMusicStartedTimeStamp;                        // 48  src: GUESS (low) (field of CombatManager)
    unsigned char _pad_4C[0x4];
    unsigned int unk50;                 // 50
    unsigned char _pad_54[0x4];
    unsigned long long unk58;           // 58
    unsigned int nextGroupID;                 // 60  src: GUESS (low) (field of CombatManager)
    unsigned char _pad_64[0x4];
};
static_assert(sizeof(Struct_140854120_self) == 0x68, "Struct_140854120_self layout");
}
namespace {
// Struct_140854120_found: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140854120_found {
    unsigned char _pad_0[0x20];
    unsigned char musicType[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140854120_found) == 0x28, "Struct_140854120_found layout");
}
struct BSMusicManager;
// Opaque_140854120_entry: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140854120_entry;
extern "C" void CombatGroup_StopCombat(void* p);  // 1408195c0
extern "C" void CombatManager_ClearData(NiTPrimitiveArray* p);  // 1408514f0
extern "C" __declspec(thread) int boot_tls2a08;
extern "C" char* DAT_143254a78;
extern "C" int DAT_143204980;
extern "C" char DAT_143204950[];
extern "C" char DAT_1420b3f78[];
namespace {
// Struct_140851710_obj_2: the part of an object this function uses; src: SHAPE (a view, used as CombatManager by the code it comes from or goes to, field names from there)
struct Struct_140851710_obj_2 {
    unsigned char _pad_0[0x4C];
    unsigned char combatMusicStopTimer[0x8];           // 4C  src: SHAPE (embedded object: address only)
    unsigned char combatMusicUpdateTimer[0x4];           // 54  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140851710_obj_2) == 0x58, "Struct_140851710_obj_2 layout");
}
namespace {
// Struct_140851710_DAT_143204950: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140851710_DAT_143204950 {
    unsigned char _pad_0[0xC];
    unsigned char unk0C[0x8];           // 0C  src: SHAPE (embedded object: address only)
    unsigned int unk14;                 // 14
    void* sentinel;                        // 18  src: GUESS (medium)
    unsigned char _pad_20[0x8];
    unsigned long long unk28;           // 28
};
static_assert(sizeof(Struct_140851710_DAT_143204950) == 0x30, "Struct_140851710_DAT_143204950 layout");
}
namespace {
// Struct_140851710_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140851710_obj {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned long long combatGroupsBase;           // 08  src: GUESS (low) (field of CombatManager)
    unsigned int unk10;                 // 10
    unsigned int combatGroupsESize;                 // 14  src: GUESS (low) (field of CombatManager)
    unsigned char localActorLock[0x28];          // 18  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of CombatManager)
    unsigned long long unk40;           // 40
    unsigned int combatMusicStartedTimeStamp;                 // 48  src: GUESS (low) (field of CombatManager)
    unsigned char _pad_4C[0x10];
    unsigned int combatantCount;                 // 5C  src: GUESS (low) (field of CombatManager)
    unsigned int nextGroupID;                 // 60  src: GUESS (low) (field of CombatManager)
    unsigned char _pad_64[0x4];
};
static_assert(sizeof(Struct_140851710_obj) == 0x68, "Struct_140851710_obj layout");
}
extern "C" char vtbl_141953fe0[];
extern "C" long long sub_140866220(void);
extern "C" void InitCollisionPairDispatchTable(void);  // 140566ec0
extern "C" void sub_140816f00(void);
extern "C" void CombatBehaviorTreeManager_Init(void* p);  // 140874720
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" void sub_141790dc0(void);
namespace {
// Struct_140852450_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140852450_self {
    unsigned char _pad_0[0x12];
    unsigned short groupCount;               // 12  src: GUESS (medium)
};
static_assert(sizeof(Struct_140852450_self) == 0x14, "Struct_140852450_self layout");
}
// Opaque_140852450_element: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140852450_element;
extern "C" float CombatGroup_GetTargetStealthPoints(void* elem, Actor* key);  // 14081a870
extern "C" float DAT_1420a37f0;
namespace {
// Struct_140853970_blk: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140853970_blk {
    unsigned char _pad_0[0x690];
    unsigned char pathingStreamScrapMaps[0x8];          // 690  // src: LE_MAP (PathingStreamScrapMaps::pInstance)
    unsigned char scratchMap[0x8];          // 698  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140853970_blk) == 0x6A0, "Struct_140853970_blk layout");
}
namespace {
// Struct_140853970_arrA: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140853970_arrA {
    unsigned char _pad_0[0x10];
    unsigned int unk10;                 // 10
};
static_assert(sizeof(Struct_140853970_arrA) == 0x14, "Struct_140853970_arrA layout");
}
namespace {
// Struct_140853970_q: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140853970_q {
    unsigned char _pad_0[0xC];
    unsigned char capacity[0x8];           // 0C  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int unk14;                 // 14
    char* terminator;                        // 18  src: GUESS (medium)
    unsigned char _pad_20[0x8];
    unsigned long long entries;           // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_140853970_q) == 0x30, "Struct_140853970_q layout");
}
namespace {
// Struct_140853970_unk20: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140853970_unk20 {
    unsigned char _pad_0[0xC];
    unsigned int unk0C;                 // 0C
    unsigned char _pad_10[0x18];
    char* unk28;                        // 28
};
static_assert(sizeof(Struct_140853970_unk20) == 0x30, "Struct_140853970_unk20 layout");
}
namespace {
// Struct_140853970_cur: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140853970_cur {
    unsigned char _pad_0[0x10];
    void* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140853970_cur) == 0x18, "Struct_140853970_cur layout");
}
namespace {
// Struct_140853970_record: a record only this function uses, as far as it is known; src: SHAPE (used as CombatManager by the code it comes from or goes to, field names from there)
struct Struct_140853970_record {
    unsigned char _pad_0[0x8];
    char* combatGroupsBase;                        // 08
    unsigned char _pad_10[0x2];
    unsigned short groupCount;               // 12  src: GUESS (medium)
    unsigned char _pad_14[0xC];
    Struct_140853970_unk20* localActorTargetingMap;                        // 20
    void* threatMap;                        // 28
    unsigned char _pad_30[0x18];
    unsigned char combatMusicStartedTimeStamp[0x4]; // 48  src: SHAPE (embedded object: address only)  // src: FO4_PDB (confidence: medium) (CombatManager::fCombatMusicStartedTimeStamp)
    unsigned char combatMusicStopTimer[0x8]; // 4C  src: SHAPE (embedded object: address only)  // src: FO4_PDB (confidence: medium) (CombatManager::CombatMusicStopTimer)
    unsigned char combatMusicUpdateTimer[0xC]; // 54  src: SHAPE (embedded object: address only)  // src: FO4_PDB (confidence: medium) (CombatManager::CombatMusicUpdateTimer)
    unsigned char nextGroupID[0x8];           // 60  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of CombatManager)
};
static_assert(sizeof(Struct_140853970_record) == 0x68, "Struct_140853970_record layout");
}
extern "C" unsigned DAT_14369a278;
extern "C" void BGSSaveGameBuffer_SaveDataEndian(BGSSaveGameBuffer* self, const void* src, unsigned n, unsigned m, unsigned z);  // 140639f00
extern "C" void BGSSaveGameBuffer_WriteVariableSizedInt(BGSSaveGameBuffer* self, unsigned long long v, unsigned long long off, void* a4);  // 140639de0
extern "C" void CombatThreatMap_SaveGame(void* self, BGSSaveGameBuffer* saveBuf, void* a3, void* a4);  // 140864dd0
extern "C" unsigned long long BGSSaveGameBuffer_SaveFormID_39b00(BGSSaveGameBuffer* self, void* other, unsigned z);  // 140639b00
extern "C" void AITimeStamp_SaveGame(float* self, BGSSaveGameBuffer* buf);  // 140736f90
extern "C" void AITimer_SaveGame(float* self, BGSSaveGameBuffer* stream);  // 140736e90
extern "C" void CombatGroup_SaveGame(void* entry, BGSSaveGameBuffer* buf, void* a3, void* a4);  // 14081fac0
// 14081fac0
namespace {
struct __declspec(align(16)) ArrScope {
  char arrA[0x20];  // sub-object ctor'd at +0x18
  char arrB[0x20];
  char arrC[0x20];
};
inline void WriteDword(void* buf, unsigned v) {
  unsigned tmp = v;
  BGSSaveGameBuffer_SaveDataEndian((BGSSaveGameBuffer*)buf, &tmp, 4, 4, 0);
}
}

// sub_1408524d0  name: CombatManager::AddSpectatorForCombatGroup  // src: LE_MAP (?AddSpectatorForCombatGroup@CombatManager@@QAEXPAVActor@@0@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
void CombatManager::AddSpectatorForCombatGroup(Actor* actor /* src: GUESS (medium) */, Actor* target /* src: GUESS (medium) */) {
    SKD_FN(1408524d0);
    NiTPrimitiveArray* self = (NiTPrimitiveArray*)this;
  if (((char*)actor) == (char*)target) return;
  AIProcess* process = actor->currentProcess;  // src: GUESS (low)
  TESPackage* controller /* src: GUESS (low) */ = process->currentPackage.package;
  if (!controller || controller->packData.packType != 0x18) {
    actor->InitiateSpectator(target);
    controller = process->currentPackage.package;
  }
  if (controller && controller->packData.packType == 0x18)
    SpectatorPackage_AddThreatFromActorToCombatTarget((char*)controller, target);
  CombatManager_AddLocalActor((char*)self, actor);
}

// sub_140851200  name: CombatManager::CombatManager  // src: LE_MAP (??0CombatManager@@QAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Constructs NiTPrimitiveArray<CombatGroup*>-style object: init header, embedded member at +0x18, trailing fields, post-init call; returns this.
NiTPrimitiveArray* CombatManager::Construct_140851200() {
    SKD_FN(140851200);
    NiTPrimitiveArray* self /* src: GUESS (medium) */ = (NiTPrimitiveArray*)this;
    Struct_140851200_base* base = (Struct_140851200_base*)self;  // src: GUESS (high) byte view of the object for offset writes
    try {
        base->vtbl = NiTPrimitiveArray_CombatGroup_Ptr_vftable;
        base->combatGroupsBase = 0;
        base->unk10 = 0;
        base->combatGroupsESize = 0x10000;
        BSReadWriteLock_ctor(&base->localActorLock);  // init embedded member at +0x18
        base->unk40 = 0;
        base->combatMusicStartedTimeStamp = 0xFF7FFFFF;  // -FLT_MAX sentinel
        *(long long*)((Struct_140851200_base_2*)base)->combatMusicStopTimer = 0;
        *(long long*)((Struct_140851200_base_2*)base)->combatMusicUpdateTimer = 0;
        base->combatantCount = 0;
        base->nextGroupID = 1;
        CombatManager_InitializeData(self);  // post-init hook
    } catch (...) {
        throw;
    }
    return self;
}

// sub_140851910  name: CombatManager::Update  // src: LE_MAP (?Update@CombatManager@@QAEX_N@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Updates array entries at [a1+8] and invokes global callbacks under TLS alloc tag 0x74 when !a2.
// body: MUDCRAB (unmapped/support/CombatManager_851910.cpp)
void CombatManager::Update(bool skipCallbacks /* src: GUESS (low) */) throw(...) {
    SKD_FN(140851910);
    Struct_140851910_self* self /* src: GUESS (medium) */ = (Struct_140851910_self*)this;
    // Tag 0x74 is active for every call made below.
    TagScope_140851910 scope(0x74);  // src: GUESS (medium)
    if (!skipCallbacks) {
        // Count is a 16-bit field at +0x12; entries live in the array at +0x08.
        for (unsigned int i = 0; i < self->combatGroupCount; ++i) {  // src: GUESS (medium)
            CombatGroup* item = ((CombatGroup**)self->combatGroupsBase)[i];  // src: GUESS (medium)
            if (item && !sub_1408197f0(item))
                CombatGroup_Update(item);
        }
        const float delta = appTimer_2;  // src: GUESS (low)
        PlayerCharacter* const target = g_pPlayer;  // src: GUESS (low)
        PlayerCharacter_UpdatePlayerCombat(target, VATS_GetPlayerUpdateMult(VATS_pInstance) * delta);
        CombatThreatMap_UpdateThreats(self->threatMap);
    }
}

// sub_140851a00  name: CombatManager::UpdateMainThread  // src: LE_MAP (?UpdateMainThread@CombatManager@@QAEX_N@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
void CombatManager::UpdateMainThread(char skipExtra /* src: GUESS (low) */) {
    SKD_FN(140851a00);
    CombatManager* self /* src: GUESS (medium) */ = this;
  unsigned count = ((Struct_140851a00_self_2*)self)->groupCount;  // src: GUESS (medium)
  if (count) {
    unsigned i = 0;  // src: GUESS (medium)
    do {
      Opaque_140851a00_entry* entry = (Opaque_140851a00_entry*)*ARRAY_ELEMENT(void*, self->combatGroupsBase, i);  // src: GUESS (medium)
      if (entry && ((bool (*)(void* e))sub_1408197f0)(entry)) {
        CombatGroup_dtor_18310(entry);
        operator_delete_sized(entry);
        if (i < ((Struct_140851a00_self_2*)self)->groupCount) {
          if (*ARRAY_ELEMENT(void*, self->combatGroupsBase, i))
            --self->combatGroupsESize;
        } else {
          ((Struct_140851a00_self_2*)self)->groupCount = i + 1;
        }
        *ARRAY_ELEMENT(void*, self->combatGroupsBase, i) = 0;
      }
      ++i;
    } while (i < count);
    if (!self->combatGroupsESize) {
      if (((Struct_140851a00_self_2*)self)->groupCount) {
        Opaque_140851910_arr* oldArray = (Opaque_140851910_arr*)self->combatGroupsBase;  // src: GUESS (medium)
        self->combatGroupsBase = 0;
        self->unk10 = 0;
        crt_NiFree((const char*)oldArray);
      }
      Struct_140851a00* subOwner = (Struct_140851a00*)self->localActorTargetingMap;  // src: GUESS (low)
      Struct_140851a00_cursor* cursor = (Struct_140851a00_cursor*)subOwner->entries;  // src: GUESS (low)
      int slotCount;  // src: GUESS (low)
      if (cursor) {
        slotCount = subOwner->capacity;
        if (slotCount) {
          do {
            --slotCount;
            if (cursor->next) cursor->next = 0;
            ++cursor;
          } while (slotCount);
          slotCount = subOwner->capacity;
        }
      } else {
        subOwner->capacity = 0;
        slotCount = 0;
      }
      subOwner->unk10 = slotCount;
      subOwner->unk14 = slotCount;
    }
  }
  if (!skipExtra) CombatManager_UpdateLowMovement(self);
  unsigned inactiveBits = 0xFF7FFFFF;  // src: GUESS (medium)
  char wasActive = self->combatMusicStartedTimeStamp != *(float*)&inactiveBits;  // src: GUESS (medium)
  float now = AITimer_fTimer;  // src: GUESS (medium)
  if ((now - self->combatMusicUpdateTimer.startTime) > self->combatMusicUpdateTimer.targetTime && (pSaveLoadGame->globalFlags & 2) == 0) {
    self->combatMusicUpdateTimer.targetTime = fCombatMusicUpdateTime;
    self->combatMusicUpdateTimer.startTime = now;
    char isActive = CombatManager_ShouldPlayCombatMusic(self);  // src: GUESS (medium)
    if (wasActive != isActive) {
      struct Msg { char* p; int flag; } msg;  // src: GUESS (medium)
      if (isActive) {
        *(unsigned int*)&self->combatMusicStopTimer.targetTime = 0;
        self->combatMusicStartedTimeStamp = AITimer_fTimer;
        char* reply = (char*)BGSDefaultObjectManager_GetDefaultObject(9);  // src: GUESS (low)
        msg.flag = 0;
        msg.p = reply ? reply + 0x20 : 0;
      } else {
        float t = AITimer_fTimer;  // src: GUESS (low)
        if (self->combatMusicStopTimer.targetTime == 0.0f) {
          self->combatMusicStopTimer.targetTime = fCombatMusicStopTime;
          self->combatMusicStopTimer.startTime = t;
          return;
        }
        if ((AITimer_fTimer - self->combatMusicStopTimer.startTime) <= self->combatMusicStopTimer.targetTime) return;
        *(unsigned int*)&self->combatMusicStartedTimeStamp = 0xFF7FFFFF;
        *(unsigned int*)&self->combatMusicStopTimer.targetTime = 0;
        char* reply = (char*)BGSDefaultObjectManager_GetDefaultObject(9);  // src: GUESS (low)
        msg.p = reply ? reply + 0x20 : 0;
        msg.flag = 1;
      }
      typedef void (*Fn)(void*, void*, int);
      ((Fn)(*(const BSMusicManager_vtbl**)g_pBSMusicManager)->ProcessEvent)(g_pBSMusicManager, &msg, 0);
    }
  }
}

// sub_140851c70  name: CombatManager::UpdateLowMovement  // src: LE_MAP (order: between 140850ef0 and 1408522a0, callees or strings agree)
// sub_140851c70: collect refs with positive timer at +0x160/+0x4C into BSTSmallArray<Ref, 128> and dispatch sub_14067be00
void CombatManager::UpdateLowMovement() {
    SKD_FN(140851c70);
    NiTPrimitiveArray* procMgr /* src: GUESS (medium) (ActorProcessManager this) */ = (NiTPrimitiveArray*)this;
    SmallArrayGuard arr;

    clib::NiTArray<void>* self = (clib::NiTArray<void>*)procMgr;  // src: GUESS (medium) (same object as the parameter)
    for (unsigned i = 0; i < self->freeIdx; ++i) {
        Struct_140851c70_bucket* bucket = (Struct_140851c70_bucket*)((char**)self->data)[i];  // src: GUESS (medium) (handle bucket)
        if (!bucket)
            continue;
        unsigned count = bucket->count;  // src: GUESS (medium) (entries in bucket)
        if (!count)
            continue;

        uintptr_t off = 0;  // src: GUESS (high) (byte offset into entry array)
        uintptr_t rem = count;  // src: GUESS (high) (entries left)
        do {
            unsigned handle = *(unsigned*)((char*)bucket->members + off);  // src: GUESS (medium) (ref handle)
            RefGuard ref = { nullptr };
            BSPointerHandleManagerInterface_GetSmartPointer_676c0(&handle, &ref.p);
            Struct_140851c70_r* r = (Struct_140851c70_r*)ref.p;  // src: GUESS (medium) (resolved ref)
            if (r) {
                Struct_140851c70_timerObj* timerObj = (Struct_140851c70_timerObj*)r->timerObj;  // src: GUESS (medium) (per-ref timer owner)
                if (timerObj && timerObj->deltaTime > 0.0f) {
                    RefGuard tmp = { (char*)r };
                    _InterlockedIncrement((volatile long*)&r->refCount);
                    tmp.p = ref.p;

                    IAllocatorFunctor func;
                    func.vt = vtbl_1417f8c68;
                    func.alloc = &arr.cap;
                    unsigned idx = BSTArrayBase_AddUninitialized(&arr.size, &func, (unsigned)arr.cap & 0x7FFFFFFFu, 8);  // src: GUESS (medium) (slot index)
                    func.vt = vtbl_1417e1408;

                    if (idx != 0xFFFFFFFFu) {
                        Struct_140851c70_v* v = (Struct_140851c70_v*)tmp.p;  // src: GUESS (medium) (ref being stored)
                        if (v)
                            _InterlockedIncrement((volatile long*)&v->refCount);
                        char** d = arr.data();  // src: GUESS (medium) (array storage)
                        d[idx] = (char*)v;
                        if (v)
                            _InterlockedIncrement((volatile long*)&v->refCount);
                        d[idx] = (char*)v;
                        ReleaseRef((char*)v);
                    }
                }
            }
            off += 0xC;
            --rem;
        } while (rem);
        self = (clib::NiTArray<void>*)procMgr;
    }

    for (unsigned j = 0; j < arr.size; ++j) {
        Struct_140851c70_item* item = (Struct_140851c70_item*)arr.data()[j];  // src: GUESS (medium) (collected ref)
        Struct_140851c70_timerObj* timerObj = (Struct_140851c70_timerObj*)item->timerObj;  // src: GUESS (medium) (per-ref timer owner)
        if (timerObj) {
            float val = timerObj->deltaTime;  // src: GUESS (medium) (timer value consumed)
            *(unsigned*)&timerObj->deltaTime = 0;
            if (Actor_IsPathing(arr.data()[j])) {
                Actor_UpdateLowMovement(arr.data()[j], val);
            }
        }
    }
}

// sub_140852060  name: CombatManager::AddCombatant  // src: LE_MAP (order: between 140850ef0 and 1408522a0, callees or strings agree)
// sub_140852060 -- under alloc-tag scope 0x74: return existing child (actor+0x160) after notifying it, else
// build a new 0xe0-byte node, register it with sub_140818870 and free it again on failure.
void* CombatManager::AddCombatant(Actor* actor /* src: GUESS (high) */, Actor* checkParam /* src: GUESS (low) */) {
    SKD_FN(140852060);
    NiTPrimitiveArray* ctx /* src: GUESS (low) */ = (NiTPrimitiveArray*)this;
  unsigned* allocTagSlot = &core1_tlsAllocTag;  // src: GUESS (medium)
  unsigned savedAllocTag = *allocTagSlot;  // src: GUESS (medium)
  *allocTagSlot = 0x74;
  CombatController* existingChild = actor->combatController;  // src: GUESS (medium)
  CombatController* result = 0;  // src: GUESS (medium)
  if (existingChild) {
    CombatGroup_AddTarget(existingChild->combatGroup, checkParam);
    result = existingChild;
  } else if (actor->CanAttackActor(checkParam)) {
    Opaque_140852060_childHandle* childHandle = (Opaque_140852060_childHandle*)(CombatManager_CreateCombatGroup(ctx));  // src: GUESS (low)
    CombatGroup_AddMember(childHandle, actor);
    Node* node = new Node(actor, childHandle);  // src: GUESS (medium)
    if (CombatGroup_AddTarget(childHandle, checkParam)) {
      result = (CombatController*)node;
    } else if (node) {
      CombatController_dtor(node);
      ((void (*)(void*, unsigned long long))operator_delete_sized)(node, 0xe0);
    }
  }
  *allocTagSlot = savedAllocTag;
  return result;
}

// sub_1408521a0  name: CombatManager::AddGroupMember  // src: LE_MAP (?AddGroupMember@CombatManager@@QAEPAVCombatController@@PAVActor@@PAVCombatGroup@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1408521a0 -- get-or-create a 0xe0-byte object keyed on (self,owner): under alloc tag 0x74, if the
// owner at self+0x160 exists, optionally re-validate it vs `key` (sub_1408198e0 -> sub_140819730);
// otherwise, when sub_140818f00 permits, allocate and construct a new one via sub_14055fee0.
long long* CombatManager::AddGroupMember(Actor* self /* src: GUESS (high) */, void* key /* src: GUESS (medium) */) {
    SKD_FN(1408521a0);
  TagScope_1408521a0 tag(0x74);  // src: GUESS (medium)
  long long* obj = (long long*)self->combatController;  // src: GUESS (medium)
  if (obj == 0) {
    if (((char (*)(void* key, TESObjectREFR* self))CombatGroup_AddMember)(key, self) != 0) {
      if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
      void* volatile spill;  // src: GUESS (low)
      CombatController* mem = (CombatController*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0xe0, 0, 0);  // src: GUESS (medium) [retyped mem -> CombatController: GUESS (confidence: medium), read off the code]
      spill = mem;
      if (mem != 0)
        obj = (long long*)((CombatController* (*)(CombatController* mem, Actor* self, void* key))CombatController_ctor)(mem, self, key);  // src: GUESS (low)
      else
        obj = 0;
    }
  } else {
    // Existing owner: only re-validate when it differs from the key.
    long long* existing = (long long*)*obj;  // src: GUESS (medium)
    if (existing != key) {
      if (CombatGroup_SplitGroup(key, existing) != 0) CombatGroup_RemoveAllMembers(existing);
    }
  }
  return obj;  // src: GUESS (low)
}

// sub_1408522a0  name: CombatManager::StopCombatWithActor  // src: FO4_PDB (CombatManager::StopCombatWithActor, loose hash (mnemonics + operand kinds), unique on both sides)
// sub_1408522a0 -- for each non-null pointer in the array at this+8 (count: 16-bit at +0x12,
// re-read each iteration) call sub_140818bd0(elem, arg).
void CombatManager::StopCombatWithActor(TESObjectREFR* apActor /* name src: FO4_PDB */) {
    SKD_FN(1408522a0);
    clib::NiTArray<void>* self = (clib::NiTArray<void>*)this;
  unsigned index = 0;  // src: GUESS (high)
  if (index < self->freeIdx) {
    do {
      CombatGroup* elem = (CombatGroup*)(((void**)self->data)[(unsigned long long)index]);  // src: GUESS (medium)
      if (elem) CombatGroup_RemoveTarget_18bd0(elem, apActor);  // skip empty slots
      index++;
    } while (index < self->freeIdx);
  }
}

// sub_140852560  name: CombatManager::GetWanttoHelpGroup  // src: FO4_PDB (order: between 140852450 and 140852b90; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 447, here 453)
// sub_140852560: checks actor/object association and iterates two handle arrays on a sub-object (+0x6a0)
bool CombatManager::GetWanttoHelpGroup(Actor* actor /* src: GUESS (medium) */, Actor* groupOwner /* src: GUESS (medium) */) {
    SKD_FN(140852560);
    (void)((void*)this);
    if (!Actor_GetShouldHelp(actor, groupOwner))
        return false;
    if (!actor || !groupOwner)
        return true;

    CombatGroupRecord* subObj = (CombatGroupRecord*)groupOwner->GetCombatGroup();
    if (!subObj)
        return true;

    unsigned count1 = subObj->count;
    for (unsigned i = 0; i < count1; ++i) {
        unsigned handle = ((Struct_140852560_items_el*)subObj->items)[(uintptr_t)i].targetHandle;
        char* out = nullptr;
        RefGuard_140852560 g{nullptr};
        ((bool (*)(void* handle, void* out))BSPointerHandleManagerInterface_GetSmartPointer_676c0)(&handle, &out);
        Actor* ref = (Actor*)out;  // src: GUESS (confidence: low) (read off the code: ref -> Actor)
        g.p = (char*)ref;
        if (ref && Actor_GetShouldHelp(actor, ref))
            return false;
    }

    unsigned count2 = subObj->memberCount;
    for (unsigned i = 0; i < count2; ++i) {
        unsigned handle = ((Struct_140852560_owner_el*)subObj->owner)[(uintptr_t)i].memberHandle;
        char* out = nullptr;
        RefGuard_140852560 g{nullptr};
        ((bool (*)(void* handle, void* out))BSPointerHandleManagerInterface_GetSmartPointer_676c0)(&handle, &out);
        Actor* ref = (Actor*)out;
        g.p = (char*)ref;
        if (ref && actor->IsHostileToActorWithThreshold(ref, 0xFF))
            return false;
    }

    return true;
}

// sub_140852730  name: CombatManager::GetWantToHelpTarget  // src: FO4_PDB (order: between 140852560 and 140852b90; bytes partly alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 276, here 259)
// sub_140852730: tests whether any entry in a3's handle array matches a2 via sub_140852560
bool CombatManager::GetWantToHelpTarget(Actor* filter /* src: GUESS (low) */, Actor* actor /* src: GUESS (medium) */) {
    SKD_FN(140852730);
    NiTPrimitiveArray* context /* src: GUESS (low) */ = (NiTPrimitiveArray*)this;
    CombatGroupRecord* combatGroup = (CombatGroupRecord*)actor->GetCombatGroup();  // src: GUESS (low)
    if (!combatGroup)
        return false;

    unsigned memberCount = combatGroup->count;  // src: GUESS (medium)
    if (!memberCount)
        return false;

    // each member entry is 0xA8 bytes apart in the member array
    for (unsigned i = 0, off = 0; i < memberCount; ++i, off += 0xA8) {  // src: GUESS (medium)
        unsigned memberHandle = *(unsigned*)((char*)combatGroup->items + off);  // src: GUESS (low)
        RefGuard_140852730 g{nullptr};  // src: GUESS (medium)
        ((bool (*)(void* handle, void* out))BSPointerHandleManagerInterface_GetSmartPointer_676c0)(&memberHandle, &g.p);
        if (CombatManager_GetWanttoHelpGroup(context, filter, (Actor*)g.p))
            return true;
    }

    return false;
}

// sub_140852840  name: CombatManager::GetHostileToActorsTargets  // src: FO4_PDB (order: between 140852560 and 140852b90; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 274, here 267)
// sub_140852840 -- ask `owner` (vtbl+0x6a0) for its 0xa8-record table, resolve each record's handle and
// return true as soon as sub_14068c9d0(obj, ref) accepts one.
bool CombatManager::GetHostileToActorsTargets(Actor* obj, Actor* owner /* src: GUESS (medium) */) {
    SKD_FN(140852840);
  Struct_140852840_recordTable* recordTable = (Struct_140852840_recordTable*)(char *)owner->GetCombatGroup();  // src: GUESS (medium) (vtbl+0x6a0 returns record table)
  if (recordTable != 0 && obj != 0) {
    unsigned int recordCount = recordTable->recordCount;  // src: GUESS (high) (loop bound)
    unsigned int index = 0;  // src: GUESS (high) (loop counter)
    if (recordCount != 0) {
      unsigned long long recordOffset = 0;  // src: GUESS (high) (byte offset, stride 0xa8)
      do {
        unsigned int handle = *(unsigned int*)(recordOffset + recordTable->targets);  // src: GUESS (high) (record handle)
        RefPtr ref;  // src: GUESS (medium) (resolved ref, released on scope exit)
        ((bool (*)(void* handle, void* out))BSPointerHandleManagerInterface_GetSmartPointer_676c0)(&handle, &ref.p);
        if (ref.p != 0 && obj->GetHostileToActor((Actor*)ref.p) != 0) return true;
        index++;
        recordOffset += 0xa8;
      } while (index < recordCount);
    }
  }
  return false;
}

// sub_140852b90  name: CombatManager::NotifyCombatGroupAddedMember  // src: FO4_PDB (order: between 140852450 and 1408549c0; same size, bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 26, here 26)
// sub_140852b90 -- forward (self, b) to sub_140853180, then bump the self+0x5c counter.
void CombatManager::NotifyCombatGroupAddedMember(Struct_140818d00* a, Actor* b) {
    SKD_FN(140852b90);
    CombatManager* self = this;
  ((void (*)(void* self, TESObjectREFR* b))CombatManager_AddLocalActor)(self, b);
  self->combatantCount = self->combatantCount + 1;
}

// sub_140852ca0  name: CombatManager::UpdateCombatMusic  // src: FO4_PDB (order: between 140852bc0 and 140853270; bytes partly alike, no other candidate close, 2 direct neighbours paired; FO4 size 346, here 315)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_140852ca0: per-frame float timer/state update on object at +0x48..+0x58; may dispatch a vtable call with a 2-slot record.
void CombatManager::UpdateCombatMusic() {
    SKD_FN(140852ca0);
    CombatManager* obj /* src: GUESS (low) */ = this;
  CombatManager* self = obj;
  unsigned negmaxBits = 0xFF7FFFFFu;  // src: GUESS (high) (-FLT_MAX bit pattern)
  float negmax = *(float*)&negmaxBits;  // src: GUESS (high)
  char wasSet = self->combatMusicStartedTimeStamp != negmax;  // src: GUESS (medium)
  float now = DAT_14324430C;  // src: GUESS (medium)
  if ((now - self->combatMusicUpdateTimer.startTime) > self->combatMusicUpdateTimer.targetTime
      && (((Struct_140852ca0_DAT_143223E18*)DAT_143223E18)->flags & 2) == 0) {
    self->combatMusicUpdateTimer.targetTime = DAT_1420A5048;
    self->combatMusicUpdateTimer.startTime = now;
    char isSet = CombatManager_ShouldPlayCombatMusic(obj);  // src: GUESS (medium)
    if (wasSet != isSet) {
      if (isSet) {
        *(unsigned int*)&self->combatMusicStopTimer.targetTime = 0;
        self->combatMusicStartedTimeStamp = DAT_14324430C;
        TESForm* record = BGSDefaultObjectManager_GetDefaultObject(9);  // src: GUESS (medium)
        // splitlocal_fix: retail stack record rsp+0x20..0x2c {musicRecord +0x0, v10 +0x8} as ONE object (were separate locals)
        alignas(16) unsigned char slf_v9[0x0 + 0x10];
        using slf_v9_t0 = void*;
        slf_v9_t0& musicRecord = *reinterpret_cast<slf_v9_t0*>(slf_v9 + 0x0 + 0x0);
        static_assert(sizeof(slf_v9_t0) <= 0x8, "splitlocal_fix: musicRecord overruns its retail slot");
        using slf_v9_t1 = int;
        slf_v9_t1& v10 = *reinterpret_cast<slf_v9_t1*>(slf_v9 + 0x0 + 0x8);
        static_assert(sizeof(slf_v9_t1) <= 0x4, "splitlocal_fix: v10 overruns its retail slot");
        v10 = 0;
        if (record)
          musicRecord = (char*)record + 0x20;
        else
          musicRecord = 0;
        BSMusicManager* dispatchObj = (BSMusicManager*)DAT_1431A57A0;  // src: GUESS (medium)
        ((void (*)(void*, void*, int))(*(BSMusicManager_vtbl**)(dispatchObj))->ProcessEvent)(dispatchObj, &musicRecord, 0);
        return;
      }
      float nowAgain = DAT_14324430C;  // src: GUESS (medium)
      if (self->combatMusicStopTimer.targetTime == 0.0f) {
        self->combatMusicStopTimer.targetTime = DAT_1420A5060;
        self->combatMusicStopTimer.startTime = nowAgain;
        return;
      }
      if ((nowAgain - self->combatMusicStopTimer.startTime) > self->combatMusicStopTimer.targetTime) {
        void* recordPtr = 0;  // src: GUESS (medium)
        *(unsigned int*)&self->combatMusicStartedTimeStamp = 0xFF7FFFFFu;
        *(unsigned int*)&self->combatMusicStopTimer.targetTime = 0;
        TESForm* found = BGSDefaultObjectManager_GetDefaultObject(9);  // src: GUESS (medium)
        if (found)
          recordPtr = (char*)found + 0x20;
        void* stopMusicRecord = recordPtr;  // src: GUESS (low) (copy of the record slot passed to dispatch)
        int v10b = 1;  // src: GUESS (low) (second slot of the dispatch record)
        BSMusicManager* dispatchObj2 = (BSMusicManager*)DAT_1431A57A0;  // src: GUESS (medium)
        ((void (*)(void*, void*, int))(*(BSMusicManager_vtbl**)(dispatchObj2))->ProcessEvent)(dispatchObj2, &stopMusicRecord, 0);
        return;
      }
    }
  }
}

// sub_140852df0  name: CombatManager::ShouldPlayCombatMusic  // src: LE_MAP (?ShouldPlayCombatMusic@CombatManager@@QBE_NXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140852df0: evaluates condition across array of elements in self (+0x08/+0x12) against player singleton
bool CombatManager::ShouldPlayCombatMusic() {
    SKD_FN(140852df0);
    Struct_140852df0_self* self /* src: GUESS (high) */ = (Struct_140852df0_self*)this;
    bool done = false;                                   // src: GUESS (high) set to break the element loop
    bool fieldNonZero = self->combatMusicStartedTimeStamp != kFloat_NegMax; // src: GUESS (low) compares a float field against a constant
    float accumWeight = 0.0f;                            // src: GUESS (low) accumulated in the second branch
    bool hasMatch = false;                               // src: GUESS (medium) set once a linked ref passes the check
    float threshold = Actor_CalculateCombatStrength((*(char**)&g_pPlayer), kFloat_Neg1); // src: GUESS (low) scaled reference value

    for (unsigned int i = 0; i < self->combatGroupCount; ++i) { // src: GUESS (medium) i indexes the element array
        if (done)
            break;
        Struct_14081b810* elem = (Struct_14081b810*)((char**)self->combatGroupsBase)[i]; // src: GUESS (medium) element pointer from array at +0x08
        if (!elem || elem->unkD8 > 0 || elem->unk18 == 0 || CombatGroup_IsFleeing((char*)elem))
            continue;

        if (CombatGroup_IsTarget_18c50((char*)elem, (*(char**)&g_pPlayer))) {
            if (!CombatGroup_GetTargetLost(elem, (*(char**)&g_pPlayer))) {
                if (fieldNonZero) {
                    done = true;
                } else {
                    float sumValue = 0.0f;               // src: GUESS (low) sum of linked weights
                    uint32_t handleCount = elem->memberCount; // src: GUESS (medium) count of handles
                    if (handleCount) {
                        for (uint32_t handleIdx = 0; handleIdx < handleCount; ++handleIdx) {
                            unsigned refHandle = ((Struct_140852df0_unk20_el*)elem->memberHandles)[handleIdx].memberHandle; // src: GUESS (medium) handle from list at +0x20
                            RefGuard_140852df0 guard;  // src: GUESS (low)
                            BSPointerHandleManagerInterface_GetSmartPointer_676c0(&refHandle, &guard.p);  // src: GUESS (low)
                            Actor* ref = (Actor*)(guard.p);         // src: GUESS (medium) resolved reference
                            if ((int)Actor_RequestDetectionLevel((*(char**)&g_pPlayer), ref, 3) > 0) {
                                CombatController* linked = ref->combatController; // src: GUESS (low) linked object at +0x160
                                if (linked) {
                                    sumValue += ((CombatState*)linked->state)->confidenceModifier;
                                }
                            }
                        }
                        if (sumValue > 0.0f && (threshold / sumValue) < fCombatMusicPlayerTargetedThreatRatio) {
                            done = true;
                        }
                    }
                }
            }
        } else if (elem->unk15C == 1) {
            if (fieldNonZero) {
                if (CombatGroup_FindFirstRefInRadius(elem, (*(char**)&g_pPlayer), fCombatMusicNearCombatOuterRadius)) {
                    done = true;
                }
            } else if (CombatGroup_FindFirstRefInRadius(elem, (*(char**)&g_pPlayer), fCombatMusicNearCombatInnerRadius)) {
                if (!hasMatch) {
                    uint32_t handleCount = elem->memberCount; // src: GUESS (medium) count of handles
                    for (uint32_t handleIdx = 0; handleIdx < handleCount; ++handleIdx) {
                        unsigned refHandle = ((Struct_140852df0_unk20_el*)elem->memberHandles)[handleIdx].memberHandle; // src: GUESS (medium) handle from list at +0x20
                        RefGuard_140852df0 guard;  // src: GUESS (low)
                        BSPointerHandleManagerInterface_GetSmartPointer_676c0(&refHandle, &guard.p);  // src: GUESS (low)
                        Actor* candidate = (Actor*)(guard.p);       // src: GUESS (medium) resolved reference
                        if ((int)Actor_RequestDetectionLevel((*(char**)&g_pPlayer), candidate, 3) > 0) {
                            hasMatch = true;
                            break;
                        }
                    }
                }
                accumWeight += CombatGroup_GetMemberCombatStrength((char*)elem, nullptr);
                if (hasMatch) {
                    if (accumWeight > fCombatMusicPlayerNearStrengthMult * threshold) {
                        done = true;
                    }
                }
            }
        }
    }
    return done;  // src: GUESS (low)
}

// sub_140853270  name: CombatManager::RemoveLocalActor  // src: FO4_PDB (order: between 140852450 and 1408549c0; bytes partly alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 247, here 304)
// sub_140853270: removes a form handle's entry from the scatter table under lock
void CombatManager::RemoveLocalActor(TESObjectREFR* refr /* src: GUESS (medium) */) {
    SKD_FN(140853270);
    CombatManager* table /* src: GUESS (medium) */ = this;
    LockGuard guard((char*)&table->localActorLock);  // src: GUESS (low) (RAII lock guard over table lock)
    unsigned tmp;  // src: GUESS (low) (hash output buffer)
    uint32_t key;  // src: GUESS (low) (scatter-table key derived from refr)
    if (!refr || (refr->_refCount & 0x3FF) != 0) {
        BSPointerHandleManager_GetHandle(&tmp, refr);
        key = tmp;
    } else {
        key = BSUntypedPointerHandle_16_10_hNull;
    }

    Struct_140853270_tbl* tbl = (Struct_140853270_tbl*)table->localActorTargetingMap;  // src: GUESS (medium) (bucket table object pointed to by +0x20)
    BSCRC32_CRC_4Bytes(&tmp, key);

    Entry* buckets = (Entry*)tbl->buckets;  // src: GUESS (medium) (bucket array)
    if (buckets) {
        uint32_t mask = tbl->capacity - 1;  // src: GUESS (medium) (bucket count minus one)
        Entry* cur = &buckets[tmp & mask];  // src: GUESS (medium) (bucket head for hash)
        if (cur->next != nullptr) {
            Entry* prev = nullptr;  // src: GUESS (medium) (predecessor in chain)
            Entry* sentinel = (Entry*)tbl->sentinel;  // src: GUESS (medium) (chain end marker)
            while (*(uint32_t*)cur != key) {
                prev = cur;
                cur = cur->next;
                if (cur == sentinel)
                    return;
            }
            Entry* next = cur->next;  // src: GUESS (medium) (successor of removed entry)
            Entry* end = (Entry*)tbl->sentinel;  // src: GUESS (medium) (chain end marker)
            if (next == end) {
                if (prev)
                    prev->next = end;
                cur->next = nullptr;
            } else {
                cur->next = nullptr;
                if (next) {
                    *cur = *next;
                } else {
                    cur->key_pad = 0;
                    cur->val = 0;
                    cur->next = nullptr;
                    *_errno() = 0x16;
                    _invalid_parameter_noinfo();
                }
                next->next = nullptr;
            }
            ++tbl->freeCount;
        }
    }
}

// sub_1408535d0  name: CombatManager::FindLocalActorsInRadius  // src: FO4_PDB (order: between 140852450 and 1408549c0; bytes partly alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 786, here 913)
// Counts the actors of the map that are, or soon will be, near a place. The outputs tell how many are the asking actor, of its group,
// of a group in its mask, and others. Actors that are gone are taken out of the map.
int CombatManager::FindLocalActorsInRadius(void* place__p, float radius, float lookAhead, void* asking__p, int* selfCount, int* sameGroupCount, int* alliedCount, int* otherCount) {
    SKD_FN(1408535d0);
    NearbyActors* self = (NearbyActors*)this;
    const Point3* place = (const Point3*)place__p;
    NearbyActor* asking = (NearbyActor*)asking__p;
    const rwlock::ScopedRead guard(&self->lock);
    int all = 0, own = 0, sameGroup = 0, allied = 0, other = 0;
    const int* group = asking->GetCombatGroup();
    const unsigned long long groupBit = group ? 1ull << (*group & 63) : 0;
    for (Entry_1408535d0* entry = self->actors->SkipFree(self->actors->Begin()); entry != self->actors->End();) {
        const unsigned handle = entry->actor;
        const unsigned long long groups = entry->groups;
        NearbyActor* actor = nullptr;
        BSPointerHandleManagerInterface_GetSmartPointer_8ff80((void*)&handle, &actor);
        if (!actor) {
            entry = self->actors->Erase(entry);
            continue;
        }
        if (!actor->IsDead(false) && !(actor->formFlags & kIsDeletedOrDisabled)) {
            Point3 position = { 0.0f, 0.0f, 0.0f };
            CombatUtilities_CalculateAnticipatedLocation((TESObjectREFR*)actor, lookAhead, &position);
            const float x = place->x - position.x, y = place->y - position.y, z = place->z - position.z;
            if (x * x + y * y + z * z < radius * radius) {
                ++all;
                if (actor == asking)
                    ++own;
                else if (actor->GetCombatGroup() == group)
                    ++sameGroup;
                else if (groups & groupBit)
                    ++allied;
                else
                    ++other;
            }
        }
        entry = self->actors->SkipFree(entry + 1);
        refs::Release((BSHandleRefObject*)actor->references);
    }
    if (selfCount)
        *selfCount = own;
    if (sameGroupCount)
        *sameGroupCount = sameGroup;
    if (alliedCount)
        *alliedCount = allied;
    if (otherCount)
        *otherCount = other;
    return all;
}

// sub_140853c70  name: CombatManager::LoadGame  // src: FO4_PDB (order: between 140852450 and 1408549c0; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 1495, here 1061)
// sub_140853c70: deserializes cell/world data, growing a NiTArray of entries, populating a form-handle map, and notifying a listener.
void CombatManager::LoadGame(BGSLoadGameBuffer* buf /* src: GUESS (medium) */) {
    SKD_FN(140853c70);
    CombatManager* self /* src: GUESS (low) */ = this;
    ModuleTlsBlock* tls = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[_tls_index];
    TlsScope1 scope1((char*)tls);
    TlsScope2 scope2((char*)tls);

    // reads the 4-byte value at self+0x60 (parentCell slot)
    buf->LoadDataEndian(&self->nextGroupID, 4);
    unsigned count1 = buf->ReadVarCount();
    if (count1) {
        u64 remaining = count1; // src: GUESS (medium)
        do {
            unsigned entryIndex = 0; // src: GUESS (medium)
            buf->LoadDataEndian(&entryIndex, 4);
            int entryValue = 0; // src: GUESS (medium)
            buf->LoadDataEndian(&entryValue, 4);

            AllocItem* item = new AllocItem();
            item->f0 = entryIndex;
            item->f4 = entryValue;
            CombatGroup_LoadGame(item, buf);

            unsigned idx = entryIndex;
            NiTArray* arr = (NiTArray*)self;
            uint16_t cap = arr->capacity;
            if (idx >= cap) {
                unsigned newCap = idx + arr->growSize;
                if (newCap != cap) {
                    uint16_t firstFree = arr->firstFreeEntry;
                    uint16_t newCap16 = newCap;
                    if (newCap < firstFree) {
                        uint16_t i = newCap16;
                        if (newCap16 < firstFree) {
                            do {
                                if (arr->data[i] != nullptr) {
                                    arr->data[i] = nullptr;
                                    arr->numObjs += 0xFFFF;
                                }
                                ++i;
                            } while (i < arr->firstFreeEntry);
                        }
                        arr->firstFreeEntry = newCap16;
                    }
                    void** oldData = arr->data;
                    arr->capacity = newCap16;
                    if (newCap != 0) {
                        arr->data = (void**)crt_NiMalloc((long long)newCap16 << 3);
                        uint16_t i = 0;
                        if (arr->firstFreeEntry != 0) {
                            do {
                                arr->data[i] = oldData[i];
                                ++i;
                            } while (i < arr->firstFreeEntry);
                        }
                        for (uint16_t j = arr->firstFreeEntry; j < arr->capacity; ++j) {
                            arr->data[j] = nullptr;
                        }
                    } else {
                        arr->data = nullptr;
                    }
                    ((void (*)(char* a))crt_NiFree)((char*)oldData);
                }
            }
            if (idx >= arr->firstFreeEntry) {
                arr->firstFreeEntry = idx + 1;
                arr->numObjs++;
            } else if (arr->data[idx] == nullptr) {
                arr->numObjs++;
            }
            arr->data[idx] = item;
        } while (--remaining);
    }

    CombatThreatMap_LoadGame(self->threatMap, buf);
    unsigned skip = buf->ReadVarCount();
    unsigned curOff = buf->bufferPosition;
    if (curOff < curOff + skip) {
        buf->bufferPosition = curOff + skip;
    }

    unsigned count2 = buf->ReadVarCount();
    if (count2) {
        Opaque_140853c70_nullVal* nullVal = nullptr;
        u64 remaining2 = count2; // src: GUESS (medium)
        do {
            int formId = 0;
            buf->ReadTag3(&formId);
            TESForm* form = TESForm_GetFormByNumericID(formId);
            Actor* actor = (Actor*)RTDynamicCast_a97da(form, 0, desc_1420db9f8, desc_1420df628, 0);
            unsigned handle;
            if (actor && (actor->_refCount & 0x3FF) == 0) {
                handle = (*(unsigned*)&BSUntypedPointerHandle_16_10_hNull);
            } else {
                ((unsigned* (*)(unsigned* param_1, TESObjectREFR* param_2))BSPointerHandleManager_GetHandle)(&handle, actor);
            }
            int key = handle;
            Map* m = (Map*)(self->localActorTargetingMap + 8);
            ((bool(*)(Map*, const int*, void* const*, int*))BSTScatterTable_int_T_insert_or_assign)(m, &key, (void**)&nullVal, &formId);
        } while (--remaining2);
    }

    AITimeStamp_LoadGame(&self->combatMusicStartedTimeStamp, buf);
    AITimer_LoadGame((float*)&self->combatMusicStopTimer.startTime, buf);
    AITimer_LoadGame((float*)&self->combatMusicUpdateTimer.startTime, buf);

    if (self->combatMusicStartedTimeStamp != kFloat_NegMax) {
        TESForm* p = BGSDefaultObjectManager_GetDefaultObject(9);
        EventData ev;
        ev.ptr = p ? ((char*)((Struct_140853c70_p*)p)->musicType) : nullptr;
        ev.flag = 0;
        BSMusicManager* listener = (*(BSMusicManager**)&g_pBSMusicManager);
        ((void (*)(void*, EventData*, void*))(*(BSMusicManager_vtbl**)(listener))->ProcessEvent)(listener, &ev, nullptr);
    }
}

// sub_1408540a0  name: CombatManager::FinishLoadGame  // src: LE_MAP (?FinishLoadGame@CombatManager@@QAEXPAVBGSLoadGameBuffer@@@Z, matched within its source file (tools: small pool), confidence: medium: score 10.0, gap 6.2)
// Iterates a u16-counted pointer array at +0x8, calls sub_140820ab0 on each entry and accumulates entry+0x30 into +0x5c.
void CombatManager::FinishLoadGame(BGSLoadGameBuffer* arg /* src: GUESS (low) */) {
    SKD_FN(1408540a0);
    Struct_1408540a0_self* self = (Struct_1408540a0_self*)this;
    unsigned int index = 0;  // src: GUESS (high)
    self->combatantCount = 0;
    for (; index < self->groupCount; index = index + 1) {
        Struct_140818d90* entry = (Struct_140818d90*)*(char**)(self->combatGroupsBase + index * 8);  // src: GUESS (medium)
        if (entry) {
            CombatGroup_FinishLoadGame_20ab0(entry, arg);
            self->combatantCount += entry->memberCount;
        }
    }
}

// sub_140854120  name: CombatManager::Revert  // src: LE_MAP (?Revert@CombatManager@@QAEXPAVBGSLoadGameBuffer@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140854120: conditional reset of float field +0x48, pointer-array loop, then tail-call chain
long long CombatManager::Revert() {
    SKD_FN(140854120);
    NiTPrimitiveArray* self /* src: GUESS (medium) */ = (NiTPrimitiveArray*)this;
    unsigned int index = 0;  // src: GUESS (medium) loop index over pointer array
    unsigned int bits = 0xFF7FFFFF;  // src: GUESS (high) bit pattern of -FLT_MAX
    float negMax = *(float*)&bits;  // src: GUESS (medium) sentinel for float field +0x48
    if (((Struct_140854120_self*)self)->combatMusicStartedTimeStamp != negMax) {
        TESForm* found = BGSDefaultObjectManager_GetDefaultObject(9);  // src: GUESS (low) looked-up object, may be null
        void* slotPtr = found ? (void*)((Struct_140854120_found*)found)->musicType : (void*)0;  // src: GUESS (low) subobject at +0x20
        // splitlocal_fix: retail stack record rsp+0x20..0x2c {v7 +0x0, v8 +0x8} as ONE object (were separate locals)
        alignas(16) unsigned char slf_v7[0x0 + 0x10];  // src: GUESS (low) retail stack record for call args
        using slf_v7_t0 = long long;
        slf_v7_t0& argObj = *reinterpret_cast<slf_v7_t0*>(slf_v7 + 0x0 + 0x0);  // src: GUESS (low) call argument record
        static_assert(sizeof(slf_v7_t0) <= 0x8, "splitlocal_fix: v7 overruns its retail slot");
        using slf_v7_t1 = int;
        slf_v7_t1& argFlags = *reinterpret_cast<slf_v7_t1*>(slf_v7 + 0x0 + 0x8);  // src: GUESS (low) call argument flags
        static_assert(sizeof(slf_v7_t1) <= 0x4, "splitlocal_fix: v8 overruns its retail slot");
        argObj = (long long)slotPtr;
        argFlags = 2;
        (*(void (**)(void*, long long*, int))(*(char**)(*(BSMusicManager**)&g_pBSMusicManager) + 8))((*(BSMusicManager**)&g_pBSMusicManager), &argObj, 0);
    }
    *(unsigned int*)&((Struct_140854120_self*)self)->combatMusicStartedTimeStamp = 0xFF7FFFFF;
    ((Struct_140854120_self*)self)->unk50 = 0;
    ((Struct_140854120_self*)self)->unk58 = 0;
    ((Struct_140854120_self*)self)->nextGroupID = 1;
    ((void (*)(void*, int))(*(PlayerCharacter_vtbl**)g_pPlayer)->SetCombatGroup)(g_pPlayer, 0);
    if (((Struct_140854120_self*)self)->groupCount) {
        do {
            Opaque_140854120_entry* entry = (Opaque_140854120_entry*)*(void**)(((Struct_140854120_self*)self)->combatGroupsBase + 8 * (size_t)index);  // src: GUESS (medium) element of pointer array at +0x8
            if (entry)
                CombatGroup_StopCombat(entry);
            ++index;
        } while (index < ((Struct_140854120_self*)self)->groupCount);
    }
    CombatManager_ClearData(self);
    return ((long long (*)(void* p))CombatManager_InitializeData)(self);
}

// sub_140851710  name: CombatManager::Init  // src: GUESS (confidence: medium) (null-guarded singleton creation of a combat-group manager, then subsystem init calls and a static co)
// sub_140851710 -- one-time combat setup (called from sub_140655580): when DAT_143254a78 is null, under alloc tag
// 0x74 allocates the 0x68-byte NiTPrimitiveArray<CombatGroup*>-based combat-group manager (vtbl_141953fe0, grow
// 0x10000, lock +0x18 via sub_140ce3230, -FLT_MAX at +0x48, sub_1408512d0 init) into DAT_143254a78, then runs
// sub_140866220 / sub_140566ec0 / sub_140816f00, constructs the magic static at DAT_143204950 (guard DAT_143204980,
// atexit sub_141790dc0) and hands it to sub_140874720. Tag restored at the end.
// Was a skipped trap stub on the boot path. Promoted from drafts (raw TLS -> core1_tlsAllocTag / boot_tls2a08,
// vtable as vtbl_, 8-byte store at the 4-aligned DAT_14320495c kept as one qword).
// static
void CombatManager::Init() {
    SKD_FN(140851710);
    if (pCombatManager)
        return;
    unsigned oldTag = core1_tlsAllocTag;  // src: GUESS (medium) saved alloc tag, restored at end
    core1_tlsAllocTag = 0x74;
    if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
    Struct_140851710_obj* obj = (Struct_140851710_obj*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x68, 0, false);  // src: GUESS (medium) combat-group manager object
    if (obj) {
        obj->unk10 = 0;
        obj->combatGroupsESize = 0x10000;
        obj->combatGroupsBase = 0;
        obj->vtbl = vtbl_141953fe0;
        BSReadWriteLock_ctor(&obj->localActorLock);
        obj->unk40 = 0;
        obj->combatMusicStartedTimeStamp = 0xff7fffff;
        *(unsigned long long*)((Struct_140851710_obj_2*)obj)->combatMusicStopTimer = 0;
        *(unsigned long long*)((Struct_140851710_obj_2*)obj)->combatMusicUpdateTimer = 0;
        obj->combatantCount = 0;
        obj->nextGroupID = 1;
        try {
            CombatManager_InitializeData(obj);
        } catch (...) {
            throw;
        }
    } else {
        obj = 0;
    }
    pCombatManager = (char*)obj;
    sub_140866220();
    InitCollisionPairDispatchTable();
    sub_140816f00();
    if (CombatBehaviorTree_ctor_guard > boot_tls2a08) {
        crt_Init_thread_header(&CombatBehaviorTree_ctor_guard);
        if (CombatBehaviorTree_ctor_guard == -1) {
            *(unsigned long long*)((Struct_140851710_DAT_143204950*)g_CombatBehaviorTreeManager_func_data)->unk0C = 0;   // DAT_14320495c
            ((Struct_140851710_DAT_143204950*)g_CombatBehaviorTreeManager_func_data)->unk14 = 0;             // DAT_143204964
            ((Struct_140851710_DAT_143204950*)g_CombatBehaviorTreeManager_func_data)->sentinel = CombatBehaviorTree_ctor_static_data;    // DAT_143204968
            ((Struct_140851710_DAT_143204950*)g_CombatBehaviorTreeManager_func_data)->unk28 = 0;   // DAT_143204978
            crt_atexit(sub_141790dc0);
            crt_Init_thread_footer(&CombatBehaviorTree_ctor_guard);
        }
    }
    CombatBehaviorTreeManager_Init(g_CombatBehaviorTreeManager_func_data);
    core1_tlsAllocTag = oldTag;
}

// sub_140852450  name: CombatManager::GetStealthPoints  // src: FO4_PDB (CombatManager::GetStealthPoints, Diaphora partial match (Same nodes, edges, loops and strongly connected components, ratio 0.861), agrees with candidate rank 1)
// sub_140852450 -- minimum over the ref array (ptr array at +8, ushort count at +0x12) of
// sub_14081a870(elem, key), starting from a global default.
float CombatManager::GetStealthPoints(Actor* apTarget /* name src: FO4_PDB */) {
    SKD_FN(140852450);
    TESForm* self = (TESForm*)this;
  unsigned int index = 0;  // src: GUESS (high) (loop index over the ref array)
  float minScore = fCombatStealthPointMax;  // src: GUESS (medium) (running minimum, seeded from global default)
  if (((Struct_140852450_self*)self)->groupCount != 0) {
    do {
      Opaque_140852450_element* element = (Opaque_140852450_element*)((void**)self->sourceFiles.array)[(unsigned long long)index];  // src: GUESS (medium) (array element)
      if (element != 0) {
        float score = CombatGroup_GetTargetStealthPoints(element, apTarget);  // src: GUESS (medium) (score of this element)
        if (score <= minScore) minScore = score;  // keep the smallest score seen so far
      }
      index++;
    } while (index < ((Struct_140852450_self*)self)->groupCount);
  }
  return minScore;  // src: GUESS (low)
}

// sub_140853970  name: CombatManager::SaveGame  // src: FO4_PDB (order: between 140852450 and 1408549c0; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 827, here 752)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_140853970 -- serialise a record (record) into the save-game buffer saveBuf: the 4-byte header at
// record+0x60, the u16-counted entry list at record+0x8 (each entry: two dwords + sub_14081fac0), the
// table at record+0x28 (sub_140864dd0), the live-reference table at *(record+0x20)+0x28 (0x18-byte
// slots; every occupied one is resolved through its handle and written with sub_140639b00) and
// three trailing float blocks.  A 0x60-byte scratch object (three 0x20-byte arrays) is
// published through TLS slot +0x690 and a second marker through +0x698 while it runs.
long long CombatManager::SaveGame(BGSSaveGameBuffer* saveBuf /* src: GUESS (medium) */) {
    SKD_FN(140853970);
    Struct_140853970_record* record /* src: GUESS (medium) */ = (Struct_140853970_record*)this;
  ArrScope sc;  // src: GUESS (medium)
  *(__m128i*)(sc.arrA) = _mm_setzero_si128();
  ((Struct_140853970_arrA*)sc.arrA)->unk10 = 0;
  BSTArrayBase_ctor(sc.arrA + 0x18);
  *(__m128i*)(sc.arrB) = _mm_setzero_si128();
  ((Struct_140853970_arrA*)sc.arrB)->unk10 = 0;
  BSTArrayBase_ctor(sc.arrB + 0x18);
  *(__m128i*)(sc.arrC) = _mm_setzero_si128();
  ((Struct_140853970_arrA*)sc.arrC)->unk10 = 0;
  BSTArrayBase_ctor(sc.arrC + 0x18);

  char* tls = (char*)__readgsqword(0x58);  // src: GUESS (high)
  Struct_140853970_blk* blk = (Struct_140853970_blk*)*(char**)(tls + (uint64_t)g_tls_index * 8);  // src: GUESS (medium)
  void** slot690 = (void**)&blk->pathingStreamScrapMaps;  // src: GUESS (high)
  *slot690 = &sc;
  // 0x30-byte scope object (retail rbp-0x29): TLS +0x698 publishes its base, the hash map lives at +8 (capacity +0xc,
  // sentinel +0x18 = DAT_1420b6e20, entries +0x28) and sub_1406ba980 tears it down.  The old code published an
  // unrelated 8-byte marker and passed a struct whose +0x20/+4 (entries/capacity) were uninitialised padding.
  __declspec(align(16)) char q[0x30];  // src: GUESS (medium)
  *(unsigned long long*)((Struct_140853970_q*)q)->capacity = 0;
  ((Struct_140853970_q*)q)->unk14 = 0;
  ((Struct_140853970_q*)q)->terminator = BSTScatterTableKernel_QTerminatorAddr_deadbeef_13;
  ((Struct_140853970_q*)q)->entries = 0;
  void** slot698 = (void**)&blk->scratchMap;  // src: GUESS (high)
  *slot698 = q;

  BGSSaveGameBuffer_SaveDataEndian(saveBuf, &record->nextGroupID, 4, 4, 0);
  unsigned count = 0;  // src: GUESS (medium)
  unsigned pos = saveBuf->StartVariableSizedValue();  // src: GUESS (medium)
  unsigned i = 0;  // src: GUESS (high)
  if (record->groupCount) {
    do {
      unsigned* e = *(unsigned**)(record->combatGroupsBase + 8ull * i);  // src: GUESS (medium)
      if (e) {
        WriteDword(saveBuf, e[0]);
        WriteDword(saveBuf, e[1]);
        CombatGroup_SaveGame(e, saveBuf, 0, 0);
        ++count;
      }
      ++i;
    } while (i < record->groupCount);
  }
  BGSSaveGameBuffer_WriteVariableSizedInt(saveBuf, count, pos, 0);
  CombatThreatMap_SaveGame(record->threatMap, saveBuf, 0, 0);
  unsigned countPos = saveBuf->StartVariableSizedValue();  // src: GUESS (low)
  BGSSaveGameBuffer_WriteVariableSizedInt(saveBuf, 0, countPos, 0);
  Struct_140851a00* tbl = (Struct_140851a00*)record->localActorTargetingMap;  // src: GUESS (medium)
  saveBuf->SaveVariableSizedValue(tbl->capacity - (unsigned int)tbl->unk10, 0, 0);

  Struct_140853970_cur* cur = 0;  // src: GUESS (medium)
  char* end = 0;  // src: GUESS (medium)
  char* base = record->localActorTargetingMap->unk28;  // src: GUESS (medium)
  if (base) {
    end = base + 0x18ull * record->localActorTargetingMap->unk0C;
    bool hit = false;  // src: GUESS (high)
    cur = (Struct_140853970_cur*)base;
    do {
      if ((char*)cur >= end) break;
      if (cur->next)
        hit = true;
      else
        ++cur;
    } while (!hit);
  }
  while (true) {
    Struct_140851a00* t = (Struct_140851a00*)record->localActorTargetingMap;  // src: GUESS (medium)
    char* b = (char*)t->entries;  // src: GUESS (medium)
    char* tableEnd = b ? b + 0x18ull * t->capacity : 0;  // src: GUESS (medium)
    if ((char*)cur == tableEnd) break;
    unsigned key = 0;  // src: GUESS (medium)
    if (cur) key = *(unsigned*)cur;
    TESObjectREFR* out = 0;  // src: GUESS (medium)
    ((bool (*)(unsigned* handle, char** out))BSPointerHandleManagerInterface_GetSmartPointer_8ff80)(&key, (char**)&out);
    BGSSaveGameBuffer_SaveFormID_39b00(saveBuf, out, 0);
    if (out && ((_InterlockedExchangeAdd((volatile long*)&out->_refCount, -1) - 1) & 0x3FF) == 0)
      (*(void(__fastcall**)(void*))(*(long long*)&static_cast<BSHandleRefObject&>(*out) + 8))(&static_cast<BSHandleRefObject&>(*out));
    do {
      ++cur;
    } while ((char*)cur < end && !cur->next);
  }
  AITimeStamp_SaveGame((float*)&record->combatMusicStartedTimeStamp, saveBuf);
  AITimer_SaveGame((float*)&record->combatMusicStopTimer, saveBuf);
  AITimer_SaveGame((float*)&record->combatMusicUpdateTimer, saveBuf);
  *slot698 = 0;
  ((long long (*)(void* a1))BSTScatterTableBase_dtor)(q + 8);
  *slot690 = 0;
  ((void* (*)(void* a1))BSScrapArray_dtor_ba500)(sc.arrC);
  ((void* (*)(void* a1))BSScrapArray_dtor_ba450)(sc.arrB);
  return ((long long (*)(void* a1))BSScrapArray_dtor_ba3b0)(sc.arrA);
}
