// ExtraDataList: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ExtraDataList.h
// Part 12: methods whose helper headers / declarations cannot share a translation unit with ExtraDataList.cpp.
#include "types/ExtraPersistentCell.h"
#include "types/BaseExtraList.h"
#include "mem_tag_rwlock_extra_list_remove.h"
#include "types/ExtraDataList.h"
#include "skd_ints.h"
#include <intrin.h>
#include "types/BSExtraData.h"
#include "types/Struct_1401806a0.h"
extern "C" char vtbl_1417ea438[];
namespace {
struct E {
    void* vptr;
    void* next;
    long long v;
    E() {
        next = 0;
        vptr = vtbl_1417ea438;
        v = 0;
    }
    static void* operator new(unsigned long long) { return MMAlloc(0x18); }
};
}
extern "C" char vtbl_1417ea118[];
extern "C" void SaveGameWarning(const char*);  // 140614100
extern "C" void ExtraSavedHavokData_DeleteBuffer(void*);  // 140185100
namespace {
struct E_14016ff90 {
    void* vptr;
    void* next;
    long long v;
    E_14016ff90() {
        next = 0;
        vptr = vtbl_1417ea118;
        v = 0;
    }
    static void* operator new(unsigned long long) { return MMAlloc(0x18); }
};
}
extern "C" char vtbl_1417ea678[];
namespace {
struct E_140172580 {
    void* vptr;
    void* next;
    unsigned short w;
    E_140172580() {
        next = 0;
        vptr = vtbl_1417ea678;
        _ReadWriteBarrier();  // publish vptr before w is initialised
        w = 0;
    }
    static void* operator new(unsigned long long) { return MMAlloc(0x18); }
};
}
extern "C" void BSTArrayHeapAllocator_Deallocate(void*);  // 140ce0ed0
struct ExtraDismemberedLimbs;
namespace {
}
extern "C" void* ExtraDismemberedLimbs_ctor(ExtraDismemberedLimbs*);  // 140180520
// 140180520
namespace {
struct E_140171280 {
    E_140171280() { ExtraDismemberedLimbs_ctor((ExtraDismemberedLimbs*)this); }
    static void* operator new(unsigned long long) { return MMAlloc(0x40); }
};
}

// sub_14016be60  name: ExtraDataList::SetPortalLinkedRefData  // src: FO4_PDB (?SetPortalLinkedRefData@ExtraDataList@@QEAAXPEAVPortalLinkedRefData@@@Z, matched within its source file (tools: small pool), confidence: medium: score 15.8, gap 7.5)
// sub_14016be60 -- replace the ExtraPortalRefData extra (type 0x73, qword at +0x10) under tag 0x61 and the list lock:
// drop any existing one, then add a fresh one when `val` is non-null.
void ExtraDataList::SetPortalLinkedRefData(s64 portalRefData /* src: GUESS (medium) */) {
    SKD_FN(14016be60);
    AutoMemContext tag(MC_GAME_EXTRADATA);
    ListLock lock((char*)&this->_lock);  // list lock lives at +0x18 (src: GUESS (low))
    ExtraPersistentCell* existing = (ExtraPersistentCell*)BaseExtraList_GetExtraByType(this, 0x73);  // find the current portal extra (src: GUESS (low))
    if (existing) ExtraDataList_RemoveExtra(this, existing, true);  // remove it before re-adding (src: GUESS (low))
    if (portalRefData) {
        E* e = new E();
        e->v = portalRefData;
        this->Add((BSExtraData*)e);  // ExtraDataList::Add
    }
}

// sub_14016df10  name: ExtraDataList::RemoveExtraDataIfPresent  // src: GUESS (confidence: medium) (takes list lock, finds extra type 0x71, removes it only if found; called from SetExtraData)
// sub_14016df10 -- under the list lock, remove extra type 0x71 if present.
void ExtraDataList::RemoveExtraDataIfPresent() {
    SKD_FN(14016df10);
    ListLock lk((char*)&this->_lock);  // src: GUESS (low)
    ExtraPersistentCell* extra = (ExtraPersistentCell*)BaseExtraList_GetExtraByType(this, 0x71);  // src: GUESS (medium)
    if (extra) ExtraDataList_RemoveExtra(this, extra, true);
}

// sub_14016eca0  name: ExtraDataList::RemoveLevelItemExtra  // src: LE_MAP (matched by reading the code, confidence: high: removes extra 0x2E, the leveled item; the LE map function has the same body)
// sub_14016eca0 -- under the list lock, remove extra type 0x2e if present.
void ExtraDataList::RemoveLevelItemExtra() {
    SKD_FN(14016eca0);
    ListLock lk((char*)&this->_lock);
    ExtraPersistentCell* extraData = (ExtraPersistentCell*)BaseExtraList_GetExtraByType(this, 0x2e);  // src: GUESS (medium) extra entry of type 0x2e, null if absent
    if (extraData) ExtraDataList_RemoveExtra(this, extraData, true);
}

