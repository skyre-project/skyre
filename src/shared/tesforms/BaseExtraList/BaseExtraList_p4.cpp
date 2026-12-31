// BaseExtraList: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BaseExtraList.h
// Part 4: methods whose helper headers / declarations cannot share a translation unit with BaseExtraList.cpp.
#include "types/NiRefObject.h"
#include "polymorphic_object.h"
#include "types/ExtraPresenceBits.h"
#include "types/ExtraDataList.h"
#include "types/BSExtraData.h"
#include "types/BGSKeyword.h"
#include "types/TESObjectREFR.h"
#include "types/BaseExtraList.h"
#include "mem_tag_ref_rwlock_spin_assign.h"
#include "types/SeenData.h"
#include <windows.h>
#include "types/ActorCause.h"
#include "types/ExtraActorCause.h"
#include <string.h>
#include "skd_ints.h"
#include "types/ExtraActivateRef.h"
#include "types/TESForm.h"
#include "types/ExtraStartingPosition.h"
#include "types/BGSLocation.h"
#include "types/BSMultiBound.h"
#include "types/ExtraMultiBound.h"
#include "types/BSPortal.h"
#include "global_names.h"  // global names

namespace {
// Struct_14017e840_cache_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14017e840_cache_h {
    unsigned char _pad_0[0x20];
    unsigned char cachedEntries[0x8];  // 20  src: GUESS (medium)
};
}

namespace {
// Struct_14017e840_cache_b: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_14017e840_cache_b {
    unsigned char _pad_0[0x20];
    unsigned char cachedEntries[0x8];  // 20  src: GUESS (medium)
};
}

namespace {
// Struct_140167990_it: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140167990_it {
    unsigned char _pad_0[0x8];
    long long linkedRef;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140167cf0_dst_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140167cf0_dst_el {
    unsigned char _pad_0[0x8];
    unsigned int childHandle;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];          // 0C
};
}

namespace {
// Struct_140169170_base: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140169170_base {
    void* unk00;                        // 00
    int unk08;                          // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140169170_base) == 0x10, "Struct_140169170_base layout");
}

namespace {
// Struct_14016e5c0_holder: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14016e5c0_holder {
    unsigned char _pad_0[0x10];
    void* seenValue;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_14016e5c0_holder) == 0x18, "Struct_14016e5c0_holder layout");
}

namespace {
// Struct_14016e710_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14016e710_this {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0x8];  // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14016e710_this) == 0x20, "Struct_14016e710_this layout");
}

namespace {
// Struct_14017f8b0_tls_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14017f8b0_tls_2 {
    unsigned char _pad_0[0x20];
    unsigned char cachedEntries[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14017f8b0_tls_2) == 0x28, "Struct_14017f8b0_tls_2 layout");
}

namespace {
// Struct_140169170_holder: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140169170_holder {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
};
static_assert(sizeof(Struct_140169170_holder) == 0x14, "Struct_140169170_holder layout");
}

namespace {
struct Struct_14016e5c0_vt;
}

namespace {
// Struct_14016e5c0_old: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14016e5c0_old {
    Struct_14016e5c0_vt* unk00;  // 00
};
static_assert(sizeof(Struct_14016e5c0_old) == 0x8, "Struct_14016e5c0_old layout");
}

namespace {
// Struct_14016e5c0_vt: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14016e5c0_vt {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_14016e5c0_vt) == 0x8, "Struct_14016e5c0_vt layout");
}

namespace {
// Struct_14017f8b0_pb: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14017f8b0_pb {
    unsigned char presenceBits;  // 00  src: GUESS (medium)
    unsigned char _pad_1[0x7];
};
static_assert(sizeof(Struct_14017f8b0_pb) == 0x8, "Struct_14017f8b0_pb layout");
}

