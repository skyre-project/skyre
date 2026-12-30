// BaseExtraList: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BaseExtraList.h
// Part 8: methods whose helper headers / declarations cannot share a translation unit with BaseExtraList.cpp.
#include "types/NiObject.h"
#include <windows.h>
#include <intrin.h>
#include "skd_ints.h"
#include "types/BSExtraData.h"
#include "types/ExtraDataListEntry.h"
#include "types/BaseExtraList.h"
#include "mem_tag_scope_field64.h"
#include "types/ExtraDataList.h"
#include "types/ExtraPresenceBits.h"
#include "types/ExtraFromAlias.h"
#include "types/MemoryManager.h"
#include "types/TESQuest.h"
#include <stdint.h>
#include "types/Struct_140185180.h"
#include "types/ExtraStartingPosition.h"
#include "types/ExtraLight.h"
#include "types/Struct_1402ddd00.h"
#include "types/ExtraTeleport.h"
#include "types/ExtraGhost.h"
#include "types/ExtraHealth.h"
#include "types/ExtraCount.h"
#include "types/ExtraSoul.h"
#include "types/ExtraTresPassPackage.h"
#include "types/TrespassPackage.h"
#include "types/ExtraPlayerCrimeList.h"
#include "types/Struct_140339670.h"
#include "types/ExtraTeleportName.h"
#include "types/Struct_1401650a0.h"
#include "types/ExtraRunOncePacks.h"
#include "types/TESPackage.h"
#include "types/ExtraMissingRefIDs.h"
#include "types/TESObjectREFR.h"
#include "types/TESForm.h"
#include <string.h>
#include <stddef.h>
#include "types/ExtraItemDropper.h"
#include "types/NiRefObject.h"
#include "types/ExtraDroppedItemList.h"
#include "types/Struct_1402f3330.h"
#include "types/ExtraActivateRefChildren.h"
#include "types/LinkedRefListNode.h"
#include "types/ExtraPoison.h"
#include "types/ExtraLocation.h"
#include "types/BGSLocation.h"
#include "types/ExtraEmittanceSource.h"
#include "types/ExtraMultiBoundRef.h"
#include "types/ExtraOcclusionShape.h"
#include "types/BSOcclusionBox.h"
#include "types/ExtraRoom.h"
#include "types/BSMultiBoundRoom.h"
#include "global_names.h"  // global names

