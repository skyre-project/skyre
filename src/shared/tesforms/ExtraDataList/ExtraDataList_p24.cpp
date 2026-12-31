// ExtraDataList: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ExtraDataList.h
#include "types/ExtraPersistentCell.h"
#include "types/BaseExtraList.h"
#include "mem_tag_rwlock_extra_list_remove.h"
#include "types/ExtraDataList.h"
extern "C" char vtbl_1417ea838[];
namespace {
struct E {
    void* vptr;
    void* next;
    long long v;
    E(long long x) {
        next = 0;
        vptr = vtbl_1417ea838;
        v = x;
    }
    static void* operator new(unsigned long long) { return MMAlloc(0x18); }
};
}
extern "C" char vtbl_1417ea858[];
namespace {
struct E_14016f6c0 {
    void* vptr;
    void* next;
    long long v;
    E_14016f6c0(long long x) {
        next = 0;
        vptr = vtbl_1417ea858;
        v = x;
    }
    static void* operator new(unsigned long long) { return MMAlloc(0x18); }
};
}
extern "C" char vtbl_1417ea878[];
namespace {
struct E_14016f810 {
    void* vptr;
    void* next;
    long long v;
    E_14016f810(long long x) {
        next = 0;
        vptr = vtbl_1417ea878;
        v = x;
    }
    static void* operator new(unsigned long long) { return MMAlloc(0x18); }
};
}
extern "C" char vtbl_1417ea898[];
namespace {
struct E_14016f960 {
    void* vptr;
    void* next;
    long long v;
    E_14016f960(long long x /* src: GUESS (medium) */) {
        next = 0;
        vptr = vtbl_1417ea898;
        v = x;
    }
    static void* operator new(unsigned long long) { return MMAlloc(0x18); }
};
}
extern "C" char vtbl_1417ea0f8[];
extern "C" void SaveGameWarning(const char*);  // 140614100
extern "C" void ExtraSavedAnimation_DeleteBuffer(void*);  // 140185000
namespace {
struct E_14016fd60 {
    void* vptr;
    void* next;
    long long v;
    E_14016fd60() {
        next = 0;
        vptr = vtbl_1417ea0f8;
        v = 0;
    }
    static void* operator new(unsigned long long) { return MMAlloc(0x18); }
};
}
extern "C" char vtbl_1417ea4d8[];
namespace {
struct E_140171a30 {
    void* vptr;
    void* next;
    E_140171a30() {
        next = 0;
        vptr = vtbl_1417ea4d8;
    }
    static void* operator new(unsigned long long) { return MMAlloc(0x10); }
};
}

// sub_14016f570  name: ExtraDataList::SetMusicType  // src: LE_MAP (?SetMusicType@ExtraDataList@@QAEXPAVBGSMusicType@@@Z, rv5 R2 re-pair (was ExtraCellMusicType::ExtraCellMusicType))
// sub_14016f570 -- set/create/remove the E7 extra (type 7, qword at +0x10) under tag 0x61 + list lock:
// null removes, existing is updated in place, otherwise a new one is added.
void ExtraDataList::SetMusicType(long long val /* src: GUESS (medium) new E7 payload */) {
    SKD_FN(14016f570);
    AutoMemContext tag(MC_GAME_EXTRADATA);  // src: GUESS (medium) scoped tag for the extra-list edit
    ListLock lk((char*)&this->_lock);  // src: GUESS (medium) list lock guard
    ExtraPersistentCell* extra = (ExtraPersistentCell*)BaseExtraList_GetExtraByType(this, 7);  // src: GUESS (medium) existing type-7 extra, or null
    if (val == 0) {
        if (extra) ExtraDataList_RemoveExtra(this, extra, true);  // remove existing extra
    } else if (extra == 0) {
        E* e = new E(val);  // src: GUESS (medium) new type-7 extra node
        this->Add((BSExtraData*)e);  // ExtraDataList::Add
    } else {
        *(long long*)&extra->persistentCell = val;  // update payload in place
    }
}

// sub_14016f6c0  name: ExtraDataList::SetAcousticSpace  // src: LE_MAP (?SetAcousticSpace@ExtraDataList@@QAEXPAVBGSAcousticSpace@@@Z, rv5 R2 re-pair (was ExtraCellAcousticSpace::ExtraCellAcousticSpace))
// sub_14016f6c0 -- set/create/remove the E7d extra (type 0x7d, qword at +0x10) under tag 0x61 + list lock:
// null removes, existing is updated in place, otherwise a new one is added.
void ExtraDataList::SetAcousticSpace(long long val /* src: GUESS (medium) */) {
    SKD_FN(14016f6c0);
    AutoMemContext tag(MC_GAME_EXTRADATA);  // src: GUESS (low) (tag 0x61 scope)
    ListLock lk((char*)&this->_lock);  // src: GUESS (medium) (list lock)
    ExtraPersistentCell* extra = (ExtraPersistentCell*)BaseExtraList_GetExtraByType(this, 0x7d);  // src: GUESS (medium) (lookup of extra type 0x7d)
    if (val == 0) {
        // null value removes the existing extra
        if (extra) ExtraDataList_RemoveExtra(this, extra, true);
    } else if (extra == 0) {
        E_14016f6c0* newExtra = new E_14016f6c0(val);  // src: GUESS (medium) (new extra node holding val)
        this->Add((BSExtraData*)newExtra);
    } else {
        // existing extra is updated in place
        *(long long*)&extra->persistentCell = val;
    }
}