namespace {
// Struct_14017f8b0_tls: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14017f8b0_tls {
    unsigned char _pad_0[0x10];
    int cacheEpoch;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    long long cachedList;  // 18  src: GUESS (medium)
    unsigned char _pad_20[0x748];
    unsigned int memContext;  // 768  // src: LE_MAP (etMemContextS)
    unsigned char _pad_76C[0x4];
};
static_assert(sizeof(Struct_14017f8b0_tls) == 0x770, "Struct_14017f8b0_tls layout");
}
namespace {
// Struct_140167450_holder: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140167450_holder {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
    unsigned char _pad_14[0x4];
    long long unk18;  // 18
    unsigned char _pad_20[0x8];
    int unk28;  // 28
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_140167450_holder) == 0x30, "Struct_140167450_holder layout");
}
namespace {
// Struct_140167450_holder2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140167450_holder2 {
    unsigned char _pad_0[0x10];
    long long unk10;  // 10
    unsigned char _pad_18[0x8];
    unsigned int unk20;  // 20
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_140167450_holder2) == 0x28, "Struct_140167450_holder2 layout");
}
extern "C" void BSReadWriteLock_LockForRead(void*);  // 140ce3250
extern "C" void BSReadWriteLock_UnlockForRead(void*);  // 140ce3510
extern "C" long long* TESForm_GetFormByNumericID(unsigned int);  // 1401e5860
extern "C" char DAT_1417e9a38[];
extern "C" void BSPointerHandleManagerInterface_GetSmartPointer(void*, long long*);  // 14017ebe0
extern "C" void ExtraDataList_Add(void*, BSExtraData*);  // 14017e0e0
struct ExtraOpenCloseActivateRef : MMObj {
    void* vtbl;
    void* f8;
    int f10;
    ExtraOpenCloseActivateRef() {
        f8 = 0;
        vtbl = &ExtraOpenCloseActivateRef_vftable;
        f10 = 0;
    }
};
extern "C" char DAT_1417e5f80[];
// ExtraDataList::Add
struct ExtraSeenData : MMObj {
    void* vtbl;
    void* f8;
    long long f10;
    ExtraSeenData() {
        f8 = 0;
        vtbl = &ExtraSeenData_vftable;
        f10 = 0;
    }
};
extern "C" unsigned* TESObjectREFR_GetHandle_f60c0(TESObjectREFR* src, unsigned* out);  // 1402f60c0
extern "C" unsigned char ExtraScriptedAnimDependence_RemoveScriptedDependentManager(void* a, void* b);  // 14018d170
extern "C" char DAT_1417ea378[];
extern "C" void ActorCause_DecRefCount(long long);  // 140441f30
// release old cause
// Swaps the cause ref in *slot; addrefs the new one, releases the old one.
static inline void assignCause(long long* slot /* src: GUESS (medium) */, long long cause /* src: GUESS (medium) */) {
    long long old = *slot;  // src: GUESS (medium)
    if (old != cause) {
        _InterlockedExchangeAdd((long*)(cause + 0x14), 1);
        *slot = cause;
        if (old != 0) ActorCause_DecRefCount(old);
    }
}
namespace {
// Struct_14017e840_cache: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14017e840_cache {
    unsigned char _pad_0[0x10];
    int cacheGen;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
    long long cachedList;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_14017e840_cache) == 0x20, "Struct_14017e840_cache layout");
}
extern "C" int DAT_14219e528;
extern "C" unsigned long _tls_index;
struct RecLock {
    void* p;  // src: GUESS (low) lock object pointer
    explicit RecLock(void* q /* src: GUESS (low) lock object pointer */) : p(q) { BSReadWriteLock_LockForRead(q); }
    ~RecLock() {
        if (p) BSReadWriteLock_UnlockForRead(p);
    }
};
namespace {
// Struct_14017f8b0_cur: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14017f8b0_cur {
    long long unk00;                    // 00
    long long next;                    // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14017f8b0_cur) == 0x10, "Struct_14017f8b0_cur layout");
}
struct LockGuardNR {
    void* p;  // src: GUESS (low)
    explicit LockGuardNR(void* q /* src: GUESS (low) */) : p(q) { BSReadWriteLock_LockForWrite(q); }
    ~LockGuardNR() {
        if (p) BSReadWriteLock_UnlockForWrite(p);
    }
};
namespace {
// Struct_140167990_refBase: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140167990_refBase {
    void* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140167990_refBase) == 0x10, "Struct_140167990_refBase layout");
}
namespace {
// Struct_140167990_vtbl: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140167990_vtbl {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
};
static_assert(sizeof(Struct_140167990_vtbl) == 0x10, "Struct_140167990_vtbl layout");
}
namespace {
// Struct_140167990_pairs: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140167990_pairs {
    unsigned char _pad_0[0x10];
    int capacity;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    unsigned char storage[0x10];  // +18  src: GUESS (medium)
    unsigned int count;  // 28  src: GUESS (medium)
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_140167990_pairs) == 0x30, "Struct_140167990_pairs layout");
}
extern "C" void BaseExtraList_RemoveLinkedRefChild(long long, void*);  // 140167f30
extern "C" void BSPointerHandleManagerInterface_GetSmartPointer_7ed00(void*, long long*);  // 14017ed00
extern "C" void ExtraDataList_SetLinkedRef(long long, long long, long long);  // 1401675c0
namespace {
// Struct_140167cf0_refBase: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140167cf0_refBase {
    void* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140167cf0_refBase) == 0x10, "Struct_140167cf0_refBase layout");
}
namespace {
// Struct_140167cf0_vt: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140167cf0_vt {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
};
static_assert(sizeof(Struct_140167cf0_vt) == 0x10, "Struct_140167cf0_vt layout");
}
namespace {
// Struct_140167cf0_holder: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140167cf0_holder {
    unsigned char _pad_0[0x18];
    long long storage;  // 18  src: GUESS (medium)
    unsigned char _pad_20[0x8];
    unsigned int count;  // 28  src: GUESS (medium)
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_140167cf0_holder) == 0x30, "Struct_140167cf0_holder layout");
}
extern "C" char DAT_1417e9eb8[];
extern "C" char DAT_1417eab50[];
extern "C" void BSTArrayBase_ctor(void*);  // 140ce0970
extern "C" unsigned BSTArrayBase_AddUninitialized(void*, void*, unsigned, int);  // 140ce0a20
struct AllocFunctor {
    void* vtbl;
    unsigned* sizeField;
};
struct ExtraLinkedRefChildren : MMObj {
    void* vtbl;
    void* f8;
    unsigned f10;
    char rest[0x28 - 0x14];
    unsigned size[2];  // 28  of the array
    ExtraLinkedRefChildren() {
        f8 = 0;
        vtbl = &ExtraLinkedRefChildren_vftable;
        f10 = 0x80000000;
        BSTArrayBase_ctor((char*)size);
    }
};
namespace {
// Struct_1401680a0_activateRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401680a0_activateRef {
    int unk00;                          // 00
    int unk04;                          // 04
};
static_assert(sizeof(Struct_1401680a0_activateRef) == 0x8, "Struct_1401680a0_activateRef layout");
}
namespace {
// Struct_1401680a0_extraData: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401680a0_extraData {
    unsigned char _pad_0[0x10];
    long long unk10;                    // 10
    long long unk18;                    // 18
};
static_assert(sizeof(Struct_1401680a0_extraData) == 0x20, "Struct_1401680a0_extraData layout");
}
namespace {
// Struct_1401680a0_promptList: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401680a0_promptList {
    unsigned char _pad_0[0x10];
    long long unk10;                    // 10
    unsigned int unk18;                 // 18
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1401680a0_promptList) == 0x20, "Struct_1401680a0_promptList layout");
}
extern "C" char DAT_1417e9ed8[];
extern "C" unsigned DAT_14219e55c;
extern "C" void* ExtraActivateRef_GetData_82fb0(void*, long long);  // 140182fb0
extern "C" void* MemoryManager_Allocate_0b9f0(unsigned long long);  // 14010b9f0
struct SNode {
    void* v;
    void* next;
    explicit SNode(void* val) {
        v = val;
        next = 0;
    }
    static void* operator new(size_t) { return MMAlloc(0x10); }
    static void operator delete(void*) {}
};
namespace {
// Struct_140168f60_holder: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140168f60_holder {
    unsigned char _pad_0[0x10];
    long long headRecord;                    // 10  src: GUESS (medium)
    long long headNext;                    // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140168f60_holder) == 0x20, "Struct_140168f60_holder layout");
}
namespace {
// Struct_140168f60_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140168f60_node {
    long long record;                    // 00  src: GUESS (medium)
    long long next;                    // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140168f60_node) == 0x10, "Struct_140168f60_node layout");
}
extern "C" void SinglyLinkedList_Clear(void*, long long, long long, long long);  // 14017f3f0
extern "C" void ExtraDataList_RemoveExtra(BaseExtraList*, long long, int);  // 14017fa30
extern "C" void operator_delete_sized(void*, int);  // 1415a743c
extern "C" char DAT_1417e9a98[];
extern "C" unsigned DAT_14331c458;
extern "C" unsigned DAT_14331c45c;
extern "C" unsigned DAT_14331c460;
namespace {
// Struct_14016a8a0_holder: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14016a8a0_holder {
    unsigned char _pad_0[0x10];
    void* bound;  // 10  src: GUESS (low) (field of ExtraMultiBound)
};
static_assert(sizeof(Struct_14016a8a0_holder) == 0x18, "Struct_14016a8a0_holder layout");
}
extern "C" char DAT_1417ea078[];
// Opaque_14016abf0_raw: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14016abf0_raw;
extern "C" long long ExtraPortal_ctor(void*);  // 140184e40