namespace {
// Struct_1401571c0_tlsCache_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1401571c0_tlsCache_h {
    unsigned char _pad_0[0x20];
    unsigned char cachedEntries[0x8];  // 20  src: GUESS (medium)
};
}
namespace {
// Struct_140156860_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140156860_slot {
    unsigned char _pad_0[0x10];
    int changeCount;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
    long long cachedList;                    // 18  src: GUESS (medium)
    unsigned char extraCache[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140156860_slot) == 0x28, "Struct_140156860_slot layout");
}
extern "C" void* crt_memset(void*, int, unsigned long long);  // 1415a97f8
extern "C" unsigned int DAT_14369a278;
extern "C" int DAT_14219e528;
namespace {
// Struct_1401571c0_tlsCache: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401571c0_tlsCache {
    unsigned char _pad_0[0x10];
    int cacheEpoch;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
    void* cachedList;                        // 18  src: GUESS (medium)
    unsigned char cachedEntries[0x1];           // 20 only its address is used: extent unknown  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401571c0_tlsCache) == 0x28, "Struct_1401571c0_tlsCache layout");
}
extern "C" unsigned _tls_index;
extern "C" void BSReadWriteLock_LockForRead(unsigned* lock /* src: GUESS (high) */);  // 140ce3250
extern "C" void BSReadWriteLock_UnlockForRead(void* lock /* src: GUESS (high) */);  // 140ce3510
namespace {
struct LockGuard {
    void* lock;  // src: GUESS (medium)
    LockGuard(void* lockPtr /* src: GUESS (medium) */) : lock(lockPtr) {}
    ~LockGuard() {
        if (lock) BSReadWriteLock_UnlockForRead(lock);
    }
};
}
// ExtraFromAlias in sub_140163a10: the class is taken from the objects it is assigned from or passed to; src: GUESS (confidence: medium)
extern "C" char DAT_1417e9a18[];
extern "C" void* ExtraDataList_Add(char* self, void* arg);  // 14017e0e0
extern "C" void ExtraDataList_RemoveExtra(BaseExtraList* self, void* a, bool b);  // 14017fa30
extern "C" void BSReadWriteLock_LockForWrite(volatile unsigned long* lock);  // 140ce32d0
extern "C" void BSReadWriteLock_UnlockForWrite(char* lock);  // 140ce3520
namespace {
struct TagScope_140163a10 {
    unsigned* slot;  // src: GUESS (medium)
    unsigned old;  // src: GUESS (medium)
    TagScope_140163a10() {
        slot = (unsigned*)(*(char**)(__readgsqword(0x58) + (unsigned long long)g_tls_index * 8) + 0x768);
        old = *slot;
        *slot = 0x61;
    }
    ~TagScope_140163a10() { *slot = old; }
};
}
extern "C" void* ExtraFriendHits_GetHitCount(Struct_140185180* p);  // 140185260
namespace {
// Struct_140164a40_out: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140164a40_out {
    unsigned char _pad_0[0x4];
    char unk04;  // 04
};
static_assert(sizeof(Struct_140164a40_out) == 0x5, "Struct_140164a40_out layout");
}
namespace {
// Struct_140164a40_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140164a40_entry {
    unsigned char _pad_0[0x10];
    int unk10;                          // 10
    char unk14;                         // 14
    unsigned char _pad_15[0x3];
    int unk18;  // 18
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140164a40_entry) == 0x20, "Struct_140164a40_entry layout");
}
namespace {
// Struct_140164a90_outTuple: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140164a90_outTuple {
    unsigned char _pad_0[0x4];
    char unk04;  // 04
};
static_assert(sizeof(Struct_140164a90_outTuple) == 0x5, "Struct_140164a90_outTuple layout");
}
namespace {
// Struct_140164a90_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140164a90_entry {
    unsigned char _pad_0[0x10];
    int unk10;                          // 10
    char unk14;                         // 14
    unsigned char _pad_15[0x3];
    int unk18;  // 18
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140164a90_entry) == 0x20, "Struct_140164a90_entry layout");
}
namespace {
// Struct_140164b80_extra: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140164b80_extra {
    unsigned char _pad_0[0x10];
    unsigned int unk10;                 // 10
    char unk14;                         // 14
    unsigned char _pad_15[0x3];
    unsigned int unk18;  // 18
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140164b80_extra) == 0x20, "Struct_140164b80_extra layout");
}
namespace {
// Struct_140164ee0_instance: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140164ee0_instance {
    unsigned char _pad_0[0x28];
    unsigned char name[0x8];  // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140164ee0_instance) == 0x30, "Struct_140164ee0_instance layout");
}
extern "C" void* BGSLocalizedString_ctor_0d060(long long* out /* src: GUESS (low) */, const char* name /* src: GUESS (low) */);  // 14020d060
extern "C" int crt_atexit(void (*func /* src: GUESS (low) */)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(int* guard /* src: GUESS (low) */);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard /* src: GUESS (low) */);  // 1415a7d0c
extern "C" void BSFixedString_Release_On_3dc30(void);  // 14173dc30
extern "C" char DAT_14219e550[];
extern "C" int DAT_14219e558;
extern "C" char DAT_141b58020[];
namespace {
// Struct_140165460_cell: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140165460_cell {
    void* unk00;                        // 00
    void* unk08;                        // 08
};
static_assert(sizeof(Struct_140165460_cell) == 0x10, "Struct_140165460_cell layout");
}
namespace {
struct AutoLock {
    void* p;
    explicit AutoLock(void* l) : p(l) { ((void (*)(void* lock))BSReadWriteLock_LockForRead)(l); }
    ~AutoLock() {
        if (p) BSReadWriteLock_UnlockForRead(p);
    }
};
}
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" unsigned DAT_14219e55c;
namespace {
struct UnlockGuard {
    void* p;
    ~UnlockGuard() {
        if (p) BSReadWriteLock_UnlockForRead(p);
    }
};
}
namespace {
// Struct_1401658a0_holder: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401658a0_holder {
    unsigned char _pad_0[0x10];
    unsigned char flags;  // 10  src: GUESS (low)
    unsigned char _pad_11[0x7];
};
static_assert(sizeof(Struct_1401658a0_holder) == 0x18, "Struct_1401658a0_holder layout");
}
namespace {
// Struct_1401660c0_resolved: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401660c0_resolved {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1401660c0_resolved) == 0x28, "Struct_1401660c0_resolved layout");
}
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(unsigned* handle, char** out);  // 14017ebe0
namespace {
// Struct_140167860_extra_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140167860_extra_2 {
    unsigned char _pad_0[0x18];
    unsigned char entries[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140167860_extra_2) == 0x20, "Struct_140167860_extra_2 layout");
}
namespace {
// Struct_140167860_extra: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140167860_extra {
    unsigned char _pad_0[0x10];
    int capacity;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x14];
    unsigned int count;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_140167860_extra) == 0x2C, "Struct_140167860_extra layout");
}
namespace {
struct Pair {
    uint64_t first;  // src: GUESS (low)
    uint64_t second;  // src: GUESS (low)
};
}
namespace {
// Struct_140167b80_extraData: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140167b80_extraData {
    unsigned char _pad_0[0x10];
    int storageFlag;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
    unsigned char entries[0x10];          // 18  src: GUESS (medium)
    unsigned int entryCount;                 // 28  src: GUESS (low)
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_140167b80_extraData) == 0x30, "Struct_140167b80_extraData layout");
}
extern "C" void BaseExtraList_RemoveLinkedRefChild(void* self, int* handle /* src: GUESS (low) */);  // 140167f30
namespace {
struct Entry {
    long long key;
    char* target;
};
}