// sub_14016f810  name: ExtraDataList::SetSkyRegion  // src: LE_MAP (?SetSkyRegion@ExtraDataList@@QAEXPAVTESRegion@@@Z, rv5 R2 re-pair (was ExtraCellSkyRegion::ExtraCellSkyRegion))
// sub_14016f810 -- set/create/remove the E8 extra (type 8, qword at +0x10) under tag 0x61 + list lock:
// null removes, existing is updated in place, otherwise a new one is added.
void ExtraDataList::SetSkyRegion(long long value /* src: GUESS (medium) */) {
    SKD_FN(14016f810);
    AutoMemContext tag(MC_GAME_EXTRADATA);
    ListLock lock((char*)&this->_lock);  // list lock lives at +0x18 (src: GUESS (low))
    ExtraPersistentCell* extra = (ExtraPersistentCell*)BaseExtraList_GetExtraByType(this, 8);  // find existing type-8 extra  // src: GUESS (medium)
    if (value == 0) {
        if (extra) ExtraDataList_RemoveExtra(this, extra, true);  // null value removes the extra
    } else if (extra == 0) {
        E_14016f810* newExtra = new E_14016f810(value);  // src: GUESS (medium)
        this->Add((BSExtraData*)newExtra);  // ExtraDataList::Add
    } else {
        *(long long*)&extra->persistentCell = value;  // update the value in place
    }
}

// sub_14016f960  name: ExtraDataList::SetImageSpace  // src: LE_MAP (?SetImageSpace@ExtraDataList@@QAEXPAVTESImageSpace@@@Z, rv5 R2 re-pair (was ExtraCellImageSpace::ExtraCellImageSpace))
// sub_14016f960 -- set/create/remove the E56 extra (type 0x56, qword at +0x10) under tag 0x61 + list lock:
// null removes, existing is updated in place, otherwise a new one is added.
void ExtraDataList::SetImageSpace(long long value /* src: GUESS (medium) */) {
    SKD_FN(14016f960);
    AutoMemContext tag(MC_GAME_EXTRADATA);  // src: GUESS (medium) (scoped tag 0x61 around the update)
    ListLock lk((char*)&this->_lock);  // src: GUESS (medium) (list lock at +0x18)
    ExtraPersistentCell* existing = (ExtraPersistentCell*)BaseExtraList_GetExtraByType(this, 0x56);  // src: GUESS (medium) (lookup of type 0x56 extra)
    if (value == 0) {
        if (existing) ExtraDataList_RemoveExtra(this, existing, true);
    } else if (existing == 0) {
        E_14016f960* e = new E_14016f960(value);  // src: GUESS (medium) (new extra holding the value)
        this->Add((BSExtraData*)e);  // ExtraDataList::Add
    } else {
        *(long long*)&existing->persistentCell = value;
    }
}

// sub_14016fd60  name: ExtraDataList::SetSavedAnimation  // src: LE_MAP (?SetSavedAnimation@ExtraDataList@@QAEXABVBGSLoadGameSubBuffer@@@Z, matched by unique string "SetSavedAnimation() is being called when there i...")
// sub_14016fd60 -- set the ExtraSavedAnimation extra (type 0x41, qword at +0x10 from *pval) under tag 0x61 + list lock; a zero *pval removes it.
// Re-setting an existing one logs a warning and runs the clear helper first.
void ExtraDataList::SetSavedAnimation(long long* arBuffer /* name src: FO4_PDB */) {
    SKD_FN(14016fd60);
    AutoMemContext tag(MC_GAME_EXTRADATA);
    ListLock lk((char*)&this->_lock);
    if (*arBuffer == 0) {
        // zero value means "no saved animation": remove the 0x41 extra
        BaseExtraList_RemoveExtraByType(this, 0x41);  // BaseExtraList::RemoveExtraByType
    } else {
        E_14016fd60* e = (E_14016fd60*)BaseExtraList_GetExtraByType(this, 0x41);  // BaseExtraList::GetExtraByType
        if (e) {
            SaveGameWarning("SetSavedAnimation() is being called when there is already a saved animation.");
            ExtraSavedAnimation_DeleteBuffer(e);  // FreeOwnedBlock
        } else {
            e = new E_14016fd60();
            this->Add((BSExtraData*)e);  // ExtraDataList::Add
        }
        e->v = *arBuffer;
    }
}

// sub_140171a30  name: ExtraDataList::SetIgnoredBySandbox  // src: LE_MAP (?SetIgnoredBySandbox@ExtraDataList@@QAEX_N@Z, rv5 R2 re-pair (was ExtraIgnoredBySandbox::ExtraIgnoredBySandbox))
// sub_140171a30 -- add/remove the flag extra (type 0x7c, no payload) according to `on`, under tag 0x61 + list lock.
void ExtraDataList::SetIgnoredBySandbox(bool on /* src: GUESS (high) */) {
    SKD_FN(140171a30);
    AutoMemContext tag(MC_GAME_EXTRADATA);  // src: GUESS (low) -- tag id used for the scope
    ListLock lk((char*)&this->_lock);  // src: GUESS (low) -- list lock guard
    ExtraPersistentCell* flagExtra = (ExtraPersistentCell*)BaseExtraList_GetExtraByType(this, 0x7c);  // src: GUESS (medium) -- existing flag extra, lookup of type 0x7c
    if (flagExtra == 0) {
        if (on) {
            E_140171a30* extra = new E_140171a30();  // src: GUESS (medium) -- new payload-less flag extra
            this->Add((BSExtraData*)extra);
        }
    } else if (!on) {
        ExtraDataList_RemoveExtra(this, flagExtra, true);
    }
}