// sub_14016e5c0  name: ExtraDataList::SetSeenData  // src: LE_MAP (?SetSeenData@ExtraDataList@@QAEXPAVSeenData@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_14016e5c0 -- set the ExtraSeenData (holder 5) pointer to param_2, virtual-deleting the
// previous one; create holder if absent, clear when param_2==0. tag(0x61)+lock.
void BaseExtraList::SetSeenData(SeenData* seenValue /* src: GUESS (low) */) {
    SKD_FN(14016e5c0);
    AutoMemContext tag(MC_GAME_EXTRADATA);  // src: GUESS (medium)
    LockGuard lock((char*)&((ExtraDataList*)this)->_lock);  // src: GUESS (medium)

    if (seenValue == nullptr) {
        // clear: remove holder 5 entirely
        this->RemoveExtraByType(5);
    } else {
        Struct_14016e5c0_holder* holder = (Struct_14016e5c0_holder*)this->GetExtraByType(5);  // src: GUESS (medium)
        if (holder == 0) {
            // no holder yet: create one and attach it
            ExtraSeenData* seenData = new ExtraSeenData();  // src: GUESS (medium)
            seenData->f10 = (long long)seenValue;
            ExtraDataList_Add(this, (BSExtraData*)seenData);
        } else {
            Struct_14016e5c0_old* old = (Struct_14016e5c0_old*)*(void***)&holder->seenValue;  // src: GUESS (medium)
            if (old != 0) {
                void** vt = (void**)old->unk00;  // src: GUESS (medium)
                // virtual deleting destructor of the previous object
                ((PolymorphicObject*)old)->DeletingDtor(1);
            }
            holder->seenValue = seenValue;
        }
    }
}

