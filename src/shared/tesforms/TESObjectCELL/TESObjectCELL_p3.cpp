// TESObjectCELL: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESObjectCELL.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with TESObjectCELL.cpp.
#include "types/BGSSaveLoadGame.h"
#include "types/NiNode.h"
#include "types/LOADED_CELL_DATA.h"
#include "types/Struct_1401ace20.h"
#include "types/Struct_1402c5890.h"
#include "types/Struct_1402c1400.h"
#include "types/BSFadeNode.h"
#include "types/GarbageCollector.h"
#include "types/NiRefObject.h"
#include "types/TESObjectCELL.h"
#include "mem_ref_release_array_helpers.h"
#include "types/TESObjectREFR.h"
#include "types/NiObject.h"
#include <intrin.h>
#include "types/TESObjectLAND.h"
#include "types/NiAVObject.h"
#include <windows.h>
#include "types/TESFile.h"
#include "types/Actor.h"
#include "types/BGSLocation.h"
#include "bs_spin_lock.h"
#include "types/TES.h"
#include "types/TESForm.h"
#include "types/TESFaction.h"
#include "types/TESNPC.h"
#include "types/PlayerCharacter.h"
#include "types/BGSListForm.h"
#include "polymorphic_object.h"
#include "scatter_body.h"  // SCATTER_BODY: the BSTScatterTableBody (+8) of a BSTScatterTable member
#include "types/TESWorldSpace.h"
#include "types/TESRegion.h"
#include <stdint.h>
#include "types/TESObject.h"
#include "types/BGSPrimitiveBox.h"
#include "types/_enums.h"
#include "types/CellGrassArray.h"
#include "types/BSMultiStreamInstanceTriShape.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "global_names.h"  // global names
#include "types/TESRegionDataManager.h"
#include "types/TESRegionGrassObjectList.h"
#include "types/TESRegionGrassObject.h"
#include "types/TESRegionData.h"
#include "types/MemoryManager.h"
#include "types/TESRegionList.h"
#include <stddef.h>
#include "types/TESDataHandler.h"
#include "types/Struct_TESObjectCELL_references_entries_el.h"
#include "types/IProcedureTreeExecState.h"

namespace {
// Struct_p_a0_30: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_p_a0_30 {
    unsigned char _pad_0[0x30];
    unsigned char unk30[0x8];  // 30
};
}

namespace {
// Struct_SP_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_SP_p {
    unsigned char _pad_0[0x30];
    unsigned char unk30[0x8];  // 30
};
}

namespace {
// Struct_RelGuard_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_RelGuard_p {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
};
}

namespace {
// Struct_TES_worldSpace: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_TES_worldSpace {
    unsigned char _pad_0[0x348];
    float unk348;  // 348
};
}

namespace {
// Struct_1402c1f60_scan_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402c1f60_scan_2 {
    unsigned char _pad_0[0x10];
    unsigned char nextEntry[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1402c1f60_scan_2) == 0x18, "Struct_1402c1f60_scan_2 layout");
}

namespace {
// Struct_1402c5890_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402c5890_entry {
    unsigned char _pad_0[0x30];
    int refCount;  // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402c5890_entry) == 0x34, "Struct_1402c5890_entry layout");
}

namespace {
// Struct_1402c1f60_cursor: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402c1f60_cursor {
    unsigned char _pad_0[0x8];
    long long next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402c1f60_cursor) == 0x10, "Struct_1402c1f60_cursor layout");
}

namespace {
// Struct_1402c1f60_scan: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402c1f60_scan {
    unsigned char _pad_0[0x18];
    long long nextEntryLink;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402c1f60_scan) == 0x20, "Struct_1402c1f60_scan layout");
}

namespace {
// Struct_1402c1400_lock: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402c1400_lock {
    unsigned int ownerThread;                 // 00  src: GUESS (medium)
    int lockCount;                          // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402c1400_lock) == 0x8, "Struct_1402c1400_lock layout");
}

namespace {
// Struct_1402c5890_recursiveLock: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402c5890_recursiveLock {
    unsigned int ownerThread;                 // 00  src: GUESS (medium)
    int lockCount;                          // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402c5890_recursiveLock) == 0x8, "Struct_1402c5890_recursiveLock layout");
}
struct BGSSaveLoadGame;
struct Opaque_1402bbc80_oldSubObject;

extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" void EXTERIOR_DATA_DeletingDtor(void*, int);  // 1402d38c0
extern "C" void LightingColors_Init(void*);  // 140203e90
// big: +0x28 member ctor
namespace {
#pragma pack(push, 4)
struct Member {
    char raw[0x20];
    Member() { LightingColors_Init(this); }
};
struct Big {
    unsigned long long a, b, c;
    unsigned d;
    float e0, e1, f;                    // +0x1c scale-ish triple
    Member m;                           // +0x28
    unsigned g;                         // +0x48
    float h0, h1;                       // +0x4c
    unsigned i;                         // +0x54
    unsigned j0, j1;                    // +0x58
    static void* operator new(size_t n) { return MMAlloc(n); }
    static void operator delete(void* p, size_t n) { operator_delete_sized(p, n); }
    Big() {
        a = 0;
        b = 0;
        c = 0;
        d = 0;
        e0 = 1.0f;
        e1 = 0.0f;
        f = 1.0f;
        g = 0;
        h0 = 1.0f;
        h1 = 0.0f;
        j0 = 0x79f;
        j1 = 0;
        i = 0;
    }
};
#pragma pack(pop)
struct Small {
    unsigned long long a, b, c, d;
    char e;
    static void* operator new(size_t n) { return MMAlloc(n); }
    static void operator delete(void*) {}
    Small() : a(0), b(0), c(0), d(0), e(0) {}
};
}
extern "C" {
void BSRecursiveLock_Lock(unsigned* lock, unsigned spins);  // recursive lock acquire
void* TESObjectREFR_Get3D2(void*);
extern "C" void TESObjectREFR_TrySet3D(void*, void*, int);  // 14017fcd0
extern long long DAT_1431df300;
__declspec(dllimport) unsigned long __stdcall GetCurrentThreadId();
}
namespace {
#define F_(T, p, off) (*(T*)((char*)(p) + (off)))
struct TagScope_1402c1400 {
    unsigned old;
    __forceinline TagScope_1402c1400(unsigned v) {
        old = tls_memContext;
        tls_memContext = v;
    }
    __forceinline ~TagScope_1402c1400() { tls_memContext = old; }
};
// holds the address of a local ref slot; releases whatever the slot holds at scope exit
struct RefGuard {
    void** slot;
    __forceinline RefGuard(void** s) : slot(s) {}
    __forceinline ~RefGuard() {
        TESObjectREFR* p = (TESObjectREFR*)*slot;
        if (p) {
            volatile long* rc = (volatile long*)&p->_refCount;
            if (((_InterlockedExchangeAdd(rc, -1) - 1) & 0x3ff) == 0)
                ((NiRefObject*)(&static_cast<BSHandleRefObject&>(*p)))->DeleteThis();
        }
    }
};
}
extern "C" unsigned char TES_IsCellLoaded(long long, TESObjectCELL* obj, unsigned char flag);  // 1401a2200
extern "C" void NiAVObject_Update(NiAVObject* self, void* arg);  // 140ee0930
extern "C" void TESObjectCELL_UpdateReferences3DandProcess(char* self);  // 1402c1be0
extern "C" void sub_1402ad3a0(TESObjectLAND* self, float v);
extern "C" char* sub_1402db5e0(char* self, char* ref, unsigned char a3);
extern "C" int TES_GetCellPriority(char* a, char* b, float* c);  // 1401a3b50
extern "C" long long TESObjectCELL_AttachReferenceModelInPass(int** a1, long long* formSlot);  // 1402d1fe0
extern "C" char* TESObjectCELL_SetupCellHfCollision(char* self);  // 1402be9d0
extern "C" void TESObjectCELL_SetWaterObjectsDisabled(char* self, unsigned char flag);  // 1402c1330
extern "C" char* DAT_1432303b8;
extern "C" unsigned char DAT_14207b988;
namespace {
struct TagScope_1402c1f60 {
    unsigned old;
    __forceinline TagScope_1402c1f60(unsigned tag) : old(tls_memContext) { tls_memContext = tag; }
    __forceinline ~TagScope_1402c1f60() { tls_memContext = old; }
};
__forceinline void unlockRecursive(volatile long* lk) {
    _mm_lfence();
    if (lk[0] == (long)GetCurrentThreadId()) {
        if (lk[1] == 1) {
            lk[0] = 0;
            _mm_mfence();
            _InterlockedCompareExchange(lk + 1, 0, 1);
        } else {
            _InterlockedDecrement(lk + 1);
        }
    }
}
__forceinline void dropRef(char* o) {
    if (o) {
        char* sub = o + 0x20;
        if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)sub)->_refCount, -1) - 1) & 0x3ff) == 0)
            ((NiRefObject*)sub)->DeleteThis();
    }
}
}
extern "C" {
void BSRecursiveLock_Lock(unsigned* lock, unsigned spins);  // recursive lock acquire
void BGSDynamicPersistenceManager_RefPromoteAutoLock_ctor(void*);  // scoped-guard ctor
void dtor_140205810(void*);  // scoped-guard dtor
void BSTArrayBase_ctor(void*);  // counted-state ctor
void BSTArrayBase_dtor_e0ca0(void*);  // counted-state dtor
void BSScrapArrayAllocator_Deallocate(void*);  // array storage free
void sub_1402d00d0(void*, void*);  // collect children
bool sub_140616de0(void*, void*, int);
void* TESForm_GetFile(void*, long long);
bool TESFile_GetMaster(void*);
void** NavMeshArray_GetNavMeshByIndex(void*, void*, unsigned);
void NavMeshArray_RemoveNavMeshByIndex(void*, unsigned);
extern BGSSaveLoadGame* DAT_143223e18;
extern long long DAT_1431df300;
extern GarbageCollector* DAT_14219e5d0;
__declspec(dllimport) unsigned long __stdcall GetCurrentThreadId();
}
extern "C" __declspec(thread) unsigned tls_threadSpecificFlags;
namespace {
#define F_(T, p, off) (*(T*)((char*)(p) + (off)))

struct TagHold {  // held-pointer tag scope (retail keeps &tag in a callee-saved reg)
    unsigned* slot;
    unsigned old;
    __forceinline TagHold(unsigned v) {
        slot = &tls_memContext;
        old = *slot;
        *slot = v;
    }
    __forceinline ~TagHold() { *slot = old; }
};
struct ScopeGuard {
    char b[0x10];
    ScopeGuard() { BGSDynamicPersistenceManager_RefPromoteAutoLock_ctor(this); }
    ~ScopeGuard() { dtor_140205810(this); }
};
__forceinline void ReleaseObj(TESObjectREFR* p) {  // refcount at +0x28, low-10-bit zero -> vfunc 1
    if (((_InterlockedExchangeAdd((volatile long*)&p->_refCount, -1) - 1) & 0x3ff) == 0)
        ((NiRefObject*)(&static_cast<BSHandleRefObject&>(*p)))->DeleteThis();
}
struct Arr {  // temp array of ref-counted children
    long long z0;
    char** data;
    unsigned z1, pad;
    unsigned size;
    unsigned st[3];
    __forceinline Arr() {
        z0 = 0;
        data = 0;
        z1 = 0;
        BSTArrayBase_ctor(&size);
    }
    __forceinline ~Arr() {
        char** it = data;
        if (it) {
            unsigned n = size;
            for (unsigned j = 0; j < n; ++j) {
                if (*it) ReleaseObj((TESObjectREFR*)*it);
                ++it;
            }
            BSScrapArrayAllocator_Deallocate(this);
            size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&size);
    }
};
struct SP {  // intrusive smart pointer, refcount at +0x30, vfunc 0 = delete(self,1)
    char* p;
    __forceinline SP() : p(0) {}
    __forceinline SP(char* o) : p(o) {
        if (o) _InterlockedIncrement((volatile long*)&((Struct_p_a0_30*)o)->unk30[0]);
    }
    __forceinline ~SP() {
        if (p && _InterlockedExchangeAdd((volatile long*)&((Struct_SP_p*)p)->unk30[0], -1) == 1)
            ((PolymorphicObject*)p)->DeletingDtor(1);
    }
};
}
namespace {

struct ReferenceEntry {
    TESObjectREFR* reference;
    ReferenceEntry* next;  // null in an entry that is not used
};

struct LoadedCellData {
    char unk0[0x174];
    unsigned unk174;                    // 174
    unsigned unk178;                    // 178
};

constexpr int kContinue = 1;

}
extern "C" unsigned GetSetting_uExterior_Cell_Buffer_General();  // 1401a7f90
extern "C" int sub_1402cda60(ReferenceEntry* entry);
// resets one reference's fading
static __forceinline void ResetReferences(TESObjectCELL* cell) {
    auto* entries = (ReferenceEntry*)cell->references.entries;
    if (!entries)
        return;
    ReferenceEntry* end = entries + cell->references.capacity;
    const auto skipUnused = [end](ReferenceEntry* entry) {
        while (entry < end && !entry->next)
            ++entry;
        return entry;
    };
    for (ReferenceEntry* entry = skipUnused(entries); entry != end; entry = skipUnused(entry + 1)) {
        if (sub_1402cda60(entry) != kContinue)
            break;
    }
}
namespace {
}
extern "C" PlayerCharacter* DAT_143230778;
extern "C" unsigned char TESActorBaseData_GetFactionRank(char* self, long long target, bool strict);  // 1401dd650
extern "C" int BGSRelationship_GetRelationshipFavorPointsValue(TESNPC* npcA, TESNPC* npcB);  // 1403a4e80
extern "C" unsigned long long Actor_GetActorBase(char* a);  // 14069dcd0
extern "C" unsigned PlayerCharacter_GetOwnerFactionFriendshipValue(PlayerCharacter* self, char* key);  // 14075b060
extern "C" int ExtraDataList_GetRank(void* sub);  // 140164600
extern "C" BGSListForm* ExtraDataList_GetLockList(void* self);  // 1401645a0
extern "C" unsigned int BGSListForm_QSizeOfArray(char* form /* src: GUESS (low) */);  // 140320390
struct Pathing;
extern "C" bool TESObjectCELL_GetActorInLockList(TESObjectCELL* self, TESObjectREFR* other);  // 1402be800
extern "C" char Pathing_GetPathingCell_daf00(Pathing* self, TESObjectCELL* cell, long long outParam);  // 1404daf00
extern "C" void sub_1402cec80(char* self, void** args);
extern "C" Pathing* DAT_1431df208;
namespace {
struct RelGuard {
    char* p;  // src: GUESS (medium)
    ~RelGuard() {
        // Drop the reference taken by sub_1404daf00; free through the vtable when it was the last one.
        if (p) {
            if (_InterlockedExchangeAdd((volatile long*)&((Struct_RelGuard_p*)p)->unk08[0], -1) == 1)
                ((PolymorphicObject*)p)->DeletingDtor(1);
        }
    }
};
}
namespace {
// Struct_1402bf160_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402bf160_self {
    unsigned char _pad_0[0x40];
    unsigned char cellFlags;  // 40  src: GUESS (low) (field of TESObjectCELL)
    unsigned char _pad_41[0x37];
    float waterHeight;  // 78  // src: FO4_PDB (confidence: medium) (TESObjectCELL::fWaterHeight)
    unsigned char _pad_7C[0xAC];
    void* worldSpace;  // 128  src: GUESS (low) (field of TESObjectCELL)
};
static_assert(sizeof(Struct_1402bf160_self) == 0x130, "Struct_1402bf160_self layout");
}
extern "C" float TESWorldSpace_GetDefaultWaterHeight(char* p);  // 14030de80
extern "C" unsigned long long ExtraDataList_GetSkyRegion(void* self);  // 14016f930
typedef uint64_t u64;
namespace {
struct TagScope_1402c32e0 {
    unsigned old;
    __forceinline TagScope_1402c32e0(unsigned tag) : old(tls_memContext) {
        tls_memContext = tag;
    }
    __forceinline ~TagScope_1402c32e0() {
        tls_memContext = old;
    }
};
}
extern "C" int sub_1402d24c0(u64** iterCtx /* src: GUESS (medium) */, u64* entry /* src: GUESS (medium) */);
extern "C" float ExtraDataList_GetNorthRotation(void* self);  // 14016e440
namespace {
// Struct_1402cacc0_innerNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402cacc0_innerNode {
    unsigned char _pad_0[0x118];
    void* children;  // 118  src: GUESS (medium)
    unsigned char _pad_120[0x2];
    unsigned short childCount;  // 122  src: GUESS (medium)
    unsigned char _pad_124[0x4];
};
static_assert(sizeof(Struct_1402cacc0_innerNode) == 0x128, "Struct_1402cacc0_innerNode layout");
}
namespace {
// Struct_1402cacc0_node3D: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402cacc0_node3D {
    unsigned char _pad_0[0xF4];
    unsigned int nodeFlags;  // F4  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402cacc0_node3D) == 0xF8, "Struct_1402cacc0_node3D layout");
}
namespace {
// Struct_1402cacc0_cur: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402cacc0_cur {
    unsigned char _pad_0[0x8];
    void* next;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x28];
    void* childTable;  // 38  src: GUESS (low)
    unsigned char _pad_40[0xD8];
    void* children;  // 118  src: GUESS (medium)
    unsigned char _pad_120[0x4];
    unsigned short childCount;  // 124  src: GUESS (medium)
    unsigned char _pad_126[0x2];
};
static_assert(sizeof(Struct_1402cacc0_cur) == 0x128, "Struct_1402cacc0_cur layout");
}
extern "C" BGSPrimitiveBox* ExtraDataList_GetPrimitive(void* self);  // 14016d850
extern "C" void* TESObjectREFR_FindReferenceFor3D(void* node);  // 1402eece0
extern "C" void* DAT_1431df248;
namespace {
struct RefGuard_1402cacc0 {
    char* p;
    RefGuard_1402cacc0(char* q) : p(q) {}
    ~RefGuard_1402cacc0() {
        if (p) {
            if (((_InterlockedExchangeAdd((volatile long*)(p + 0x28), -1) - 1) & 0x3FF) == 0)
                ((NiRefObject*)(p + 0x20))->DeleteThis();
        }
    }
};
}
extern "C" bool BaseExtraList_HasExtra(char* self, unsigned idx);  // 1401573e0
extern "C" void BSReadWriteLock_LockForRead(unsigned* lock);  // 140ce3250
extern "C" void BSReadWriteLock_UnlockForRead(void* p);  // 140ce3510
namespace {
struct LockRelease {
    unsigned* p;
    ~LockRelease() {
        if (p)
            BSReadWriteLock_UnlockForRead(p);
    }
};
}
extern "C" CellGrassArray* ExtraDataList_GetGrassHandleArray(char* self, char create);  // 140173540
namespace {
// Struct_1402cb680_entry: a record only this function uses (one cell-grass entry); fields as it accesses them (unk<offset>), size is the known prefix; src: SHAPE (class not known)
struct Struct_1402cb680_entry {
    unsigned char _pad_0[0x10];
    BSMultiStreamInstanceTriShape* grassShape;  // 10  the grass shape it belongs to  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402cb680_entry) == 0x18, "Struct_1402cb680_entry layout");
}
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(unsigned* handle, char** out);  // 14017ebe0
namespace {
struct RefRel {
    char* obj;  // src: GUESS (medium) refcounted object to release on scope exit
    ~RefRel() {
        if (obj) {
            // Drop the refcount at +0x28; free via vtable slot 1 when the low bits reach zero.
            unsigned int remaining = (unsigned int)_InterlockedExchangeAdd((volatile long*)(obj + 0x28), -1) - 1;  // src: GUESS (medium) post-decrement count
            if ((remaining & 0x3FF) == 0)
                ((NiRefObject*)(obj + 0x20))->DeleteThis();
        }
    }
};
}
// Opaque_1402d9a90_resolved: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1402d9a90_resolved;
extern "C" void BSTArray_int_PushBackUnique(void* tbl, void* v);  // 1402db830
namespace {
struct TagScope_1402d9a90 {
    unsigned old;
    TagScope_1402d9a90(unsigned v) {
        old = tls_memContext;
        tls_memContext = v;
    }
    ~TagScope_1402d9a90() { tls_memContext = old; }
};
}
namespace {
// Struct_1402da010_subObject: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402da010_subObject {
    unsigned char _pad_0[0x100];
    unsigned char waterRefs[0x8];  // 100  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1402da010_subObject) == 0x108, "Struct_1402da010_subObject layout");
}
extern "C" void BSSimpleList_delete_dc830(void* node, int flag);  // 1402dc830
extern "C" unsigned DAT_14369a278;
// module TLS index
namespace {
struct TagScope_1402da010 {
    unsigned* p;
    unsigned old;
    TagScope_1402da010(unsigned* q) : p(q), old(*q) { *q = 0x6a; }
    ~TagScope_1402da010() { *p = old; }
};
struct LNode {
    int key;
    int pad;
    LNode* next;
};
}
namespace {
// Struct_1402dae30_entryObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402dae30_entryObj {
    unsigned char _pad_0[0x20];
    unsigned char handleRef[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int refCount;                          // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402dae30_entryObj) == 0x2C, "Struct_1402dae30_entryObj layout");
}
extern "C" void TESObjectCELL_Lock(char* a);  // 1402cbed0
extern "C" unsigned BSRecursiveLock_Unlock_cbef0(TESObjectCELL* self);  // 1402cbef0
extern "C" void BGSLoadedReferenceCollection_AddReference(char* self, char* obj);  // 140296650
extern "C" char* DAT_1431a5730;
namespace {

struct Entry {
    char* val;
    void* next;
};

struct RefGuard_1402dae30 {
    char** p;
    __forceinline ~RefGuard_1402dae30() {
        char* v = *p;  // src: GUESS (medium) object pointer held by the guard
        if (v) {
            char* base = v + 0x20;  // src: GUESS (medium) refcount block inside the object
            if (((_InterlockedExchangeAdd((volatile long*)(base + 8), -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)base)->DeleteThis();
            }
        }
    }
};

}
namespace {
struct RefObj {
    char pad0[0x20];
    void** vtbl20;
    volatile long refCount;
};

struct NiPointer {
    RefObj* p;
    __forceinline NiPointer(RefObj* a) : p(a) {
        if (a) _InterlockedIncrement(&a->refCount);
    }
    __forceinline ~NiPointer() {
        if (p) {
            volatile long* rc = &p->refCount;
            if (((_InterlockedExchangeAdd(rc, -1) - 1) & 0x3FF) == 0) {
                void* sub = &p->vtbl20;
                ((NiRefObject*)sub)->DeleteThis();
            }
        }
    }
};

struct Entry_1402db4f0 {
    RefObj* val;
    void* next;
};
}
namespace {
// Struct_1402c4690_v9: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402c4690_v9 {
    unsigned char _pad_0[0x8];
    unsigned char _listHead[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of TESRegionList)
};
static_assert(sizeof(Struct_1402c4690_v9) == 0x10, "Struct_1402c4690_v9 layout");
}
// Opaque_1402c4690_v23: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1402c4690_v23;
namespace {
// Struct_1402c4690_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402c4690_p {
    unsigned char _pad_0[0x14];
    int objectId;  // 14  src: GUESS (low)
};
static_assert(sizeof(Struct_1402c4690_p) == 0x18, "Struct_1402c4690_p layout");
}
namespace {
struct PolyNode;
}
extern "C" void ExtraDataList_SetRegionList(void* self, long long apList);  // 14016f3f0
extern "C" unsigned long long ExtraDataList_GetRegionList(void* self);  // 14016f540
extern "C" TESRegionData* TESRegionDataList_Find(void* self, int key);  // 140251400
extern "C" void* TESRegionGrassObjectList_Find(TESRegionGrassObjectList* self, int typeId, int subTypeId);  // 140254c30
extern "C" TESRegionList* TESRegionList_ctor(char* self, char flag);  // 1402550a0
extern "C" char TESRegionObjectList_IsInListTOL(char* self, TESRegionGrassObject* a2, unsigned char a3, unsigned char a4);  // 140258c00
extern "C" unsigned int TESRegionPointList_GetDistanceInsideAtMax(char* a);  // 140259d40
extern "C" float TESRegionPointList_GetScaleBasedOnLocation(PolyNode* self, float* point, float radius);  // 14025af60
extern "C" TESDataHandler* DAT_14219ded8;
// class: TESDataHandler (te: singleton (methods retail calls on it))
namespace {

struct TagScope_1402c4690 {
    unsigned old;
    __forceinline TagScope_1402c4690(unsigned tag) : old(tls_memContext) {
        tls_memContext = tag;
    }
    __forceinline ~TagScope_1402c4690() {
        tls_memContext = old;
    }
};

struct AllocObj {
    char pad[0x20];
    static void* operator new(size_t sz) {
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        return ((void* (*)(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*) noexcept {}
    __forceinline AllocObj() {
        TESRegionList_ctor((char*)this, 0);
    }
};

struct PolyList {
    PolyNode* node;
    PolyList* next;
};

struct Entry_1402c4690 {
    char pad0[0x10];
    unsigned int flags;
    char pad1[0x0C];
    void* field20;
    PolyList* polyList;
};

struct EntryList {
    Entry_1402c4690* entry;
    EntryList* next;
};

__forceinline float minss(float a, float b) {
    return _mm_cvtss_f32(_mm_min_ss(_mm_set_ss(a), _mm_set_ss(b)));
}

__forceinline float maxss(float a, float b) {
    return _mm_cvtss_f32(_mm_max_ss(_mm_set_ss(a), _mm_set_ss(b)));
}

}
extern "C" void* ExtraDataList_GetGlobal(void*);  // 1401645d0
extern "C" unsigned int ExtraDataList_GetDetachTime(void*);  // 1401697f0

// sub_1402bbc80  name: TESObjectCELL::CreateCellData  // src: LE_MAP (?CreateCellData@TESObjectCELL@@QAEXXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1402bbc80 -- under alloc-tag scope 0x6a: (re)create the owner's +0x68 sub-object, whose
// type depends on flag bit0 of +0x40.  The old object is destroyed first (flag set: plain sized
// delete of the 0x60-byte variant; clear: deleting dtor sub_1402d38c0(p,1) of the 0x28-byte
// variant).  Then a fresh one is MemoryManager-allocated and default-initialised: the 0x60-byte
// variant runs its +0x28 member ctor (sub_140203e90) then sets identity scales (1.0f) and
// id 0x79f; the 0x28-byte variant is zeroed.
void TESObjectCELL::CreateCellData() {
    SKD_FN(1402bbc80);
    TagScope tag(0x6a);  // src: GUESS (medium)
    // +0x68 holds one of two variants, so it is kept as a raw pointer here
    Opaque_1402bbc80_oldSubObject* oldSubObject = (Opaque_1402bbc80_oldSubObject*)((*(void**)&this->cellData));  // src: GUESS (medium)
    if (oldSubObject) {
        if ((*(unsigned char*)&this->cellFlags) & 1)
            operator_delete_sized(oldSubObject, 0x60);
        else
            EXTERIOR_DATA_DeletingDtor(oldSubObject, 1);
        (*(void**)&this->cellData) = 0;
    }
    if ((*(unsigned char*)&this->cellFlags) & 1)
        (*(void**)&this->cellData) = new Big();
    else
        (*(void**)&this->cellData) = new Small();
}

// sub_1402c1400  name: TESObjectCELL::ClearReference3D  // src: LE_MAP (?ClearReference3D@TESObjectCELL@@QAEXXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1402c1400 -- teardown of a container owning a hash table of ref-counted form/movie
// entries: takes the recursive lock, notifies each entry (vfunc 0x328), drops the owner's
// back-reference, then resets each entry's owner state and unlocks.
void TESObjectCELL::ClearReference3D() {
    SKD_FN(1402c1400);
    TagScope_1402c1400 tag(0x67);
    Struct_1402c1400_lock* lock = (Struct_1402c1400_lock*)&this->spinLock;  // src: GUESS (medium) recursive lock slot at +0x120
    BSRecursiveLock_Lock((unsigned*)lock, 0);
    this->ClearPortalGraph();

    long long* entry = 0;  // src: GUESS (medium) current bucket entry
    unsigned long long entryEnd = 0;  // src: GUESS (medium) end of bucket storage
    long long* entryStop;  // src: GUESS (medium) end sentinel for the walk
    Struct_1401ace20* bucket = ((Struct_1401ace20*)this->references.entries);  // src: GUESS (low)
    if (bucket) {
        entryEnd = (unsigned long long)&((Struct_TESObjectCELL_references_entries_el*)bucket)[(*(clib::BSTScatterTable*)&this->navMeshes).good];
        unsigned char skipFlag = 0;  // src: GUESS (low) set when a live entry is found
        entry = (long long*)bucket;
        do {
            if ((unsigned long long)entry >= entryEnd) break;
            if (*(long long*)&((Struct_1401ace20*)entry)->next)
                skipFlag = 1;
            else
                entry += 2;
        } while (!skipFlag);
    }
    entryStop = bucket ? (long long*)&((Struct_TESObjectCELL_references_entries_el*)bucket)[(*(clib::BSTScatterTable*)&this->navMeshes).good] : 0;
    while (entry != entryStop) {
        TESObjectREFR* entryObj = (TESObjectREFR*)*entry;  // src: GUESS (medium) ref-counted entry object
        if (entryObj) _InterlockedIncrement((volatile long*)&entryObj->_refCount);
        TESObjectREFR* ref = entryObj;  // src: GUESS (medium) owned reference for this iteration [retyped ref -> TESObjectREFR: GUESS (confidence: medium), read off the code]
        RefGuard g((void**)&ref);
        if (entryObj && (long long)entryObj != TESObjectREFR_pPlayerRefr)
            entryObj->DetachHavok();
        do entry += 2;
        while ((unsigned long long)entry < entryEnd && !*(long long*)&((Struct_1401ace20*)entry)->next);
    }

    LOADED_CELL_DATA* templ = this->loadedData;  // src: GUESS (medium) lighting template owner
    if (templ) {
        Struct_1402c1400* node = (Struct_1402c1400*)(templ->cell3D);  // src: GUESS (medium) node held at +8
        if (node) {
            NiNode* child = (NiNode*)node->unk30;  // src: GUESS (medium) child at +0x30
            if (child) {
                child->DetachChild2((NiAVObject*)node);  // retail rdx = the child (DetachChild)
                templ = this->loadedData;
            }
            NiRefObject* owner = (NiRefObject*)(templ->cell3D);  // src: GUESS (medium) back-reference being dropped
            if (owner) {
                templ->cell3D = 0;
                if (_InterlockedExchangeAdd((volatile long*)&owner->_refCount, -1) == 1)
                    owner->DeleteThis();
            }
        }
    }

    long long* entry2 = 0;  // src: GUESS (medium) current bucket entry (second pass)
    unsigned long long entryEnd2 = 0;  // src: GUESS (medium) end of bucket storage (second pass)
    long long* entryStop2;  // src: GUESS (medium) end sentinel (second pass)
    Struct_1401ace20* bucket2 = ((Struct_1401ace20*)this->references.entries);  // src: GUESS (low)
    if (bucket2) {
        entryEnd2 = (unsigned long long)&((Struct_TESObjectCELL_references_entries_el*)bucket2)[(*(clib::BSTScatterTable*)&this->navMeshes).good];
        unsigned char skipFlag2 = 0;  // src: GUESS (low) set when a live entry is found
        entry2 = (long long*)bucket2;
        do {
            if ((unsigned long long)entry2 >= entryEnd2) break;
            if (*(long long*)&((Struct_1401ace20*)entry2)->next)
                skipFlag2 = 1;
            else
                entry2 += 2;
        } while (!skipFlag2);
    }
    entryStop2 = bucket2 ? (long long*)&((Struct_TESObjectCELL_references_entries_el*)bucket2)[(*(clib::BSTScatterTable*)&this->navMeshes).good] : 0;
    while (entry2 != entryStop2) {
        TESObjectREFR* entryObj2 = (TESObjectREFR*)(*entry2);  // src: GUESS (medium) ref-counted entry object
        if (entryObj2) _InterlockedIncrement((volatile long*)&entryObj2->_refCount);
        void* ref = entryObj2;  // src: GUESS (medium) owned reference for this iteration
        RefGuard g(&ref);
        if (entryObj2 && (long long)entryObj2 != TESObjectREFR_pPlayerRefr) {
            NiObject* nio = (NiObject*)TESObjectREFR_Get3D2(entryObj2);  // src: GUESS (medium) object behind entry
            if (nio) {
                BSFadeNode* fade = nio->AsFadeNode();  // src: GUESS (medium) fade node view
                if (fade) {
                    *(unsigned int*)&fade->currentFade = 0;
                    fade->flags &= ~0x4000u;
                }
            }
            TESObjectREFR_TrySet3D(ref, 0, 0);
        }
        do entry2 += 2;
        while ((unsigned long long)entry2 < entryEnd2 && !*(long long*)&((Struct_1401ace20*)entry2)->next);
    }

    _mm_lfence();
    if (lock->ownerThread == GetCurrentThreadId()) {
        if (lock->lockCount == 1) {
            lock->ownerThread = 0;
            _mm_mfence();
            _InterlockedCompareExchange((volatile long*)&lock->lockCount, 0, 1);
        } else {
            _InterlockedDecrement((volatile long*)&lock->lockCount);
        }
    }
}

// sub_1402c1f60  name: TESObjectCELL::AttachModels  // src: LE_MAP (?AttachModels@TESObjectCELL@@QAEX_N@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1402c1f60: under alloc tag 0x67, either (when sub_1401a2200 accepts the object) clears the per-entry state
// of every ref-counted entry in the table at self+0xb0 (count at +0x94) via sub_1402db5e0, or (otherwise) runs
// sub_1402d1fe0 over the table twice (pass index in pass 0/1, starting at 1 when the object is not flagged and
// the form at +0x128 lacks 0x40). The recursive lock at self+0x120 is taken around the table walks and released
// inline. Finally optionally calls sub_1402be9d0, sets byte +0x44 = 7 and calls sub_1402c1330(self, 0).
unsigned TESObjectCELL::AttachModels(char flag /* src: GUESS (medium) */) {
    SKD_FN(1402c1f60);
    unsigned prevTag = tls_memContext;  // src: GUESS (high) (saved TLS tag, restored on return)
    TagScope_1402c1f60 guard(0x67);
    NiNode* owner = this->Load3D();  // src: GUESS (low) (object returned by sub_1402bd4b0)
    if (TES_IsCellLoaded((long long)g_tes, this, 0)) {
        if (owner) {
            long long z = 0;
            NiAVObject_Update(owner, &z);
        }
        TESObjectCELL_UpdateReferences3DandProcess((char*)this);
        if (bEnableLandFade_Display) {
            TESObjectLAND* ctrl = this->cellLand;  // src: GUESS (low) (object at +0x70)
            if (ctrl)
                sub_1402ad3a0(ctrl, 0.0f);
        }
        volatile long* lockWord = (volatile long*)&this->spinLock;  // src: GUESS (medium) (recursive lock)
        BSRecursiveLock_Lock((unsigned*)lockWord, 0);
        char* tableBase = (char*)this->references.entries;  // src: GUESS (medium) (entry table)
        Struct_1402c1f60_cursor* cursor = 0;  // src: GUESS (medium) (current table entry)
        char* tableEnd = 0;  // src: GUESS (medium) (one past last entry)
        if (tableBase) {
            tableEnd = (char*)&((Struct_TESObjectCELL_references_entries_el*)tableBase)[(unsigned long long)(*(clib::BSTScatterTable*)&this->navMeshes).good];
            cursor = (Struct_1402c1f60_cursor*)tableBase;
            unsigned char found = 0;
            do {
                if ((char*)cursor >= tableEnd)
                    break;
                if (cursor->next)
                    found = 1;
                else
                    ++cursor;
            } while (!found);
        }
        if ((char*)cursor != tableEnd) {
            do {
                char* entry = *(char**)cursor;  // src: GUESS (medium) (ref-counted entry)
                if (entry)
                    _InterlockedIncrement((volatile long*)&((TESObjectREFR*)entry)->_refCount);
                BSFadeNode* record = (BSFadeNode*)sub_1402db5e0((char*)this, entry, 0);  // src: GUESS (medium) (per-entry state)
                if (record) {
                    *(unsigned int*)&record->currentFade = 0;
                    record->flags &= ~0x4000u;
                }
                dropRef(entry);
                do
                    ++cursor;
                while ((char*)cursor < tableEnd && !cursor->next);
            } while ((char*)cursor != tableEnd);
        }
        unlockRecursive(lockWord);
    } else {
        volatile long* lockWord = (volatile long*)&this->spinLock;  // src: GUESS (medium) (recursive lock)
        BSRecursiveLock_Lock((unsigned*)lockWord, 0);
        int probe = TES_GetCellPriority(g_tes, (char*)this, 0);  // src: GUESS (low) (result passed to pass context)
        int pass;  // src: GUESS (high) (pass index 0/1, see header comment)
        if ((*(char*)&this->cellFlags & 1) || !this->worldSpace || (((TESWorldSpace*)this->worldSpace)->flags & 0x40))
            pass = 0;
        else
            pass = 1;
        do {
            void* passCtx[3] = {&pass, &probe, ((char*)this)};  // src: GUESS (medium) (context for sub_1402d1fe0)
            char* tableBase = (char*)this->references.entries;  // src: GUESS (medium) (entry table)
            Struct_1402c1f60_cursor* cursor = 0;  // src: GUESS (medium) (current table entry)
            char* tableEnd = 0;  // src: GUESS (medium) (one past last entry)
            if (tableBase) {
                tableEnd = (char*)&((Struct_TESObjectCELL_references_entries_el*)tableBase)[(unsigned long long)(*(clib::BSTScatterTable*)&this->navMeshes).good];
                cursor = (Struct_1402c1f60_cursor*)tableBase;
                unsigned char found = 0;
                do {
                    if ((char*)cursor >= tableEnd)
                        break;
                    if (cursor->next)
                        found = 1;
                    else
                        ++cursor;
                } while (!found);
            }
            int status = 1;  // src: GUESS (low) (return code of sub_1402d1fe0)
            if ((char*)cursor != tableEnd) {
                do {
                    if (status != 1)
                        break;
                    char* entry = *(char**)cursor;  // src: GUESS (medium) (ref-counted entry)
                    if (entry)
                        _InterlockedIncrement((volatile long*)&((TESObjectREFR*)entry)->_refCount);
                    long long heldRef = (long long)entry;  // src: GUESS (low) (entry handed to callee)
                    status = TESObjectCELL_AttachReferenceModelInPass((int**)passCtx, &heldRef);
                    unsigned char found = 0;
                    Struct_1402c1f60_scan* scan = (Struct_1402c1f60_scan*)cursor;  // src: GUESS (low) (scan position)
                    do {
                        cursor = (Struct_1402c1f60_cursor*)((Struct_1402c1f60_scan_2*)scan)->nextEntry;
                        if ((char*)cursor >= tableEnd)
                            break;
                        if (scan->nextEntryLink)
                            found = 1;
                        scan = (Struct_1402c1f60_scan*)((Struct_1402c1f60_scan_2*)scan)->nextEntry;
                    } while (!found);
                } while ((char*)cursor != tableEnd);
            }
            pass = pass + 1;
        } while ((unsigned)pass < 2);
        unlockRecursive(lockWord);
    }
    if (flag)
        TESObjectCELL_SetupCellHfCollision((char*)this);
    this->cellState = 7;
    TESObjectCELL_SetWaterObjectsDisabled((char*)this, 0);
    return prevTag;  // src: GUESS (low)
}

// sub_1402c5890  name: TESObjectCELL::UnLoadAllTempData  // src: LE_MAP (?UnLoadAllTempData@TESObjectCELL@@QAEXXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1402c5890 -- scene/cell-like container shutdown: under the recursive lock, collects the
// child objects into a temp array, notifies and detaches them, drops the lock, releases the
// owned helper object and prunes a secondary list of weak-ref entries.
unsigned TESObjectCELL::UnLoadAllTempData() {
    SKD_FN(1402c5890);
    TagHold tag(0x6a);  // src: GUESS (high)
    if (((*(unsigned char*)&this->cellFlags) & 0x10) && !((this->formFlags >> 13) & 1)) {
        BGSLocation* location = this->GetLocation();  // src: GUESS (medium)
        if (location) location->UnloadLocation();
    }
    Struct_1402c5890_recursiveLock* recursiveLock = (Struct_1402c5890_recursiveLock*)&this->spinLock;  // src: GUESS (medium)
    BSRecursiveLock_Lock((unsigned*)recursiveLock, 0);
    bool wasTlsBitSet = (tls_threadSpecificFlags & 1) == 0;  // src: GUESS (medium)
    tls_threadSpecificFlags |= 1;
    this->RemoveObstaclesAndDoors();
    {
        ScopeGuard sg;  // src: GUESS (low)
        Arr arr;  // src: GUESS (medium)
        void* functor[2] = {&arr, ((char*)this)};  // src: GUESS (medium)
        sub_1402d00d0(this, functor);
        unsigned i = 0;  // src: GUESS (high)
        while (i < arr.size) {
            Actor* child = (Actor*)(arr.data[i]);  // src: GUESS (medium)
            child->TryUpdateActorLastSeenTime();
            pSaveLoadGame->UnloadForm(child, 0);
            if (!((((BGSSaveLoadGame*)pSaveLoadGame)->globalFlags >> 1) & 1) || (arr.st[0] = 8, !sub_140616de0(pSaveLoadGame, child, 8)) || !child->MoveToEditorLocation(this, 0)) {
                if ((long long)child != TESObjectREFR_pPlayerRefr)
                    g_pGarbageCollector->Add(child, 0);
            }
            ++i;
        }
    }
    if (wasTlsBitSet)
        tls_threadSpecificFlags &= ~1u;
    else
        tls_threadSpecificFlags |= 1;
    _mm_lfence();
    if (recursiveLock->ownerThread == GetCurrentThreadId()) {
        if (recursiveLock->lockCount == 1) {
            recursiveLock->ownerThread = 0;
            _mm_mfence();
            _InterlockedCompareExchange((volatile long*)&recursiveLock->lockCount, 0, 1);
        } else {
            _InterlockedDecrement((volatile long*)&recursiveLock->lockCount);
        }
    }

    TESObjectLAND* land = this->GetLand();  // src: GUESS (medium)
    if (land) {
        TESFile* landRef = (TESFile*)TESForm_GetFile(land, 0xffffffffll);  // src: GUESS (low)
        if ((!landRef || TESFile_GetMaster(landRef)) && !((*(unsigned char*)&this->cellFlags) & 1) && this->cellLand) {
            unsigned savedTag = *tag.slot;  // src: GUESS (medium)
            *tag.slot = 0x6c;
            TESObjectLAND* owned = this->cellLand;  // src: GUESS (medium)
            if (owned) ((PolymorphicObject*)owned)->DeletingDtor(1);
            this->cellLand = nullptr;
            *tag.slot = savedTag;
        }
    }

    Struct_1402c5890* refTable = (Struct_1402c5890*)(*(char**)&(*(clib::BSTScatterTable*)&this->navMeshes).pad00);  // src: GUESS (medium)
    if (refTable) {
        TagHold tag2(0x4c);  // src: GUESS (high)
        unsigned idx = 0;  // src: GUESS (medium)
        if (refTable->entryCount) {
            do {
                TESFile* refObj;  // src: GUESS (low)
                {
                    SP t;
                    refObj = (TESFile*)TESForm_GetFile(*NavMeshArray_GetNavMeshByIndex(refTable, &t.p, idx), 0xffffffffll);
                }
                if (!refObj || TESFile_GetMaster(refObj)) {
                    SP pinnedRef(0);  // src: GUESS (medium)
                    {
                        SP t;
                        Struct_1402c5890_entry* entry = (Struct_1402c5890_entry*)*(char**)NavMeshArray_GetNavMeshByIndex(refTable, &t.p, idx);  // src: GUESS (medium)
                        pinnedRef.p = (char*)entry;
                        if (entry) _InterlockedIncrement((volatile long*)&entry->refCount);
                    }
                    pSaveLoadGame->UnloadForm((TESObjectREFR*)pinnedRef.p, 0);
                    NavMeshArray_RemoveNavMeshByIndex(refTable, idx--);
                }
                ++idx;
            } while (idx < refTable->entryCount);
        }
    }
    this->cellFlags &= (unsigned short)0xffef;
    return 0;
}

// sub_1402c5d10  name: TESObjectCELL::SkipVisibleDistantFadeForLoadedCells  // src: FO4_PDB (?SkipVisibleDistantFadeForLoadedCells@TESObjectCELL@@SAXXZ, matched within its source file (tools: small pool), confidence: medium: score 11.9, gap 7.9)
// Resets the fade state of everything in the exterior cells that are loaded.
// static
void TESObjectCELL::ProcessExteriorCells() {
    SKD_FN(1402c5d10);
    for (unsigned i = 0; i < GetSetting_uExterior_Cell_Buffer_General(); ++i) {
        TESObjectCELL* cell = ((TES*)g_tes)->exteriorBuffer[i];
        if (!cell)
            continue;
        auto* loadedData = (LoadedCellData*)cell->loadedData;
        loadedData->unk178 = 0;
        loadedData->unk174 = 0;
        // Locked twice: by this function and by the walk through the references.
        ((void (*)(clib::BSSpinLock* lock, unsigned spins))BSRecursiveLock_Lock)(&cell->spinLock, 0);
        ((void (*)(clib::BSSpinLock* lock, unsigned spins))BSRecursiveLock_Lock)(&cell->spinLock, 0);
        ResetReferences(cell);
        spinlock::Unlock(&cell->spinLock);
        spinlock::Unlock(&cell->spinLock);
    }
}

// sub_1402bb9a0  name: TESObjectCELL::CheckOwnership  // src: FO4_PDB (TESObjectCELL::CheckOwnership, Diaphora partial match (Same rare MD Index, ratio 0.815), agrees with candidate rank 1)
// sub_1402bb9a0: type/ancestry relation check on (a1 self, a2 target, a3 min-level); returns bool
unsigned char TESObjectCELL::CheckOwnership(TESForm* apOwner /* name src: FO4_PDB */, int aiRank /* name src: FO4_PDB */) {
    SKD_FN(1402bb9a0);
    TESObjectCELL* apActorBase /* name src: FO4_PDB */ = this;
    unsigned char result = 0;  // src: GUESS (high)
    if (apOwner && apActorBase) {
        if ((char)apOwner->formType == 0x2b) {
            // target is a special form type; match self directly or via the player's root
            if ((char*)apOwner == (char*)apActorBase) {
                result = 1;
            } else if ((char*)apActorBase == (char*)g_pPlayer->data.objectReference) {
                TESNPC* playerRoot = (TESNPC*)Actor_GetActorBase((char*)g_pPlayer);  // src: GUESS (medium)
                // BGSRelationship::GetRelationshipLevelValue
                if (BGSRelationship_GetRelationshipFavorPointsValue(playerRoot, (TESNPC*)apOwner) > 0)
                    result = 1;
            }
        } else {
            TESFaction* candidate = (TESFaction*)apOwner;  // src: GUESS (medium)
            if ((char)apOwner->formType != 0xb)
                candidate = 0;
            if (candidate) {
                bool strict = (apActorBase->formID == 7);  // src: GUESS (low)
                // Actor::LookupFactionRank
                if ((int)(char)TESActorBaseData_GetFactionRank((char*)&apActorBase->grassCreateLock, (long long)candidate, strict) >= aiRank) {
                    result = 1;
                } else if ((char*)apActorBase == (char*)g_pPlayer->data.objectReference) {
                    // PlayerCharacter::GetOwnerFactionFriendshipValue
                    result = (PlayerCharacter_GetOwnerFactionFriendshipValue(g_pPlayer, (char*)candidate) > 0) ? 1 : result;
                }
            }
        }
    }
    return result;
}

// sub_1402be5e0  name: TESObjectCELL::GetOwnershipRank  // src: FO4_PDB (order: between 1402be530 and 1402be610; same size, bytes alike, no other candidate close; FO4 size 26, here 26)
// sub_1402be5e0 -- r = sub_140164600(p + 0x48); return r == -1 ? 0 : r.
int TESObjectCELL::GetOwnershipRank() {
    SKD_FN(1402be5e0);
    int r = ExtraDataList_GetRank(&this->extraList);
    if (r == -1)
        r = 0;
    return r;
}

// sub_1402be7c0  name: TESObjectCELL::GetHasLockList  // src: FO4_PDB (order: between 1402be610 and 1402be9b0; same size, bytes alike, no other candidate close; FO4 size 54, here 54)
// sub_1402be7c0: returns (obj+0x48 lookup non-null) && (type byte != 0x5B || sub_140320390(p) != 0)
char TESObjectCELL::GetHasLockList() {
    SKD_FN(1402be7c0);
    BGSListForm* lookupForm = ExtraDataList_GetLockList(&this->extraList);  // src: GUESS (medium) lookup result at this+0x48
    if (lookupForm)
        return lookupForm->formType != 0x5b || BGSListForm_QSizeOfArray((char*)lookupForm) != 0;  // 0x1A = formType byte
    return 0;
}

// sub_1402be8b0  name: TESObjectCELL::IsLastLockListActorLeaving  // src: LE_MAP (?IsLastLockListActorLeaving@TESObjectCELL@@QAE_NAAVActor@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1402be8b0: gate on sub_1402be800, look up object via sub_1404daf00, dispatch into sub_1402cec80, then release the held ref.
unsigned char TESObjectCELL::IsLastLockListActorLeaving(Actor* other /* src: GUESS (high) */) {
    SKD_FN(1402be8b0);
    bool gate_passed = ::TESObjectCELL_GetActorInLockList(this, other);  // src: GUESS (medium)
    unsigned char ret = gate_passed;  // src: GUESS (medium)
    if (gate_passed) {
        long long held_ref = 0;  // src: GUESS (medium)
        if (Pathing_GetPathingCell_daf00(Pathing_pInstance, this, (long long)&held_ref) && held_ref) {
            void* dispatch_args[4];  // src: GUESS (medium)
            dispatch_args[0] = this;
            dispatch_args[1] = other;
            dispatch_args[2] = &held_ref;
            dispatch_args[3] = &ret;
            void* arg_list[1];  // src: GUESS (medium)
            arg_list[0] = dispatch_args;
            sub_1402cec80((char*)SCATTER_BODY(&this->references), arg_list);
        }
        {
            RelGuard g = {(char*)held_ref};  // src: GUESS (low)
        }
        return ret;  // src: GUESS (low)
    }
    return gate_passed;  // src: GUESS (low)
}

// sub_1402bf160  name: TESObjectCELL::SetWaterHeight  // src: FO4_PDB (TESObjectCELL::SetWaterHeight, Diaphora partial match (Local affinity, ratio 0.852), agrees with candidate rank 1)
// sub_1402bf160: if !(flags&1) && obj->+0x128 && |sub_14030de80(obj->+0x128) - a2| < 0.001 -> store FLT_MAX at +0x78, else store a2; returns the proximity flag.
bool TESObjectCELL::SetWaterHeight(float afWaterHeight /* name src: FO4_PDB */) {
    SKD_FN(1402bf160);
    Struct_1402bf160_self* self /* src: GUESS (medium) */ = (Struct_1402bf160_self*)this;
    bool proximityHit;  // src: GUESS (medium)
    TESWorldSpace* target;  // src: GUESS (medium)
    if ((self->cellFlags & 1) == 0 && (target = (TESWorldSpace*)self->worldSpace) != 0) {
        float targetDist = TESWorldSpace_GetDefaultWaterHeight((char*)target);  // src: GUESS (medium)
        bool withinEpsilon;  // src: GUESS (medium)
        if (targetDist <= afWaterHeight)
            withinEpsilon = (afWaterHeight - targetDist) < 0.001f;
        else
            withinEpsilon = (targetDist - afWaterHeight) < 0.001f;
        proximityHit = withinEpsilon;
        if (proximityHit) {
            // Near match: store FLT_MAX as a sentinel.
            *(unsigned int*)&self->waterHeight = 0x7F7FFFFF;
            return proximityHit;  // src: GUESS (low)
        }
    }
    self->waterHeight = afWaterHeight;
    return proximityHit;  // src: GUESS (low)
}

// sub_1402bf310  name: TESObjectCELL::GetSkyRegion  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; TESObjectCELL::GetSkyRegion: gives the sky region from the extra data of an interior cell, null for others; the sky looks for the weather in it)
// sub_1402bf310: if bit 0 of +0x40 is set, forward to sub_14016f930 on the embedded object at +0x48, else 0.
TESRegion* TESObjectCELL::GetSkyRegion() {
    SKD_FN(1402bf310);
    if (*(char*)&this->cellFlags & 1)
        return (TESRegion*)ExtraDataList_GetSkyRegion(&this->extraList);
    return nullptr;
}

// sub_1402c32e0  name: TESObjectCELL::VisitEntries  // src: GUESS (confidence: medium) (iterates valid slots at +0xb0 with count +0x94, calls per-entry visitor under spin lock and TLS tag)
// Visits valid entries in the scatter table at +0xb0 (count at +0x94) with sub_1402d24c0 under TLS tag 0x63.
void TESObjectCELL::VisitEntries(u64* visitCtx /* src: GUESS (low) */) {
    SKD_FN(1402c32e0);
    TagScope_1402c32e0 tag(0x63);  // src: GUESS (medium)

    unsigned* spinLock = (unsigned*)&this->spinLock;  // src: GUESS (medium)
    ((void (*)(unsigned* lock /* src: GUESS (medium) */, unsigned spins /* src: GUESS (medium) */))BSRecursiveLock_Lock)(spinLock, 0);

    u64* iterCtx = visitCtx;  // src: GUESS (low)
    u64* cur = nullptr;  // src: GUESS (medium)
    u64* end = nullptr;  // src: GUESS (medium)
    u64* stop = nullptr;  // src: GUESS (medium)
    u64* table = (u64*)this->references.entries;  // src: GUESS (medium)

    if (table) {
        // Scan to the first slot whose second word is non-zero.
        end = table + 2ULL * (this->references.capacity);
        bool found = false;  // src: GUESS (medium)
        cur = table;
        do {
            if (cur >= end)
                break;
            if (cur[1] != 0)
                found = true;
            else
                cur += 2;
        } while (!found);
        stop = table + 2ULL * (this->references.capacity);
    }

    int status = 1;  // src: GUESS (medium)
    if (cur != stop) {
        do {
            if (status != 1)
                break;
            u64 obj = *cur;  // src: GUESS (medium)
            u64 ref = obj;  // src: GUESS (low)
            if (obj)
                _InterlockedIncrement((volatile long*)(obj + 0x28));
            ref = obj;
            status = sub_1402d24c0(&iterCtx, &ref);
            bool found = false;  // src: GUESS (medium)
            u64* next = cur;  // src: GUESS (medium)
            do {
                cur = next + 2;
                if (cur >= end)
                    break;
                if (cur[1] != 0)
                    found = true;
                next += 2;
            } while (!found);
        } while (cur != stop);
    }

    // Release the spin lock if this thread owns it.
    _mm_lfence();
    DWORD tid = GetCurrentThreadId();  // src: GUESS (high)
    if (spinLock[0] == tid) {
        if (spinLock[1] == 1) {
            spinLock[0] = 0;
            _mm_mfence();
            _InterlockedCompareExchange((volatile long*)(spinLock + 1), 0, 1);
        } else {
            _InterlockedDecrement((volatile long*)(spinLock + 1));
        }
    }
}

// sub_1402c85c0  name: TESObjectCELL::GetNorthRotation  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; TESObjectCELL::GetNorthRotation: gives the north rotation from the extra data of an interior, or from the loaded data of an exterior cell; the compass and the local map add it)
// sub_1402c85c0: bit 0 of +0x40 set -> forward to sub_14016e440 on the embedded object at +0x48; else the float
// at +0x348 of the object at +0x128.
float TESObjectCELL::GetNorthRotation() {
    SKD_FN(1402c85c0);
    // Byte at +0x40 (low byte of cellFlags); bit 0 selects the embedded extraList object.
    if (*(char*)&this->cellFlags & 1)
        return ExtraDataList_GetNorthRotation(&this->extraList);
    return ((Struct_TES_worldSpace*)(*(LOADED_CELL_DATA**)&this->worldSpace))->unk348;
}

// sub_1402cacc0  name: TESObjectCELL::CullChildrenOfMultibounds  // src: FO4_PDB (order: between 1402c9900 and 1402cc620; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 574, here 504)
// sub_1402cacc0: walks two-level child table of a1->+0x130, ref-counts each node and toggles flag bit 0 at +0xF4 via vfunc +0x380.
long long TESObjectCELL::CullChildrenOfMultibounds(char enable /* src: GUESS (high) */, int mode /* src: GUESS (medium) */) {
    SKD_FN(1402cacc0);
    Struct_1402cacc0_cur* cur = (Struct_1402cacc0_cur*)this->loadedData;  // src: GUESS (low)
    if (cur) {
        cur = (Struct_1402cacc0_cur*)cur->next;
        if (cur) {
            if (cur->childCount > 7) {
                cur = (Struct_1402cacc0_cur*)cur->children;
                Struct_1402cacc0_innerNode* childTable = (Struct_1402cacc0_innerNode*)cur->childTable;  // src: GUESS (low)
                if (childTable) {
                    unsigned outerIdx = 0;  // src: GUESS (low)
                    if (childTable->childCount) {
                        do {
                            Struct_1402cacc0_innerNode* innerNode = (Struct_1402cacc0_innerNode*)*(char**)((char*)childTable->children + 8 * outerIdx);  // src: GUESS (low)
                            if (innerNode) {
                                for (unsigned i = 0; i < innerNode->childCount; ++i) {  // src: GUESS (low)
                                    TESObjectREFR* leaf = (TESObjectREFR*)*(char**)((char*)innerNode->children + 8 * i);  // src: GUESS (low)
                                    if (leaf) {
                                        TESObjectREFR* refr = (TESObjectREFR*)TESObjectREFR_FindReferenceFor3D(leaf);  // src: GUESS (medium)
                                        RefGuard_1402cacc0 guard((char*)refr);  // src: GUESS (medium)
                                        if (refr) {
                                            _InterlockedIncrement((volatile long*)&refr->_refCount);
                                            if (mode) {
                                                if (mode == 4) {
                                                    char* base = (char*)refr->data.objectReference;  // src: GUESS (medium)
                                                    if (base[0x1A] != 0x1F && (!base || !((TESObject*)base)->IsMarker()) && !ExtraDataList_GetPrimitive(&refr->extraList) && base != (char*)pPlaneMarker) {
                                                        NiAVObject* node3D = refr->Get3D2();  // src: GUESS (medium)
                                                        if (enable)
                                                            node3D->flags |= 1u;
                                                        else
                                                            node3D->flags &= 0xfffffffeu;
                                                    }
                                                }
                                            } else {
                                                TESObjectREFR* actor = 0;  // src: GUESS (medium)
                                                if (refr->formType == FormType::kActorCharacter)
                                                    actor = refr;
                                                if (actor) {
                                                    Struct_1402cacc0_node3D* node3DVirt = (Struct_1402cacc0_node3D*)((void* (*)(void*))(*(const TESObjectREFR_vtbl**)refr)->Get3D2)(refr);  // src: GUESS (medium)
                                                    if (enable)
                                                        node3DVirt->nodeFlags |= 1u;
                                                    else
                                                        node3DVirt->nodeFlags &= 0xfffffffeu;
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            ++outerIdx;
                            cur = (Struct_1402cacc0_cur*)(uintptr_t)childTable->childCount;
                        } while (outerIdx < (unsigned)(uintptr_t)cur);
                    }
                }
            }
        }
    }
    return (long long)cur;
}

// sub_1402cb2a0  name: TESObjectCELL::LoadGrassData  // src: LE_MAP (?LoadGrassData@TESObjectCELL@@QAE_NXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1402cb2a0: acquire lock at this+0x60, query flag idx 0xB2 at this+0x48, release lock, return flag.
bool TESObjectCELL::HasGrassFlag() {
    SKD_FN(1402cb2a0);
    unsigned* lock = &this->extraList._lock._writerThread;  // src: GUESS (high) (lock at this+0x60 per name comment)
    BSReadWriteLock_LockForRead(lock);
    LockRelease guard;  // src: GUESS (medium) (RAII unlock on return)
    guard.p = lock;
    bool flag = BaseExtraList_HasExtra((char*)&this->extraList, 0xB2);  // src: GUESS (medium) (flag query result)
    return flag;  // src: GUESS (low)
}

// sub_1402cb680  name: TESObjectCELL::GetGrassData  // src: LE_MAP (?GetGrassData@TESObjectCELL@@QAEPAUCellGrassData@@PAVBSInstanceTriShape@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1402cb680: search array at self+0x48 for entry whose +0x10 field equals key; return it or null.
char* TESObjectCELL::GetGrassData(BSMultiStreamInstanceTriShape* key /* src: GUESS (high) */) {
    SKD_FN(1402cb680);
    // extraList (0x48) is the ExtraDataList that holds the cell's grass data
    CellGrassArray* container = ExtraDataList_GetGrassHandleArray((char*)&this->extraList, 0);  // src: GUESS (medium)
    if (!container)
        return 0;
    unsigned count = container->capacity;  // src: GUESS (medium)
    unsigned index = 0;  // src: GUESS (high)
    if (!count)
        return 0;
    Struct_1402cb680_entry** items = (Struct_1402cb680_entry**)container->data;  // src: GUESS (medium)
    do {
        Struct_1402cb680_entry* entry = items[index];  // src: GUESS (medium)
        if (entry->grassShape == key)
            return (char*)entry;  // src: GUESS (low)
        index++;
    } while (index < count);
    return 0;
}

// sub_1402d7730  name: TESObjectCELL::AddReference  // src: FO4_PDB (?AddReference@TESObjectCELL@@QEAAXV?$BSPointerHandle@VTESObjectREFR@@V?$BSUntypedPointerHandle@$0BF@$04@@@@_N@Z, matched within its source file (tools: small pool), confidence: medium: score 20.3, gap 14.0)
int TESObjectCELL::AddReference(unsigned* handle /* src: GUESS (medium) */, unsigned char mode /* src: GUESS (low) */) {
    SKD_FN(1402d7730);
    TESObjectREFR* resolved = 0;  // src: GUESS (medium) object returned by handle lookup [retyped resolved -> TESObjectREFR: GUESS (confidence: medium), read off the code]
    // sub_14017ebe0 is BSPointerHandle::GetAndInvalidate
    bool ok = BSPointerHandleManagerInterface_GetSmartPointer(handle, (char**)&resolved);  // src: GUESS (low)
    char* held = (char*)resolved;  // src: GUESS (medium) copy kept for the release guard
    RefRel guard = {held};  // src: GUESS (low)
    // sub_1402d6f80 is TESObjectCELL::AddReference; dispatch only when the object at +0x40 is set
    if (resolved && resolved->data.objectReference)
        this->AddReference(resolved, mode);
    return (char)ok;
}

// sub_1402d9a90  name: TESObjectCELL::AddSkyActorRef  // src: LE_MAP (?AddSkyActorRef@TESObjectCELL@@QAEXPAVActor@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1402d9a90 -- under allocation-tag scope 0x6a: if this->+0x130 and `key` are non-null, resolve
// key via sub_1402f60c0(key, &tmp) and pass it to sub_1402db830(this->+0x130 + 0x148, resolved).
void TESObjectCELL::AddSkyActorRef(TESObjectREFR* key) {
    SKD_FN(1402d9a90);
    TagScope_1402d9a90 tag(0x6a);  // restores the previous allocation tag on scope exit
    if (this->loadedData != nullptr && key != 0) {
        char keyOut[8];  // src: GUESS (medium) scratch buffer passed as out-param to sub_1402f60c0
        Opaque_1402d9a90_resolved* resolved = (Opaque_1402d9a90_resolved*)key->GetHandle((unsigned*)keyOut);  // src: GUESS (medium) result of key resolution
        BSTArray_int_PushBackUnique((char*)&this->loadedData->skyActors, resolved);
    }
}

// sub_1402da010  name: TESObjectCELL::RemoveWaterRef  // src: LE_MAP (?RemoveWaterRef@TESObjectCELL@@QAEXV?$BSPointerHandle@VTESObjectREFR@@V?$BSUntypedPointerHandle@$0BA@$09@@@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
void TESObjectCELL::RemoveWaterRef(int* key /* src: GUESS (high) */) {
    SKD_FN(1402da010);
    ModuleTlsBlock* tlsBlock = (ModuleTlsBlock*)*(char**)(__readgsqword(0x58) + (unsigned long long)g_tls_index * 8);  // src: GUESS (low)
    TagScope_1402da010 tagScope((unsigned*)&tlsBlock->memContext);  // src: GUESS (medium)
    Struct_1402da010_subObject* subObject = (Struct_1402da010_subObject*)(*(BGSLightingTemplate**)&this->loadedData);  // src: GUESS (low)
    if (subObject) {
        LNode* idListHead = (LNode*)&subObject->waterRefs;  // src: GUESS (medium)
        int keyValue = *key;  // src: GUESS (medium)
        if (keyValue) {
            LNode* secondNode = idListHead->next;  // src: GUESS (high)
            if (secondNode || idListHead->key) {
                LNode* node = idListHead;  // src: GUESS (medium)
                LNode* prevNode = idListHead;  // src: GUESS (medium)
                while (node->key != keyValue) {
                    prevNode = node;
                    node = node->next;
                    if (!node) return;
                }
                if (node == idListHead) {
                    if (!secondNode) {
                        idListHead->key = 0;
                        return;
                    }
                    idListHead->next = secondNode->next;
                    idListHead->key = secondNode->key;
                    secondNode->next = 0;
                    node = secondNode;
                } else {
                    prevNode->next = node->next;
                    node->next = 0;
                }
                BSSimpleList_delete_dc830(node, 1);
            }
        }
    }
}

// sub_1402dae30  name: TESObjectCELL::ProcessEntries  // src: GUESS (confidence: low) (locks self, walks the bucket array at +0xB0 skipping empty buckets, passes each refcounted object to)
// sub_1402dae30: iterates scatter table entries at +0x90 and passes each to sub_140296650
unsigned TESObjectCELL::ProcessEntries() {
    SKD_FN(1402dae30);
    TESObjectCELL_Lock((char*)this);
    Entry* scanEnd = nullptr;  // src: GUESS (medium) end of the bucket range used for the loop bound
    Entry* cursor = nullptr;  // src: GUESS (medium) current bucket being scanned
    Entry* bucketsEnd = nullptr;  // src: GUESS (medium) buckets + count at +0x94
    Entry* bucketBegin = (Entry*)(*(TESForm**)&this->references.entries);  // src: GUESS (medium) bucket array at +0xB0
    if (bucketBegin) {
        bucketsEnd = bucketBegin + (*(clib::BSTScatterTable*)&this->navMeshes).good;
        bool found = false;  // src: GUESS (high) set once a non-empty bucket is found
        cursor = bucketBegin;
        do {
            if (cursor >= bucketsEnd)
                break;
            if (cursor->next)
                found = true;
            else
                ++cursor;
        } while (!found);
        if (bucketBegin)
            scanEnd = bucketBegin + (*(clib::BSTScatterTable*)&this->navMeshes).good;
    }
    if (cursor != scanEnd) {
        char* held;  // src: GUESS (medium) entry object kept alive during the call
        RefGuard_1402dae30 guard{&held};  // src: GUESS (medium) releases held on scope exit
        do {
            Struct_1402dae30_entryObj* entryObj = (Struct_1402dae30_entryObj*)cursor->val;  // src: GUESS (medium) object held by the current bucket
            held = (char*)entryObj;
            if (entryObj)
                _InterlockedIncrement((volatile long*)&entryObj->refCount);
            held = (char*)entryObj;
            if (entryObj) {
                BGSLoadedReferenceCollection_AddReference(pLoadedReferenceCollection, (char*)entryObj);
                entryObj = (Struct_1402dae30_entryObj*)held;
            }
            if (entryObj) {
                NiRefObject* base = (NiRefObject*)&entryObj->handleRef;  // src: GUESS (medium) refcount block inside the object
                if (((_InterlockedExchangeAdd((volatile long*)&base->_refCount, -1) - 1) & 0x3FF) == 0) {
                    base->DeleteThis();
                }
            }
            do {
                ++cursor;
            } while (cursor < bucketsEnd && !cursor->next);
        } while (cursor != scanEnd);
    }
    return BSRecursiveLock_Unlock_cbef0(this);
}

// sub_1402db4f0  name: TESObjectCELL::RefreshAllEntries  // src: GUESS (confidence: low) (locks self, walks table at +0xB0 up to count at +0x94, bumps and drops refcounts on each live entry)
// sub_1402db4f0: iterates scatter table under lock, touching each entry's refcount
unsigned TESObjectCELL::RefreshAllEntries() {
    SKD_FN(1402db4f0);
    Entry_1402db4f0* end = nullptr;
    unsigned int res = 0;
    TESObjectCELL_Lock((char*)this);

    Entry_1402db4f0* cur = nullptr;
    Entry_1402db4f0* stop = nullptr;
    Entry_1402db4f0* table = (Entry_1402db4f0*)(*(TESForm**)&this->references.entries);
    if (table) {
        stop = table + (*(clib::BSTScatterTable*)&this->navMeshes).good;
        bool found = false;
        cur = table;
        do {
            if (cur >= stop)
                break;
            if (cur->next)
                found = true;
            else
                ++cur;
        } while (!found);
        if (table)
            end = table + (*(clib::BSTScatterTable*)&this->navMeshes).good;
    }

    while (cur != end) {
        {
            NiPointer ptr(cur->val);
        }
        do {
            ++cur;
        } while (cur < stop && !cur->next);
    }

    BSRecursiveLock_Unlock_cbef0(this);
    return res;
}

// sub_1402c4690  name: TESObjectCELL::GetScaleBasedOnLocation  // src: LE_MAP (?GetScaleBasedOnLocation@TESObjectCELL@@QAEMPAVTESRegionPoint@@W4REGION_DATA_ID@@PAVTESRegionObjectBase@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// locals: src: GUESS (confidence: medium) (named from their use)
// Reconstruct sub_1402c4690 (evaluate polygon/region influence factor across linked entries)
float TESObjectCELL::GetScaleBasedOnLocation(float* position /* src: GUESS (medium) */, int regionKey /* src: GUESS (medium) */, TESRegionGrassObject* regionGrassObject) {
    SKD_FN(1402c4690);
    Struct_1402c4690_v9* regionList;
    {
        TagScope_1402c4690 tag(0x65);
        if ((*(unsigned char*)&this->cellFlags & 1) != 0) {
            regionList = nullptr;
        } else {
            regionList = (Struct_1402c4690_v9*)ExtraDataList_GetRegionList(&this->extraList);
            if (!regionList) {
                regionList = (Struct_1402c4690_v9*)(new AllocObj());
                ExtraDataList_SetRegionList(&this->extraList, (long long)regionList);
            }
        }
    }

    EntryList* next = regionList ? (EntryList*)&regionList->_listHead : nullptr;
    if ((*(unsigned char*)&this->cellFlags & 1) != 0 || !next)
        return 0.0f;

    int priority = -1;
    unsigned int fltMaxBits = 0x7F7FFFFF;
    float fltMax = *(float*)&fltMaxBits;
    float influence = fltMax;
    float zero = 0.0f;
    float one = 1.0f;

    do {
        Entry_1402c4690* entry = next->entry;
        if (!entry)
            break;
        if (((unsigned char)(entry->flags >> 5) & 1) != 0)
            goto next_item;

        {
            float curZero = zero;
            TESRegionData* regionDataList = TESRegionDataList_Find(entry->field20, regionKey);
            if (!regionDataList)
                goto next_item;
            if (!regionDataList->IsLoaded())
                goto next_item;

            if (regionDataList->dataHeader.flags) {
                if ((int)regionDataList->dataHeader.priority <= priority)
                    goto next_item;
            } else {
                if (priority >= 0)
                    goto next_item;
            }

            PolyList* polyList = next->entry->polyList;
            if (!polyList)
                goto next_item;

            do {
                PolyNode* node = polyList->node;
                if (!node)
                    break;
                if (curZero > zero)
                    goto check_cond;
                unsigned int u = TESRegionPointList_GetDistanceInsideAtMax((char*)node);
                float insideDistance = (float)(int64_t)(uint64_t)u;
                float polygonEdgeFalloff = TESRegionPointList_GetScaleBasedOnLocation(node, position, insideDistance);
                polyList = polyList->next;
                curZero = maxss(minss(polygonEdgeFalloff, one), curZero);
            } while (polyList);

            if (curZero <= zero)
                goto next_item;

        check_cond:
            if (regionDataList->dataHeader.flags) {
                influence = fltMax;
                priority = regionDataList->dataHeader.priority;
            }

            bool ok;
            if (((unsigned int (*)(void*))(*(TESRegionData_vtbl**)regionDataList)->GetType)(regionDataList) == 2 &&
                regionGrassObject &&
                ((void* (*)(void*))(*(TESRegionGrassObject_vtbl**)regionGrassObject)->GetObjectA)(regionGrassObject) &&
                ((unsigned int (*)(void*))(*(TESRegionGrassObject_vtbl**)regionGrassObject)->GetID)(regionGrassObject) == 0) {
                void* mgr = g_pTESDataHandler->regionDataManager;
                void* objectsData = ((TESRegionDataManager*)mgr)->AsRegionDataObjects(regionDataList);
                Opaque_1402c4690_v23* objectList = (Opaque_1402c4690_v23*)(*(char* (**)(void*))(*(char**)objectsData + 0x50))(objectsData);
                ok = TESRegionObjectList_IsInListTOL((char*)objectList, regionGrassObject, 1, 0) != 0;
            } else if (((unsigned int (*)(void*))(*(TESRegionData_vtbl**)regionDataList)->GetType)(regionDataList) == 6 &&
                       regionGrassObject &&
                       ((void* (*)(void*))(*(TESRegionGrassObject_vtbl**)regionGrassObject)->GetObjectA)(regionGrassObject) &&
                       ((unsigned int (*)(void*))(*(TESRegionGrassObject_vtbl**)regionGrassObject)->GetID)(regionGrassObject) == 1) {
                void* mgr = g_pTESDataHandler->regionDataManager;
                void* grassData = ((TESRegionDataManager*)mgr)->AsRegionDataGrass(regionDataList);
                int unk14;
                if (((void* (*)(void*))(*(TESRegionGrassObject_vtbl**)regionGrassObject)->GetParentTexture)(regionGrassObject)) {
                    Struct_1402c4690_p* p = (Struct_1402c4690_p*)((char* (*)(void*))(*(TESRegionGrassObject_vtbl**)regionGrassObject)->GetParentTexture)(regionGrassObject);
                    unk14 = p->objectId;
                } else {
                    unk14 = -1;
                }
                Struct_1402c4690_p* baseObject = (Struct_1402c4690_p*)((char* (*)(void*))(*(TESRegionGrassObject_vtbl**)regionGrassObject)->GetObjectA)(regionGrassObject);
                int objectId = baseObject->objectId;
                TESRegionGrassObjectList* entryListNode = (TESRegionGrassObjectList*)((*(void* (**)(void*))(*(char**)grassData + 0x48))(grassData));
                ok = TESRegionGrassObjectList_Find(entryListNode, objectId, unk14) != 0;
            } else {
                ok = true;
            }

            if (ok) {
                while (polyList) {
                    PolyNode* node = polyList->node;
                    if (!node)
                        break;
                    unsigned int u = TESRegionPointList_GetDistanceInsideAtMax((char*)node);
                    float radius = (float)(int64_t)(uint64_t)u;
                    float polygonEdgeFalloff = TESRegionPointList_GetScaleBasedOnLocation(node, position, radius);
                    polyList = polyList->next;
                    curZero = maxss(minss(polygonEdgeFalloff, one), curZero);
                }
                influence = minss(curZero, influence);
            }
        }

    next_item:
        next = next->next;
    } while (next);

    influence = maxss(influence, zero);
    if (influence > one)
        influence = zero;
    return influence;
}

// sub_140294230  name: TESObjectCELL::GetWorldSpace  // src: GUESS (confidence: medium) (returns a TESWorldSpace pointer from a cell field, null when a cell flag bit is set)
// Returns *(uint64_t*)(a1 + 0x128) if bit 0 of *(uint8_t*)(a1 + 0x40) is clear, else 0.
TESWorldSpace* TESObjectCELL::GetWorldSpace() {
    SKD_FN(140294230);
    // Byte test on cellFlags' low byte (bit 0); kept as a byte read to preserve codegen.
    if ((*(const char*)&this->cellFlags & 1) != 0)
        return nullptr;
    return (TESWorldSpace*)(*(LOADED_CELL_DATA**)&this->worldSpace);
}

// sub_1402b9650  name: TESObjectCELL::GetGroupBlockKey  // src: FO4_PDB (TESObjectCELL::GetGroupBlockKey, confidence: high; stands at the same place in 1 paired function; 6 neighbours of the same source file paired; size 0.57; callees same 0, other 1)
// sub_1402b9650 -- TESObjectCELL grid-bucket key, coarse level (vtbl-called from the cell-group matcher).
// Interior cells (flag bit0 of +0x40): (formID & 0xFFFFFF) % 10.  Exterior cells: the packed
// (gridX >> 5, gridY >> 5) pair from the CellData block at +0x68 (hi16 = X, lo16 = Y).
unsigned TESObjectCELL::GetGridBucketKey() {
    SKD_FN(1402b9650);
    // byte load of the low flags byte; interior bit is bit0
    if (!(((char*)this)[0x40] & 1)) {
        int* gridData = (int*)(*(TESObjectLAND**)&this->cellData);  // src: GUESS (medium) (int pair read from the +0x68 block)
        int x, y;  // src: GUESS (medium) (grid cell coordinates)
        if (gridData) {
            x = gridData[0];
            y = gridData[1];
        } else {
            x = 0;
            y = 0;
        }
        // pack as hi16 = X>>5, lo16 = Y>>5
        return (unsigned short)(y >> 5) | (unsigned)((short)(x >> 5) << 16);
    }
    return (this->formID & 0xFFFFFFu) % 10u;
}

// sub_1402bbc00  name: TESObjectCELL::GetLand  // src: GUESS (confidence: medium) (returns cellLand field only when interior flag bit0 is clear, else null)
// sub_1402bbc00 -- TESObjectCELL: exterior-only data block (+0x68); null for interior cells (flag bit0 set).
TESObjectLAND* TESObjectCELL::GetLand_1402bbc00() {
    SKD_FN(1402bbc00);
    // Byte-wide read of the low flags byte at 0x40 (cellFlags' low half); bit0 marks an interior cell.
    if (*(char*)&this->cellFlags & 1)
        return nullptr;
    return *(TESObjectLAND**)&this->cellData;
}

// sub_1402bbc20  name: TESObjectCELL::GetLandscape  // src: GUESS (confidence: medium) (returns cellLand only when a flag bit at +0x40 is set; called from TESObjectCELL::Load)
// sub_1402bbc20 -- TESObjectCELL: interior-only data block (+0x68); null for exterior cells.
TESObjectLAND* TESObjectCELL::GetLandscape() {
    SKD_FN(1402bbc20);
    if (!(((char*)this)[0x40] & 1))
        return nullptr;
    return *(TESObjectLAND**)&this->cellData;
}

// sub_1402bcd60  name: TESObjectCELL::GetNavMeshArray  // src: GUESS (confidence: high) (pointer at +0x80, used as the cell's navmesh array; stands in front of TESObjectCELL::SetNavMeshArray)
NavMeshArray* TESObjectCELL::GetNavMeshArray() {
    SKD_FN(1402bcd60);
    return this->navMeshes;
}

// sub_1402c97e0  name: TESObjectCELL::AcquireLightingTemplateRef  // src: GUESS (confidence: medium) (reads cell pointer at +0x130, interlocked-increments its +0x16C counter, returns the pointer; acquir)
// sub_1402c97e0 -- TESObjectCELL: atomically bump the counter at +0x16C of the block at +0x130.
LOADED_CELL_DATA* TESObjectCELL::AcquireLightingTemplateRef() {
    SKD_FN(1402c97e0);
    LOADED_CELL_DATA* lightingTemplate = this->loadedData;
    _InterlockedIncrement((volatile long*)&lightingTemplate->criticalQueuedRefCount);
    return lightingTemplate;
}

// sub_1402be5d0  name: TESObjectCELL::GetOwnershipGlobal  // src: FO4_PDB (TESObjectCELL::GetOwnershipGlobal; confidence: medium; stands at the same place in 1 paired function; size 1.0)
void* TESObjectCELL::GetOwnershipGlobal() {
    SKD_FN(1402be5d0);
    char* a = (char*)this;
    return ExtraDataList_GetGlobal(a + 0x48);
}

// sub_1402be600  name: TESObjectCELL::GetDetachTime  // src: FO4_PDB (TESObjectCELL::GetDetachTime; confidence: high; stands at the same place in 3 paired functions; size 1.0)
unsigned int TESObjectCELL::GetDetachTime() {
    SKD_FN(1402be600);
    char* a = (char*)this;
    return ExtraDataList_GetDetachTime(a + 0x48);
}

// sub_1402bf550  name: TESObjectCELL::SetInterior  // src: FO4_PDB (TESObjectCELL::SetInterior; confidence: high; stands at the same place in 3 paired functions; size 1.29)
// locals: src: GUESS (confidence: medium) (named from their use)
unsigned short TESObjectCELL::SetInterior(char* b) {
    SKD_FN(1402bf550);
    char* a = (char*)this;
    unsigned short flags = *(unsigned short*)(a + 0x40);
    *(unsigned short*)(a + 0x40) = (((unsigned char)(unsigned long long)(b) == 0) ? (unsigned short)((unsigned short)((unsigned int)((unsigned short)((unsigned int)(flags)))) & (unsigned short)(0xfffeu)) : (unsigned short)((unsigned short)((unsigned int)(flags)) | 0x1u));
    return (unsigned short)((unsigned short)((unsigned int)((unsigned short)((unsigned int)(flags)))) & (unsigned short)(0xfffeu));
}

// sub_1402c39b0  name: TESObjectCELL::SetWorldSpace  // src: FO4_PDB (TESObjectCELL::SetWorldSpace; confidence: medium; stands at the same place in 1 paired function; size 1.0)
// locals: src: GUESS (confidence: medium) (named from their use)
void TESObjectCELL::SetWorldSpace(char* b) {
    SKD_FN(1402c39b0);
    char* a = (char*)this;
    unsigned char flags = *(unsigned char*)(a + 0x40);
    if ((flags & 0x1u) != 0) {
        return;
    }
    *(char**)(a + 0x128) = b;
    return;
}

// sub_1402c5c70  name: TESObjectCELL::SetHasTempData  // src: FO4_PDB (TESObjectCELL::SetHasTempData; confidence: medium; stands at the same place in 1 paired function; size 1.29)
// locals: src: GUESS (confidence: medium) (named from their use)
unsigned short TESObjectCELL::SetHasTempData(char* b) {
    SKD_FN(1402c5c70);
    char* a = (char*)this;
    unsigned short flags = *(unsigned short*)(a + 0x40);
    *(unsigned short*)(a + 0x40) = (((unsigned char)(unsigned long long)(b) == 0) ? (unsigned short)((unsigned short)((unsigned int)((unsigned short)((unsigned int)(flags)))) & (unsigned short)(0xffefu)) : (unsigned short)((unsigned short)((unsigned int)(flags)) | 0x10u));
    return (unsigned short)((unsigned short)((unsigned int)((unsigned short)((unsigned int)(flags)))) & (unsigned short)(0xffefu));
}