// sub_140156860  name: BaseExtraList::ClearLastExtraAll  // src: FO4_PDB (BaseExtraList::ClearLastExtraAll, Diaphora partial match (Local affinity, ratio 0.883), agrees with candidate rank 1)
// sub_140156860: TLS block lookup; on key match, memset payload (0x5B0 bytes) and clear key.
__int64 BaseExtraList::ClearLastExtraAll() {
    SKD_FN(140156860);
    s64 apList /* name src: FO4_PDB */ = (s64)this;
    char* tls = (char*)__readgsqword(0x58);  // src: GUESS (medium) thread-local base from GS:[0x58]
    ++GlobalStateCounter;
    Struct_140156860_slot* slot = (Struct_140156860_slot*)*(char**)(tls + (unsigned __int64)g_tls_index * 8);  // src: GUESS (medium) per-thread entry for this TLS index
    __int64 result = 0x10;  // src: GUESS (low) default return value
    __int64* keySlot = &slot->cachedList;  // src: GUESS (medium) key stored in the entry
    ++slot->changeCount;  // src: GUESS (low) entry use counter
    if (apList == slot->cachedList) {
        // Key matches: wipe the 0x5B0-byte payload and release the key.
        result = (__int64)crt_memset(&slot->extraCache, 0, 0x5B0u);
        *keySlot = 0;
    }
    return result;
}