// sub_14017e840  name: BaseExtraList::GetExtraByType  // src: GUESS (confidence: medium) (takes a type id, checks the presence bitfield, then walks the attachment list through a per-thread t)
// sub_14017e840 -- find the extra-data entry of type param_2 on object param_1, using the
// per-thread type cache (module TLS block) and falling back to the attachment list. Recursive lock.
// Returns BSExtraData*: every returned entry is asked its type through vtable slot 1 (BSExtraData::GetType, the RTTI base of all 164 Extra* classes); the type id names the concrete class (qw1 extratypes.csv).
BSExtraData* BaseExtraList::GetExtraByType(unsigned long long typeId /* src: GUESS (medium) */) {
    SKD_FN(14017e840);
    unsigned typeIndex = typeId;  // src: GUESS (medium) low 32 bits of the type id
    RecLock lk((char*)((long long)this + 0x18));  // src: GUESS (low) guards the list at +0x18
    BSExtraData* found = 0;  // src: GUESS (high) returned entry, null if not found [retyped found -> BSExtraData: GUESS (confidence: low), read off the code]
    {
        int cacheGen = GlobalStateCounter;  // src: GUESS (medium) cache generation stamp
        unsigned long long bitIndex = typeId >> 3 & 0x1fffffff;  // src: GUESS (medium) byte index into presence bitfield
        if (this->presence == nullptr || 0x16 < (unsigned)bitIndex ||
            (*(unsigned char*)(bitIndex + (long long)this->presence) & (unsigned char)(1 << ((unsigned char)typeId & 7))) == 0) {
            found = 0;
        } else {
            found = 0;
            Struct_14017e840_cache* cache = (Struct_14017e840_cache*)*(long long*)(__readgsqword(0x58) + (unsigned long long)_tls_index * 8);  // src: GUESS (medium) per-thread cache block
            if (((long long)this) == cache->cachedList) {
                if (cache->cacheGen != GlobalStateCounter) {
                    cache->cachedList = 0;
                    memset((void*)&((Struct_14017e840_cache_b*)cache)->cachedEntries[0], 0, 0x5b0);
                    cache->cacheGen = cacheGen;
                }
                if (typeIndex < 0xb6)
                    found = (BSExtraData*)((long long**)((Struct_14017e840_cache_h*)cache)->cachedEntries)[(long long)(int)typeIndex];
            }
            if (found == 0) {
                for (long long* entry = (long long*)this->data; entry != 0; entry = (long long*)*(long long*)&((BSExtraData*)entry)->next) {  // src: GUESS (high) walks attachment list
                    unsigned entryType = ((unsigned int (*)(long long*))(*(const BSExtraData_vtbl**)entry)->GetType)(entry);  // src: GUESS (medium) type of this entry
                    if (entryType == typeIndex) {
                        if (((long long)this) != cache->cachedList) {
                            memset((void*)&((Struct_14017e840_cache_b*)cache)->cachedEntries[0], 0, 0x5b0);
                            cache->cachedList = (long long)this;
                        }
                        entryType = ((unsigned int (*)(long long*))(*(const BSExtraData_vtbl**)entry)->GetType)(entry);
                        ((long long**)((Struct_14017e840_cache_h*)cache)->cachedEntries)[(unsigned long long)entryType] = entry;
                        found = (BSExtraData*)entry;
                        break;
                    }
                }
            }
        }
    }
    return found;  // src: GUESS (low)
}

