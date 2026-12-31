// ExtraDataList: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ExtraDataList.h
// Part 5: methods whose helper headers / declarations cannot share a translation unit with ExtraDataList.cpp.
#include "types/BSExtraData.h"
#include "types/ExtraPersistentCell.h"
#include "mem_tag_vcall_ref_rwlock_guards.h"
#include "types/ExtraDataList.h"
struct BSExtraData;

// Opaque_14016af10_table: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14016af10_table;
extern "C" BSExtraData* BaseExtraList_GetExtraByType(void*, unsigned long long);  // 14017e840
extern "C" void ExtraDataList_RemoveExtra(void*, ExtraPersistentCell*, int);  // 14017fa30
extern "C" char vtbl_1417ea418[];
namespace {
struct ExtraOcclusionPlaneRefData {
    void* vptr;
    void* next;
    void* ref;
    ExtraOcclusionPlaneRefData() {
        next = 0;
        vptr = vtbl_1417ea418;
        ref = 0;
    }
    static void* operator new(unsigned long long) { return MMAlloc(0x18); }
};
}

// sub_14016b0a0  name: ExtraDataList::SetOcclusionPlaneLinkedRefData  // src: FO4_PDB (?SetOcclusionPlaneLinkedRefData@ExtraDataList@@QEAAXPEAVOcclusionPlaneLinkedRefData@@@Z, matched within its source file (tools: small pool), confidence: medium: score 19.0, gap 7.5)
// sub_14016b0a0 -- replace ExtraOcclusionPlaneRefData (type 0x72): drop existing, add a new one carrying ref if non-null.
void ExtraDataList::SetOcclusionPlaneLinkedRefData(Opaque_14016af10_table* ref /* src: GUESS (medium) (stored into ref field) */) {
    SKD_FN(14016b0a0);
    AutoMemContext tag(MC_GAME_EXTRADATA);  // src: GUESS (low)
    ListLock listLock((char*)&this->_lock);  // guards the list while swapping entries; src: GUESS (low)
    ExtraPersistentCell* existing = (ExtraPersistentCell*)BaseExtraList_GetExtraByType(this, 0x72);  // src: GUESS (medium)
    if (existing != 0) ExtraDataList_RemoveExtra(this, existing, 1);
    if (ref != 0) {
        ExtraOcclusionPlaneRefData* planeData = new ExtraOcclusionPlaneRefData;  // src: GUESS (medium)
        planeData->ref = ref;
        this->Add((BSExtraData*)planeData);
    }
}