// sub_1401571c0  name: BaseExtraList::GetComponentByTypeId  // src: GUESS (confidence: medium) (walks self+8 child list matching virtual type id, bitmask-gated by self+0x10, TLS single-entry cache)
// sub_1401571c0 -- find the child of `self` with type id `id` (bitmask-gated by +0x10), using a
// per-thread single-entry cache (module TLS: epoch@+0x10, owner@+0x18, 0xb6 child slots @+0x20)
// that is reset when the global epoch changes or the owner differs.
BSExtraData* BaseExtraList::GetComponentByTypeId(int id) {
    SKD_FN(1401571c0);
    unsigned char* typeBits = (unsigned char*)this->presence;  // src: GUESS (medium)
    unsigned typeId = id;  // src: GUESS (medium)
    if (typeBits && (typeId >> 3) < 0x17 && (typeBits[typeId >> 3] & (1 << (typeId & 7)))) {
        BSExtraData* cached = 0;  // src: GUESS (medium)
        Struct_1401571c0_tlsCache* tlsCache = (Struct_1401571c0_tlsCache*)((char**)__readgsqword(0x58))[_tls_index];  // src: GUESS (medium)
        if (((char*)this) == (char*)tlsCache->cachedList) {
            int cacheEpoch = GlobalStateCounter;  // src: GUESS (medium)
            if (tlsCache->cacheEpoch != cacheEpoch) {
                // global epoch changed: drop the cached entries
                tlsCache->cachedList = 0;
                crt_memset(&tlsCache->cachedEntries, 0, 0x5b0);
                tlsCache->cacheEpoch = cacheEpoch;
            }
            if (typeId < 0xb6) cached = (BSExtraData*)((void***)((Struct_1401571c0_tlsCache_h*)tlsCache)->cachedEntries)[(long long)id];
        }
        if (!cached) {
            for (ExtraDataListEntry* child = (ExtraDataListEntry*)this->data; child; child = child->next) {  // src: GUESS (medium)
                unsigned childTypeId = ((unsigned int (*)(void*))(*(const BSExtraData_vtbl**)child)->GetType)(child);  // src: GUESS (medium); class: RECORDED (receiver seen in the original game)
                if (childTypeId == typeId) {
                    if (((char*)this) != (char*)tlsCache->cachedList) {
                        // owner changed: reset the slots and retake ownership
                        crt_memset(&tlsCache->cachedEntries, 0, 0x5b0);
                        tlsCache->cachedList = this;
                    }
                    childTypeId = ((unsigned int (*)(void*))(*(const BSExtraData_vtbl**)child)->GetType)(child);  // class: RECORDED (receiver seen in the original game)
                    ((void**)((Struct_1401571c0_tlsCache_h*)tlsCache)->cachedEntries)[(unsigned long long)childTypeId] = child;
                    return (BSExtraData*)child;  // src: GUESS (low)
                }
            }
        }
        return cached;  // src: GUESS (low)
    }
    return nullptr;
}

// sub_140163a10  name: BaseExtraList::SetFromAlias  // src: GUESS (confidence: medium) (looks up type 0x95 entry under self+0x18 lock; attach sets alias/flags, detach removes)
// Sets TLS tag 0x61, takes lock at self+0x18, looks up/creates an ExtraFromAlias entry for self (a2/a3 attach), releases lock, restores tag.
long long BaseExtraList::SetFromAlias(TESQuest* alias /* src: GUESS (medium) */, unsigned flags /* src: GUESS (low) */) {
    SKD_FN(140163a10);
    TagScope_140163a10 tag;  // src: GUESS (medium)
    char* lock = (char*)&((ExtraDataList*)this)->_lock;  // src: GUESS (high)
    BSReadWriteLock_LockForWrite((volatile unsigned long*)lock);
    long long* found = (long long*)this->GetExtraByType(0x95);  // src: GUESS (medium)
    ExtraFromAlias* extra = (ExtraFromAlias*)found;  // src: GUESS (medium)
    long long result = (long long)found;  // src: GUESS (high)
    if (alias) {
        if (!found) {
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            ExtraFromAlias* newEntry = (ExtraFromAlias*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x20, 0, 0);  // src: GUESS (medium)
            extra = (ExtraFromAlias*)newEntry;
            if (newEntry) {
                newEntry->next = 0;
                *(void**)newEntry = ExtraFromAlias_vftable;
                newEntry->quest = 0;
                newEntry->aliasID = -1;
            } else {
                extra = 0;
            }
            result = (long long)ExtraDataList_Add((char*)this, extra);
        }
        extra->quest = alias;
        extra->aliasID = flags;
    } else if (found) {
        ExtraDataList_RemoveExtra(this, found, true);
    }
    if (lock)
        BSReadWriteLock_UnlockForWrite(lock);
    return result;
}