// sub_14017f8b0  name: BaseExtraList::RemoveExtraByType  // src: GUESS (confidence: medium) (unlinks entry by type id, destroys it)
// sub_14017f8b0 -- remove the extra-data entry of type `type` from object `self`: unlink from
// the attachment list, bump the type-cache generation + clear the cache slot, destroy the entry.
void BaseExtraList::RemoveExtraByType(unsigned long long type /* src: GUESS (medium) */) {
    SKD_FN(14017f8b0);
    unsigned id = type;  // extra-data type id, low 32 bits  // src: GUESS (medium)
    LockGuardNR lock((char*)((long long)this + 0x18));  // src: GUESS (medium)

    if (this->presence != nullptr) {
        unsigned long long bi = type >> 3 & 0x1fffffff;  // presence byte index  // src: GUESS (medium)
        unsigned char bit = 1 << ((unsigned char)type & 7);  // presence bit mask  // src: GUESS (medium)
        if ((unsigned)bi < 0x17 &&
            (*(unsigned char*)((long long)this->presence + bi) & bit) != 0) {
            // per-thread cache block (TLS)
            Struct_14017f8b0_tls* tls = (Struct_14017f8b0_tls*)*(long long*)(__readgsqword(0x58) + (unsigned long long)_tls_index * 8);  // src: GUESS (medium)
            unsigned saved = tls->memContext;  // src: GUESS (medium)
            tls->memContext = 0x61;

            Struct_14017f8b0_cur* prev = 0;  // src: GUESS (medium)
            Struct_14017f8b0_cur* cur = (Struct_14017f8b0_cur*)this->data;  // src: GUESS (high)
            while (cur != 0) {
                unsigned t = ((unsigned int (*)(long long*))(*(const BSExtraData_vtbl**)cur)->GetType)((long long*)cur);  // src: GUESS (medium)
                if (t == id) {
                    if (prev == 0)
                        *(long long*)&this->data = cur->next;
                    else
                        prev->next = cur->next;
                    GlobalStateCounter = GlobalStateCounter + 1;
                    tls->cacheEpoch = tls->cacheEpoch + 1;  // cache generation  // src: GUESS (medium)
                    if (((long long)this) == tls->cachedList && id < 0xb6)  // src: GUESS (low)
                        ((long long*)(((Struct_14017f8b0_tls_2*)tls)->cachedEntries))[(long long)(int)id] = 0;  // clear cache slot  // src: GUESS (medium)
                    ((PolymorphicObject*)cur)->DeletingDtor(1);  // destroy entry
                    break;
                }
                prev = cur;
                cur = (Struct_14017f8b0_cur*)cur->next;
            }

            if ((unsigned)bi < 0x17 && this->presence != nullptr) {
                Struct_14017f8b0_pb* pb = (Struct_14017f8b0_pb*)((long long)this->presence + bi);  // src: GUESS (medium)
                pb->presenceBits = pb->presenceBits & ~bit;  // clear presence bit
            }
            tls->memContext = saved;
        }
    }
}

