// ExtraDataList: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ExtraDataList.h
// Part 17: methods whose helper headers / declarations cannot share a translation unit with ExtraDataList.cpp.
#include "types/ExtraDataList.h"
#include "types/BSExtraData.h"
#include "types/BGSEncounterZone.h"
#include "types/BaseExtraList.h"
#include "mem_tag_vcall_ref_rwlock_guards.h"
#include "types/ExtraSavedHavokData.h"
#include "types/TESObjectREFR.h"
#include "types/TESObjectCELL.h"
#include "types/TESForm.h"
namespace {
// Struct_14016a0d0_existing: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14016a0d0_existing {
    unsigned char _pad_0[0x10];
    void* encounterZone;  // 10  src: GUESS (low)
};
}
extern "C" void ExtraDataList_Add(void*, BSExtraData*);
extern "C" char vtbl_1417e9d78[];
namespace {
struct ExtraEncounterZone {
    void* vptr;  // src: GUESS (low)
    void* next;  // src: GUESS (low)
    void* zone;  // src: GUESS (low)
    ExtraEncounterZone() {
        next = 0;
        vptr = vtbl_1417e9d78;
        zone = 0;
    }
    static void* operator new(unsigned long long) { return MMAlloc(0x18); }
};
}
struct BSExtraData;
extern "C" char vtbl_1417ea338[];
namespace {
struct ExtraRadius {
    void* vptr;
    void* next;
    float r;
    ExtraRadius(float v) {
        next = 0;
        vptr = vtbl_1417ea338;
        r = v;
    }
    static void* operator new(unsigned long long) { return MMAlloc(0x18); }
};
}
namespace {
// Struct_14016a0d0_ExtraNavMeshPortal_src: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_14016a0d0_ExtraNavMeshPortal_src {
    unsigned char _pad_0[0x10];
    long long unk10;                    // 10
    unsigned short unk18;               // 18
};
}
extern "C" char vtbl_1417ea2f8[];
namespace {
struct ExtraNavMeshPortal {
    void* vptr;
    void* next;
    long long a;
    unsigned short b;
    ExtraNavMeshPortal(Struct_14016a0d0_ExtraNavMeshPortal_src* src) {
        long long qa = src->unk10;
        unsigned short wb = src->unk18;
        next = 0;
        vptr = vtbl_1417ea2f8;
        a = qa;
        b = wb;
    }
    static void* operator new(unsigned long long) { return MMAlloc(0x20); }
};
}
struct TESForm;
struct TESObjectREFR;
extern "C" void BGSLoadGameSubBuffer_LoadHavokData(TESObjectREFR* payload, TESForm* v);
namespace {
struct TagScope_1401700f0 {
    unsigned old;
    TagScope_1401700f0(unsigned v) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = v;
    }
    ~TagScope_1401700f0() { core1_tlsAllocTag = old; }
};
}
namespace {
struct AutoLock {
    void* p;
    explicit AutoLock(void* l) : p(l) { BSReadWriteLock_LockForWrite(l); }
    ~AutoLock() {
        if (p) BSReadWriteLock_UnlockForWrite(p);
    }
};
}
extern "C" void ExtraDataList_SetStartingWorldOrCell(BaseExtraList*, void*);

// sub_14016a0d0  name: ExtraDataList::SetEncounterZone  // src: LE_MAP (?SetEncounterZone@ExtraDataList@@QAEXPAVBGSEncounterZone@@@Z, rv5 R2 re-pair (was ExtraEncounterZone::ExtraEncounterZone))
void ExtraDataList::SetEncounterZone(BGSEncounterZone* encounterZone /* src: GUESS (medium) */) {
    SKD_FN(14016a0d0);
    BaseExtraList* self = (BaseExtraList*)this;
    ListLock lk((char*)&((ExtraDataList*)self)->_lock);  // src: GUESS (low)
    TagScope tag(0x61);  // src: GUESS (low)
    if (encounterZone == 0) {
        // null value removes the existing ExtraEncounterZone (type 0x70)
        self->RemoveExtraByType(0x70);
    } else {
        Struct_14016a0d0_existing* existing = (Struct_14016a0d0_existing*)self->GetExtraByType(0x70);  // src: GUESS (medium)
        if (existing == 0) {
            ExtraEncounterZone* newExtra = new ExtraEncounterZone;  // src: GUESS (medium)
            newExtra->zone = encounterZone;
            ExtraDataList_Add(self, (BSExtraData*)newExtra);
        } else {
            // reuse the existing extra: overwrite its zone pointer at +0x10
            existing->encounterZone = encounterZone;
        }
    }
}