// sub_140164390  name: ExtraDataList::GetStartingPosition  // src: FO4_PDB (?GetStartingPosition@ExtraDataList@@QEAAPEAUFILE_POS_ROT@@XZ, best candidate within its source file (tools: small pool), confidence: medium: score 8.0, 6.3 above the next one)
// sub_140164390 (SkyrimSE.exe 1.7.104.0): form-id field getter: lookup(id=0xe) -> &field @+0x10, else 0
char* BaseExtraList::GetTypedFieldData() {
    SKD_FN(140164390);
    ExtraStartingPosition* entry = (ExtraStartingPosition*)this->GetExtraByType(0xe);  // src: GUESS (medium) lookup result for id 0xe
    if (entry) return (char*)&entry->startPosition;
    return 0;
}

// sub_1401648c0  name: ExtraDataList::GetHealthPerc  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; ExtraDataList::GetHealthPerc: gives the health of ExtraHealth (0x25), -1 without it; the names and values of tempered items use it)
// sub_1401648c0 -- float setting lookup: record id 0x25 from sub_14017e840, value at +0x10, else -1.0f.
float BaseExtraList::GetSettingFloatOrDefault() {
    SKD_FN(1401648c0);
    ExtraHealth* setting = (ExtraHealth*)this->GetExtraByType(0x25);  // src: GUESS (medium) record for id 0x25
    if (setting != 0) return setting->health;
    return -1.0f;
}

// sub_140164ee0  name: ExtraDataList::GetTeleportName  // src: FO4_PDB (?GetTeleportName@ExtraDataList@@QEBAAEBVBGSLocalizedString@@XZ, matched within its source file (tools: small pool), confidence: medium: score 10.0, gap 9.1)
// Lazy singleton getter: returns object at +0x28 of sub_14017e840 result, else TLS-guarded one-time init of DAT_14219e550.
void* BaseExtraList::GetDefaultActivateText() {
    SKD_FN(140164ee0);
    try {
        ExtraTeleportName* lookupResult = (ExtraTeleportName*)this->GetExtraByType(0xA8);  // src: GUESS (medium)
        if (lookupResult) {
            Struct_140164ee0_instance* instance = (Struct_140164ee0_instance*)lookupResult->message;  // src: GUESS (medium) // holder slot +0x10
            if (instance)
                return &instance->name;
        }
        if (TESNPC_InitializeData_guard <= *(int*)(((char*)((void**)__readgsqword(0x58))[g_tls_index]) + 0x2a08))
            return g_BGSLocalizedString;
        crt_Init_thread_header(&TESNPC_InitializeData_guard);
        if (TESNPC_InitializeData_guard != -1)
            return g_BGSLocalizedString;
        BGSLocalizedString_ctor_0d060((long long*)g_BGSLocalizedString, str_Empty_19);
        crt_atexit(BSFixedString_Release_On_3dc30);
        crt_Init_thread_footer(&TESNPC_InitializeData_guard);
        return g_BGSLocalizedString;
    } catch (...) {
        throw;
    }
}

// sub_1401658a0  name: ExtraDataList::SetPopOutWhenDisabledByParent  // src: FO4_PDB (order: between 140165870 and 1401658e0; bytes partly alike, no other candidate close, 2 direct neighbours paired; FO4 size 45, here 56)
// sub_1401658a0: call sub_14017e840(a1,0x36); if non-null, set (a2) or clear bit 0x04 of byte at +0x10
long long BaseExtraList::SetChildNodeFlag04(bool setFlag /* src: GUESS (medium) */) {
    SKD_FN(1401658a0);
    Struct_1401658a0_holder* holder = (Struct_1401658a0_holder*)this->GetExtraByType(0x36);  // src: GUESS (medium) -- sub-object looked up by id 0x36
    if (holder) {
        unsigned char flags = holder->flags;  // src: GUESS (medium) -- flag byte at +0x10
        if (setFlag)
            holder->flags = flags | 4;
        else
            holder->flags = flags & 0xFB;
    }
    return (long long)holder;
}