// sub_140167990  name: BaseExtraList::NotifyLinkedRefsOnDestroy  // src: GUESS (confidence: medium) (called from Predestroy; walks ExtraLinkedRef pair arrays 0x50/0x51, notifies targets, clears links a)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140167990 -- broadcast over the ExtraLinkedRef pair-arrays (holder 0x50, and 0x51
// when param_3 set): forward each live target, releasing the NiPointer locals.
void BaseExtraList::NotifyLinkedRefsOnDestroy(TESObjectREFR* ctx /* src: GUESS (low) */, s64 notifyRefs /* src: GUESS (medium) */, long long param4 /* src: GUESS (low) */) {
    SKD_FN(140167990);
    try {
        Struct_140167990_pairs* pairs = (Struct_140167990_pairs*)this->GetExtraByType(0x50);  // src: GUESS (medium)
        if (pairs != 0 && pairs->count != 0) {
            long long* it = (long long*)&pairs->storage[0];  // src: GUESS (medium)
            if (pairs->capacity >= 0) it = *(long long**)it;
            long long* pairEnd = it + (unsigned long long)pairs->count * 2;  // src: GUESS (medium)
            for (; it != pairEnd; it += 2) {
                s64 target = ((Struct_140167990_it*)it)->linkedRef;  // src: GUESS (medium)
                if (target != 0) {
                    char buf[16];
                    void* handle = ctx->GetHandle((unsigned*)buf);  // src: GUESS (low)
                    BaseExtraList_RemoveLinkedRefChild(target + 0x70, handle);
                }
            }
        }
        if ((char)notifyRefs != 0) {
            Struct_140167990_pairs* pairs2 = (Struct_140167990_pairs*)this->GetExtraByType(0x51);  // src: GUESS (medium)
            if (pairs2 != 0 && pairs2->count != 0) {
                long long* entry = (long long*)&pairs2->storage[0];  // src: GUESS (medium)
                if (pairs2->capacity >= 0) entry = *(long long**)entry;
                long long* pairEnd2 = entry + (unsigned long long)pairs2->count * 2;  // src: GUESS (medium)
                for (; entry != pairEnd2; entry += 2) {
                    long long refObj = 0;  // src: GUESS (medium)
                    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(entry + 1, &refObj);
                    if (refObj != 0) {
                        ExtraDataList_SetLinkedRef(refObj + 0x70, 0, *entry);
                        Struct_140167990_refBase* refBase = (Struct_140167990_refBase*)(refObj + 0x20);  // src: GUESS (medium)
                        // release the smart-pointer ref held on the target
                        long oldRefCount = _InterlockedExchangeAdd((long*)&refBase->refCount, -1);  // src: GUESS (medium)
                        if (((oldRefCount - 1) & 0x3ff) == 0) {
                            void** vtbl = (void**)refBase->unk00;  // src: GUESS (medium)
                            ((NiRefObject*)refBase)->DeleteThis();
                        }
                    }
                }
            }
        }
    } catch (...) { throw; }
}

// sub_140167cf0  name: BaseExtraList::AddChildPair  // src: GUESS (confidence: medium) (adds key/value pair to holder 0x51 array)
// sub_140167cf0 -- add a (key=param_3 -> dword value=*param_2) pair to the
// ExtraLinkedRefChildren array (holder 0x51) if param_2 resolves to a live ref.
void BaseExtraList::AddChildPair(unsigned* refHandle /* src: GUESS (medium) */, s64 childKey /* src: GUESS (medium) */) {
    SKD_FN(140167cf0);
    AutoMemContext tag(MC_GAME_EXTRADATA);  // src: GUESS (low) (scope tag for the call's debug/profiling context)
    LockGuard lock((char*)&((ExtraDataList*)this)->_lock);  // src: GUESS (low) (RAII lock on the list's mutex at +0x18)

    long long resolvedRef = 0;  // src: GUESS (medium) (out-param of sub_14017ebe0)
    BSPointerHandleManagerInterface_GetSmartPointer(refHandle, &resolvedRef);
    if (resolvedRef != 0) {
        Struct_140167cf0_refBase* refBase = (Struct_140167cf0_refBase*)(resolvedRef + 0x20);  // src: GUESS (medium) (refcount sits at +8)
        long oldCount = _InterlockedExchangeAdd((long*)&refBase->refCount, -1);  // src: GUESS (medium)
        if (((oldCount - 1) & 0x3ff) == 0) {
            void** vt = (void**)refBase->unk00;  // src: GUESS (low)
            ((NiRefObject*)refBase)->DeleteThis();
        }
    }
    if (resolvedRef != 0) {
        Struct_140167cf0_holder* holder = (Struct_140167cf0_holder*)this->GetExtraByType(0x51);  // src: GUESS (medium)
        if (holder == 0) {
            ExtraLinkedRefChildren* p = new ExtraLinkedRefChildren();  // src: GUESS (medium) (newly allocated holder)
            holder = (Struct_140167cf0_holder*)p;
            ExtraDataList_Add(this, (BSExtraData*)p);
        }
        unsigned valbuf[2];  // src: GUESS (medium) (value copied from refHandle)
        valbuf[0] = *refHandle;
        unsigned* sizeField = (unsigned*)((long long*)holder + 2);  // src: GUESS (medium) (count/flags at +0x10)
        int idx = -1;  // src: GUESS (medium) (index of matching pair, -1 = none)
        if (holder->count != 0) {
            u64 i = 0;  // src: GUESS (high)
            do {
                if (idx != -1) return;
                long long* arr = &holder->storage;  // src: GUESS (medium) (pair storage)
                if ((int)*sizeField >= 0) arr = (long long*)holder->storage;
                bool hit = (arr[i * 2] == childKey &&
                            arr[i * 2 + 1] == *(long long*)valbuf);  // src: GUESS (medium) (pair match test)
                idx = hit ? (int)i : -1;
                unsigned ni = (unsigned)i + 1;  // src: GUESS (high)
                i = ni;
            } while ((unsigned)i < holder->count);
            if (idx != -1) return;
        }
        AllocFunctor fn;  // src: GUESS (medium) (array allocator functor)
        fn.vtbl = &BSTArrayAllocatorFunctor_BSTSmallArrayHeapAllocator_16_vftable;
        fn.sizeField = sizeField;
        unsigned slot = BSTArrayBase_AddUninitialized(&holder->count, &fn, *sizeField & 0x7fffffff, 0x10);  // src: GUESS (medium) (new slot index)
        if (slot != 0xffffffff) {
            long long* dst = &holder->storage;  // src: GUESS (medium) (pair storage)
            if ((int)*sizeField >= 0) dst = (long long*)holder->storage;
            dst[(unsigned long long)slot * 2] = childKey;
            *(unsigned*)&((Struct_140167cf0_dst_el*)dst)[(unsigned long long)slot].childHandle = valbuf[0];
        }
    }
}

