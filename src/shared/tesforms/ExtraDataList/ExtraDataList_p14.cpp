// ExtraDataList: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ExtraDataList.h
// Part 14: methods whose helper headers / declarations cannot share a translation unit with ExtraDataList.cpp.
#include "types/ExtraDataList.h"
#include "types/BSExtraData.h"
#include "types/BaseExtraList.h"
#include "mem_tag_vcall_ref_rwlock_guards.h"
#include "types/CustomActorPackageData.h"
#include "types/TESObjectREFR.h"
struct BSExtraData;
namespace {
// Struct_140165660_existing: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140165660_existing {
    unsigned char _pad_0[0x14];
    int parent;  // 14  src: GUESS (low) (field of ExtraEnableStateParent)
};
static_assert(sizeof(Struct_140165660_existing) == 0x18, "Struct_140165660_existing layout");
}
extern "C" BSExtraData* ExtraDataList_Add(void*, BSExtraData*);  // 14017e0e0
extern "C" char vtbl_1417e9d98[];
namespace {
struct ExtraEnableStateParent {
    void* vptr;
    void* next;
    char b;
    int x;
    ExtraEnableStateParent() {
        next = 0;
        vptr = vtbl_1417e9d98;
        b = 0;
        x = 0;
    }
    static void* operator new(unsigned long long) { return MMAlloc(0x18); }
};
}
namespace {
// Struct_14016da20_existingEntry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14016da20_existingEntry {
    unsigned char _pad_0[0x10];
    void* pkgData;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_14016da20_existingEntry) == 0x18, "Struct_14016da20_existingEntry layout");
}
extern "C" char vtbl_1417ea478[];
namespace {
struct ExtraPackageData {
    void* vptr;
    void* next;
    void* pkg;
    ExtraPackageData(void* p) {
        next = 0;
        vptr = vtbl_1417ea478;
        pkg = p;
    }
    static void* operator new(unsigned long long) { return MMAlloc(0x18); }
};
}
extern "C" void ExtraGuardedRefData_NotifyGuardsAboutActivation(void*, TESObjectREFR*, TESObjectREFR*);  // 1401868f0

// sub_140165660  name: ExtraDataList::SetEnableStateParent  // src: LE_MAP (?SetEnableStateParent@ExtraDataList@@QAEXV?$BSPointerHandle@VTESObjectREFR@@V?$BSUntypedPointerHandle@$0BA@$09@@@@@Z, rv5 R2 re-pair (was ExtraEnableStateParent::ExtraEnableStateParent))
// sub_140165660 -- set (or create) extra data of type 0x36 (enable-state parent) from *parentValue under tag 0x61 and the list lock; 0 removes it.
void ExtraDataList::SetEnableStateParent(int* parentValue /* src: GUESS (low) */) {
    SKD_FN(140165660);
    BaseExtraList* self = (BaseExtraList*)this;
    AutoMemContext tag(MC_GAME_EXTRADATA);  // src: GUESS (medium) (RAII scope for the 0x61 tag)
    ListLock lk((char*)&((ExtraDataList*)self)->_lock);  // src: GUESS (medium) (list lock guarding the extra list)
    if (*parentValue == 0) {
        self->RemoveExtraByType(0x36);
    } else {
        Struct_140165660_existing* existing = (Struct_140165660_existing*)self->GetExtraByType(0x36);  // src: GUESS (medium) (lookup result, null when absent)
        if (existing == 0) {
            ExtraEnableStateParent* created = new ExtraEnableStateParent;  // src: GUESS (medium) (new extra node)
            created->x = *parentValue;
            ExtraDataList_Add(self, (BSExtraData*)created);
        } else {
            existing->parent = *parentValue;
        }
    }
}

// sub_14016da20  name: ExtraDataList::SetActorPackageData  // src: LE_MAP (?SetActorPackageData@ExtraDataList@@QAEXPAVActorPackageData@@@Z, rv5 R2 re-pair (was ExtraPackageData::~ExtraPackageData))
// sub_14016da20 -- set (or create) ExtraPackageData (type 0x6c) = p2.
void ExtraDataList::SetActorPackageData(CustomActorPackageData* pkgData /* src: GUESS (medium) */) {
    SKD_FN(14016da20);
    BaseExtraList* self /* src: GUESS (medium) */ = (BaseExtraList*)this;
    AutoMemContext tag(MC_GAME_EXTRADATA);  // src: GUESS (medium) scope tag for the extra-list edit
    ListLock lk((char*)&((ExtraDataList*)self)->_lock);  // src: GUESS (medium) lock guarding the extra list
    Struct_14016da20_existingEntry* existingEntry = (Struct_14016da20_existingEntry*)self->GetExtraByType(0x6c);  // src: GUESS (high) lookup of existing type 0x6c entry
    if (existingEntry == 0) {
        ExtraPackageData* pkgEntry = new ExtraPackageData((void*)pkgData);  // src: GUESS (medium)
        ExtraDataList_Add(self, (BSExtraData*)pkgEntry);
    } else {
        existingEntry->pkgData = pkgData;  // overwrite the package pointer of the existing entry
    }
}

// sub_1401719a0  name: ExtraDataList::NotifyGuardsAboutActivation  // src: FO4_PDB (ExtraDataList::NotifyGuardsAboutActivation, grow rv6 G3)
// sub_1401719a0 -- under the (alt) list lock, forward to the type-0x78 extra if present.
void ExtraDataList::NotifyGuardsAboutActivation(TESObjectREFR* activator /* src: GUESS (low) */, TESObjectREFR* activatedRef /* src: GUESS (low) */) {
    SKD_FN(1401719a0);
    BaseExtraList* self = (BaseExtraList*)this;
    ListLock2 listLock((char*)&((ExtraDataList*)self)->_lock);  // src: GUESS (medium)
    BSExtraData* extra = self->GetExtraByType(0x78);  // src: GUESS (medium)
    if (extra != 0) ExtraGuardedRefData_NotifyGuardsAboutActivation(extra, activator, activatedRef);
}