// sub_14016ff90  name: ExtraDataList::SetSavedHavokData  // src: LE_MAP (?SetSavedHavokData@ExtraDataList@@QAEXABVBGSLoadGameSubBuffer@@@Z, matched by unique string "SetSavedHavokData() is being called when there i...")
// sub_14016ff90 -- set the ExtraSavedHavokData extra (type 0x3c, qword at +0x10 from *pval) under tag 0x61 + list lock; a zero *pval removes it.
// Re-setting an existing one logs a warning and runs the clear helper first.
void ExtraDataList::SetSavedHavokData(s64* arBuffer /* name src: FO4_PDB */) {
    SKD_FN(14016ff90);
    AutoMemContext tagScope(MC_GAME_EXTRADATA);  // src: GUESS (low)
    ListLock listLock((char*)&this->_lock);  // src: GUESS (low)
    if (*arBuffer == 0) {
        BaseExtraList_RemoveExtraByType(this, 0x3c);  // BaseExtraList::RemoveExtraByType
    } else {
        E_14016ff90* savedExtra = (E_14016ff90*)BaseExtraList_GetExtraByType(this, 0x3c);  // src: GUESS (medium) BaseExtraList::GetExtraByType
        if (savedExtra) {
            // Already present: warn, then clear the old extra before re-adding.
            SaveGameWarning("SetSavedHavokData() is being called when there is already saved havok data.");  // DebugLog_Printf
            ExtraSavedHavokData_DeleteBuffer(savedExtra);  // FreeMemoryBlock
        } else {
            savedExtra = new E_14016ff90();
            this->Add((BSExtraData*)savedExtra);  // ExtraDataList::Add
        }
        savedExtra->v = *arBuffer;
    }
}

// sub_140172580  name: ExtraDataList::SetAlphaCutoff  // src: LE_MAP (?SetAlphaCutoff@ExtraDataList@@QAEXEE@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140172580 -- get-or-create the 0x18-byte extra of type 0x9a under tag 0x61 + list lock and set its two bytes (+0x10, +0x11).
void ExtraDataList::SetAlphaCutoff(bool flag0 /* src: GUESS (low) */, bool flag1 /* src: GUESS (low) */) {
    SKD_FN(140172580);
    AutoMemContext tag(MC_GAME_EXTRADATA);
    ListLock lk((char*)&this->_lock);
    E_140172580* extra = (E_140172580*)BaseExtraList_GetExtraByType(this, 0x9a);  // src: GUESS (medium)
    if (extra == 0) {
        extra = new E_140172580();
        this->Add((BSExtraData*)extra);
    }
    ((unsigned char*)&extra->w)[0] = flag0;
    ((unsigned char*)&extra->w)[1] = flag1;
}

// sub_140173630  name: ExtraDataList::ClearGrassHandleArray  // src: LE_MAP (?ClearGrassHandleArray@ExtraDataList@@QAEXXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140173630 -- under the list lock, clear the payload of extra type 0xa7 and drop the extra when nothing else
// remains in it.
void ExtraDataList::ClearGrassHandleArray() {
    SKD_FN(140173630);
    ListLock lk((char*)&this->_lock);  // src: GUESS (medium) (list lock guard, scoped to this function)
    // extra 0xa7 payload layout, inferred from the accesses below
    struct X {
        char pad[0x10];
        s64 f10;
        char pad2[8];
        int f20;
        char pad3[4];
        s64 f28;
    };
    X* payload = (X*)BaseExtraList_GetExtraByType(this, 0xa7);  // src: GUESS (medium)
    if (payload != 0) {
        if (payload->f10 != 0) {
            BSTArrayHeapAllocator_Deallocate(&payload->f10);
            payload->f20 = 0;
        }
        // drop the extra once its payload is empty
        if (payload->f28 == 0) BaseExtraList_RemoveExtraByType(this, 0xa7);
    }
}

// sub_140171280  name: ExtraDataList::AddDismembermentExtra  // src: LE_MAP (?AddDismembermentExtra@ExtraDataList@@QAEPAVExtraDismemberedLimbs@@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140171280 -- get-or-create the 0x40-byte extra of type 0x5c (constructed by sub_140180520) under tag 0x61 + list lock.
Struct_1401806a0* ExtraDataList::AddDismembermentExtra() {
    SKD_FN(140171280);
    ExtraDataList* list /* src: GUESS (medium) */ = this;
    AutoMemContext tag(MC_GAME_EXTRADATA);  // src: GUESS (low) (scoped tag for the lookup/creation)
    ListLock lk((char*)&list->_lock);  // src: GUESS (medium) (lock lives at list+0x18)
    BSExtraData* extra = (BSExtraData*)BaseExtraList_GetExtraByType(list, 0x5c);  // src: GUESS (medium)
    if (extra == 0) {
        extra = (BSExtraData*)(new E_140171280());
        ExtraDataList_Add(list, extra);  // ExtraDataList::Add (src: GUESS (low))
    }
    return (Struct_1401806a0*)extra;  // src: GUESS (low)
}