// sub_140168f60  name: ExtraDataList::RemoveActivateRefChild  // src: FO4_PDB (order: between 140168b30 and 1401690d0; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 400, here 352)
// sub_140168f60 -- remove the child activate-ref record matching refr from holder 0x53's
// embedded-head list (copy-next-into-slot), free it, clear holder if empty. tag(0x61)+lock.
void BaseExtraList::RemoveChildActivateRef(TESObjectREFR* refr /* src: GUESS (medium) record whose handle is the match key */, long long arg3 /* src: GUESS (low) not used in this body */, long long freeArg /* src: GUESS (low) forwarded to sub_14017f3f0 */) {
    SKD_FN(140168f60);
    AutoMemContext tag(MC_GAME_EXTRADATA);
    LockGuard lock((char*)&((ExtraDataList*)this)->_lock);

    Struct_140168f60_holder* holder;  // src: GUESS (medium) result of ((BSExtraData* (*)(BaseExtraList*, int))sub_14017e840)(this, 0x53)
    if (refr != nullptr && (holder = (Struct_140168f60_holder*)this->GetExtraByType(0x53)) != 0) {
        int key[2];  // src: GUESS (medium) key derived from refr
        refr->GetHandle((unsigned*)key);
        Struct_140168f60_node* next = (Struct_140168f60_node*)&holder->headRecord;  // src: GUESS (medium) list cursor
        Struct_140168f60_node* node;  // src: GUESS (medium) current list slot
        int* rec = 0;  // src: GUESS (medium) record in current slot
        bool found = false;  // src: GUESS (high) set when key matches
        for (;;) {
            node = next;
            if (node == 0) break;
            next = (Struct_140168f60_node*)node->next;
            if (next == 0 && node->record == 0) break;
            rec = (int*)node->record;
            if (*rec == key[0]) {
                found = true;
                break;
            }
        }
        if (found) {
            if (next == 0) {
                node->record = 0;
            } else {
                // copy the next node into this slot, then free the moved node
                node->next = next->next;
                node->record = next->record;
                next->next = 0;
                SinglyLinkedList_Clear(next, 0, 0, freeArg);
                operator_delete_sized(next, 0x10);
            }
            operator_delete_sized(rec, 8);
        }
        // holder is empty once both list heads are null
        if (holder->headNext == 0 && holder->headRecord == 0)
            ExtraDataList_RemoveExtra(this, (long long)holder, 1);
    }
}

