// ExtraDataList: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ExtraDataList.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with ExtraDataList.cpp.
#include "types/ExtraEmittanceSource.h"
#include "types/BaseExtraList.h"
#include "mem_tag_rwlock_extra_list_remove.h"
#include "types/ExtraDataList.h"
#include "types/ExtraPersistentCell.h"
#include "types/BGSPrimitiveBox.h"
extern "C" char vtbl_1417ea038[];
namespace {
struct ExtraEmit {
    void* vptr;
    void* next;
    long long v;
    ExtraEmit() {
        next = 0;
        vptr = vtbl_1417ea038;
        v = 0;
    }
    static void* operator new(unsigned long long) { return MMAlloc(0x18); }
};
}
extern "C" char vtbl_1417ea498[];
namespace {
struct E {
    void* vptr;
    void* next;
    long long v;
    E() {
        next = 0;
        vptr = vtbl_1417ea498;
        v = 0;
    }
    static void* operator new(unsigned long long) { return MMAlloc(0x18); }
};
}
extern "C" char vtbl_1417ea3d8[];

extern "C" char vtbl_1417e9bd8[];
namespace {
struct E_140170c80 {
    void* vptr;
    void* next;
    float v;
    E_140170c80() {
        next = 0;
        vptr = vtbl_1417e9bd8;
        v = 0;
    }
    static void* operator new(unsigned long long) { return MMAlloc(0x18); }
};
}

// sub_14016a4f0  name: ExtraDataList::SetEmittanceSource  // src: GUESS (confidence: medium) (sets ExtraEmittanceSource type 0x63 under list lock)
// sub_14016a4f0 -- set (or create) ExtraEmittanceSource (type 0x63, ptr at +0x10) under tag 0x61 + list lock; null removes it.
void ExtraDataList::SetEmittanceSource(long long val /* src: GUESS (medium) */) {
    SKD_FN(14016a4f0);
    AutoMemContext tag(MC_GAME_EXTRADATA);  // src: GUESS (low)
    ListLock lk((char*)&this->_lock);  // src: GUESS (low)
    if (val) {
        ExtraEmittanceSource* emit = (ExtraEmittanceSource*)BaseExtraList_GetExtraByType(this, 0x63);  // src: GUESS (medium) existing emittance extra
        if (emit) {
            *(long long*)&emit->source = val;
        } else {
            ExtraEmit* newEmit = new ExtraEmit();  // src: GUESS (medium) new extra allocated when none exists
            newEmit->v = val;
            this->Add((BSExtraData*)newEmit);
        }
    } else {
        BaseExtraList_RemoveExtraByType(this, 0x63);
    }
}

// sub_14016c0e0  name: ExtraDataList::SetCollisionData  // src: FO4_PDB (?SetCollisionData@ExtraDataList@@QEAAXPEAVCollisionData@@@Z, matched within its source file (tools: small pool), confidence: medium: score 18.7, gap 5.3)
// sub_14016c0e0 -- replace the ExtraCollisionData extra (type 0x6e, qword at +0x10) under tag 0x61 and the list lock:
// drop any existing one, then add a fresh one when `val` is non-null.
void ExtraDataList::SetCollisionData(long long val /* src: GUESS (medium) */) {
    SKD_FN(14016c0e0);
    AutoMemContext tagScope(MC_GAME_EXTRADATA);  // tag for the collision-data extra edit (src: GUESS (low))
    ListLock lock((char*)&this->_lock);  // src: GUESS (low)
    ExtraPersistentCell* existing = (ExtraPersistentCell*)BaseExtraList_GetExtraByType(this, 0x6e);  // find current ExtraCollisionData (src: GUESS (low))
    if (existing) ExtraDataList_RemoveExtra(this, existing, true);  // drop the old one (src: GUESS (low))
    if (val) {
        E* newData = new E();  // fresh collision extra (src: GUESS (low))
        newData->v = val;
        this->Add((BSExtraData*)newData);  // src: GUESS (low)
    }
}

// sub_140170c80  name: ExtraDataList::SetHealthPercent  // src: GUESS (confidence: medium) (takes an extra list, sets the 0x76 health-percent extra, removes it at 1.0, calls ExtraDataList::Add)
// sub_140170c80 -- set the ExtraHealthPerc extra (type 0x76, float at +0x10) under tag 0x61 + list lock; 1.0f removes it.
void ExtraDataList::SetHealthPercent(float percent /* src: GUESS (medium) */) {
    SKD_FN(140170c80);
    AutoMemContext tag(MC_GAME_EXTRADATA);
    ListLock lk((char*)&this->_lock);
    E_140170c80* healthExtra = (E_140170c80*)BaseExtraList_GetExtraByType(this, 0x76);  // src: GUESS (medium)
    // 1.0 means full health, so the percent extra is dropped rather than stored.
    if (percent != 1.0f) {
        if (healthExtra == 0) {
            healthExtra = new E_140170c80();
            this->Add((BSExtraData*)healthExtra);
        }
        healthExtra->v = percent;
    } else {
        ExtraDataList_RemoveExtra(this, healthExtra, true);
    }
}