// sub_14016c1f0  name: ExtraDataList::SetRadius  // src: FO4_PDB (?SetRadius@ExtraDataList@@QEAAXM@Z, matched within its source file (tools: small pool), confidence: medium: score 17.1, gap 3.7)
void ExtraDataList::SetRadius(float value /* src: GUESS (medium) */) {
    SKD_FN(14016c1f0);
    BaseExtraList* self = (BaseExtraList*)this;
    TagScope tag(0x61);  // src: GUESS (low)
    ListLock lk((char*)&((ExtraDataList*)self)->_lock);  // src: GUESS (low)
    if (value == 0.0f) {
        // zero radius means "no ExtraRadius"; remove the existing extra
        self->RemoveExtraByType(0x59);
    } else {
        ExtraRadius* existing = (ExtraRadius*)self->GetExtraByType(0x59);  // existing radius extra, if any (src: GUESS (low))
        if (existing == 0) {
            ExtraRadius* newRadius = new ExtraRadius(value);  // src: GUESS (medium)
            ((BSExtraData * (*)(void*, BSExtraData*)) ExtraDataList_Add)(self, (BSExtraData*)newRadius);
        } else {
            existing->r = value;
        }
    }
}

// sub_14016fc20  name: ExtraDataList::SetNavMeshPortal  // src: FO4_PDB (?SetNavMeshPortal@ExtraDataList@@QEAAXPEAVExtraNavMeshPortal@@@Z, matched within its source file (tools: small pool), confidence: medium: score 10.9, gap 3.1)
void ExtraDataList::SetNavMeshPortal(BSExtraData* source /* src: GUESS (medium) */) {
    SKD_FN(14016fc20);
    BaseExtraList* self = (BaseExtraList*)this;
    TagScope tag(0x61);  // src: GUESS (low) -- scope tag for the add
    ListLock lk((char*)&((ExtraDataList*)self)->_lock);  // src: GUESS (medium) -- lock on the extra list
    BSExtraData* existing = self->GetExtraByType(0x57);  // src: GUESS (medium) -- lookup of an existing portal
    if (existing == 0) {
        ExtraNavMeshPortal* e = new ExtraNavMeshPortal((Struct_14016a0d0_ExtraNavMeshPortal_src*)source);  // src: GUESS (medium) -- new portal copied from source
        ExtraDataList_Add(self, (BSExtraData*)e);
    }
}

// sub_1401700f0  name: ExtraDataList::RestoreSavedHavokData  // src: LE_MAP (?RestoreSavedHavokData@ExtraDataList@@QAE_NPAVTESObjectREFR@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
bool ExtraDataList::RestoreSavedHavokData(TESObjectREFR* ref /* src: GUESS (medium) */) {
    SKD_FN(1401700f0);
    BaseExtraList* self = (BaseExtraList*)this;
    TagScope_1401700f0 tag(0x61);  // src: GUESS (low)
    AutoLock lock((char*)&((ExtraDataList*)self)->_lock);  // src: GUESS (low)
    ExtraSavedHavokData* node = (ExtraSavedHavokData*)self->GetExtraByType(0x3c);  // src: GUESS (medium)
    if (node != 0) {
        BGSLoadGameSubBuffer_LoadHavokData((TESObjectREFR*)&node->havokBuffer, ref);
        self->RemoveExtraByType(0x3c);
    }
    return node != 0;
}

// sub_140170840  name: ExtraDataList::SetStartingWorldOrCellForRef  // src: LE_MAP (order: between 140170720 and 140170910, callees or strings agree)
void ExtraDataList::SetStartingWorldOrCellForRef(TESObjectREFR* form /* src: GUESS (medium) */) {
    SKD_FN(140170840);
    BaseExtraList* self = (BaseExtraList*)this;
    ListLock lk((char*)&((ExtraDataList*)self)->_lock);
    TESObjectCELL* owner = (TESObjectCELL*)((char* (*)(void*))(*(const TESObjectREFR_vtbl**)form)->GetSaveParentCell)(form);  // src: GUESS (medium)
    if (owner != 0) {
        TESForm* target;  // src: GUESS (medium)
        // prefer the linked base object when the owner's flag byte at 0x40 is clear
        if ((*(char*)&owner->cellFlags & 1) != 0 || (target = (TESForm*)owner->worldSpace, target == 0)) target = owner;
        ExtraDataList_SetStartingWorldOrCell(self, target);
    }
}