// sub_14016a370  name: BaseExtraList::SetStartingPosition  // src: GUESS (confidence: medium) (finds ExtraStartingPosition type 0xe on self, updates +0x28 or creates and adds via ExtraDataList::A)
// sub_14016a370 -- set/create the ExtraStartingPosition (holder 0xe): store param_2 at +0x28,
// initialising the position/rotation vectors from defaults on create. tag(0x61)+lock.
void BaseExtraList::SetStartingPosition(BGSLocation* value /* src: GUESS (low) */, s64 unusedArg3 /* src: GUESS (low) */, s64 unusedArg4 /* src: GUESS (low) */) {
    SKD_FN(14016a370);
    AutoMemContext tag(MC_GAME_EXTRADATA);  // src: GUESS (medium) (debug tag id 0x61)
    LockGuard lock((char*)&((ExtraDataList*)this)->_lock);  // src: GUESS (medium) (lock guards the extra list)

    ExtraStartingPosition* startingPos = (ExtraStartingPosition*)this->GetExtraByType(0xe);  // src: GUESS (medium) (existing ExtraStartingPosition, holder type 0xe)
    if (startingPos == 0) {
        if (value != nullptr) {
            ExtraStartingPosition* newExtra = (ExtraStartingPosition*)MMAlloc(0x30);  // src: GUESS (medium)
            if (newExtra != 0) {
                newExtra->next = 0;
                (*(void**)newExtra) = &ExtraStartingPosition_vftable;
                *(long long*)&newExtra->startPosition.pos.x = 0;
                *(long long*)&newExtra->startPosition.pos.z = 0;
                *(long long*)&newExtra->startPosition.rot.y = 0;
                // default position/rotation vectors, copied into the 0x10..0x18 slots
                *(unsigned int*)&newExtra->startPosition.rot.x = NiPoint3_ZERO;
                *(unsigned int*)&newExtra->startPosition.rot.y = g_HighProcessData_ctor_float;
                *(unsigned int*)&newExtra->startPosition.rot.z = g_HighProcessData_ctor_float_2;
                newExtra->startPosition.pos.x = newExtra->startPosition.rot.x;
                newExtra->startPosition.pos.y = newExtra->startPosition.rot.y;
                newExtra->startPosition.pos.z = newExtra->startPosition.rot.z;
                newExtra->location = value;
            }
            ExtraDataList_Add(this, newExtra);
        }
    } else {
        startingPos->location = value;
    }
}

// sub_14016a8a0  name: ExtraDataList::SetMultiBound  // src: FO4_PDB (?SetMultiBound@ExtraDataList@@QEAAXPEAVBSMultiBound@@@Z, matched within its source file (tools: small pool), confidence: medium: score 13.4, gap 5.2)
// sub_14016a8a0 -- set the ExtraMultiBound (holder 0x5e) bound pointer to param_2 with
// smart-pointer refcount swap (incref new / decref old); create holder if absent. tag(0x61)+lock.
void BaseExtraList::SetMultiBound(BSMultiBound* multiBound /* src: GUESS (high) */) {
    SKD_FN(14016a8a0);
    AutoMemContext tag(MC_GAME_EXTRADATA);  // src: GUESS (medium)
    LockGuard lock((char*)&((ExtraDataList*)this)->_lock);  // src: GUESS (medium)

    if (multiBound == 0) {
        this->RemoveExtraByType(0x5e);
    } else {
        BSExtraData* holder = this->GetExtraByType(0x5e);  // src: GUESS (medium)
        if (holder == 0) {
            ExtraMultiBound* extraMultiBound = (ExtraMultiBound*)MMAlloc(0x18);  // src: GUESS (high)
            if (extraMultiBound != 0) {
                extraMultiBound->next = 0;
                *(void**)extraMultiBound = &ExtraMultiBound_vftable;
                extraMultiBound->bound = 0;
            }
            assignRef((long long**)&extraMultiBound->bound, (long long*)multiBound);
            ExtraDataList_Add(this, extraMultiBound);
        } else {
            assignRef((long long**)&((Struct_14016a8a0_holder*)holder)->bound, (long long*)multiBound);
        }
    }
}

// sub_14016abf0  name: ExtraDataList::SetPortal  // src: FO4_PDB (?SetPortal@ExtraDataList@@QEAAXPEAVBSPortal@@@Z, matched within its source file (tools: small pool), confidence: medium: score 15.7, gap 8.5)
// sub_14016abf0 -- set holder-0x74 ref to param_2 via smart-ptr swap; create (ctor sub_140184e40)
// if absent. tag(0x61)+lock. Sibling of 16aa50.
void BaseExtraList::SetLinkedRefExtra(BSPortal* newRef /* src: GUESS (medium) */) {
    SKD_FN(14016abf0);
    AutoMemContext tag(MC_GAME_EXTRADATA);  // src: GUESS (medium)
    LockGuard lock((char*)&((ExtraDataList*)this)->_lock);  // src: GUESS (medium)

    if (newRef == 0) {
        this->RemoveExtraByType(0x74);
    } else {
        long long holder = (long long)this->GetExtraByType(0x74);  // src: GUESS (medium)
        if (holder == 0) {
            Opaque_14016abf0_raw* raw = (Opaque_14016abf0_raw*)MMAlloc(0x18);  // src: GUESS (medium)
            if (raw != 0) holder = ExtraPortal_ctor(raw);
            assignRef((long long**)(holder + 0x10), (long long*)newRef);
            ((void (*)(void*, void*))ExtraDataList_Add)(this, (void*)holder);
        } else {
            assignRef((long long**)(holder + 0x10), (long long*)newRef);
        }
    }
}