// sub_140167860  name: BaseExtraList::TESForm_FindPairFirstBySecond  // src: GUESS (confidence: low) (fetches a 0x50-typed sub-structure, scans its pair array for matching second element, returns first)
// sub_140167860: find entry in extra-data 0x50 pair array matching second element
bool BaseExtraList::TESForm_FindPairFirstBySecond(u64 target /* src: GUESS (medium) */, u64* out /* src: GUESS (medium) */) {
    SKD_FN(140167860);
    bool found = false;  // src: GUESS (medium)
    Struct_140167860_extra* extra = (Struct_140167860_extra*)this->GetExtraByType(0x50);  // src: GUESS (medium)
    if (extra) {
        unsigned int index = 0;  // src: GUESS (medium)
        do {
            if (index >= extra->count) {
                break;
            }
            int cap = extra->capacity;  // src: GUESS (low) sign bit selects inline vs heap storage
            Pair* entries = (Pair*)((Struct_140167860_extra_2*)extra)->entries;  // src: GUESS (medium)
            if (cap >= 0) {
                entries = *(Pair**)entries;  // heap-allocated array pointer
            }
            if (entries[index].second == target) {
                if (out) {
                    Pair* entries2 = (Pair*)((Struct_140167860_extra_2*)extra)->entries;  // src: GUESS (medium)
                    if (cap >= 0) {
                        entries2 = *(Pair**)entries2;
                    }
                    *out = entries2[index].first;
                }
                found = true;
            }
            ++index;
        } while (!found);
    }
    return found;
}

// sub_140167b80  name: BaseExtraList::BroadcastToLinkedTargets  // src: GUESS (confidence: low) (looks up a 0x50 sub-object, loops its entry array, calls sub_140167f30 on each target+0x70)
// sub_140167b80: broadcast sub_140167f30 across extra-data 0x50 entries
void BaseExtraList::BroadcastToLinkedTargets(TESObjectREFR* src /* src: GUESS (low) */) {
    SKD_FN(140167b80);
    Struct_140167b80_extraData* extraData = (Struct_140167b80_extraData*)this->GetExtraByType(0x50);  // src: GUESS (medium)
    if (extraData) {
        unsigned int entryCount = extraData->entryCount;  // src: GUESS (high)
        if (entryCount) {
            int storageFlag = extraData->storageFlag;  // src: GUESS (low)
            Entry* base = (Entry*)&extraData->entries;  // src: GUESS (medium)
            Entry* cur = base;  // src: GUESS (medium)
            if (storageFlag >= 0) {
                // Sign bit set: entries are stored behind a pointer at base.
                cur = *(Entry**)base;
                base = cur;
            }
            for (Entry* end = base + entryCount; cur != end; ++cur) {  // src: GUESS (medium)
                char* target = cur->target;  // src: GUESS (high)
                if (target) {
                    unsigned int tmp;  // src: GUESS (low)
                    int* h = (int*)src->GetHandle(&tmp);  // src: GUESS (low)
                    BaseExtraList_RemoveLinkedRefChild(target + 0x70, h);
                }
            }
        }
    }
}

// sub_140169d90  name: ExtraDataList::GetPoisonDoses  // src: FO4_PDB (order: between 140169c60 and 14016a0a0; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 29, here 32)
// sub_140169d90 -- keyed record getter: sub_14017e840(self, id=0x3e) then read field at +0x18.
unsigned int BaseExtraList::GetKeyedRecordValue_140169d90() {
    SKD_FN(140169d90);
    ExtraPoison* record = (ExtraPoison*)this->GetExtraByType(0x3e);  // src: GUESS (medium)
    if (record != nullptr) {
        return record->count;
    }
    return 0;
}
