// BaseExtraList: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BaseExtraList.h
// Part 6: methods whose helper headers / declarations cannot share a translation unit with BaseExtraList.cpp.
#include "types/ExtraDataList.h"
#include "types/BSExtraData.h"
#include "types/BGSEncounterZone.h"
#include "types/BaseExtraList.h"
#include "mem_tag_vcall_ref_rwlock_guards.h"
#include "types/MultiBoundMarkerData.h"
#include "types/TESObjectCELL.h"
#include "types/TESForm.h"
#include "types/TESObjectREFR.h"

namespace {
// Struct_14016a0d0_ExtraNavMeshPortal_src: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_14016a0d0_ExtraNavMeshPortal_src {
    unsigned char _pad_0[0x10];
    long long unk10;                    // 10
    unsigned short unk18;               // 18
};
static_assert(sizeof(Struct_14016a0d0_ExtraNavMeshPortal_src) == 0x20, "Struct_14016a0d0_ExtraNavMeshPortal_src layout");
}

namespace {
// Struct_14016a0d0_existing: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14016a0d0_existing {
    unsigned char _pad_0[0x10];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_14016a0d0_existing) == 0x18, "Struct_14016a0d0_existing layout");
}
extern "C" void ExtraDataList_Add(void*, BSExtraData*);  // 14017e0e0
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
extern "C" void BSFixedString_write_AtOffset_0x10(void*, void*);  // 140184ca0
extern "C" void BSFixedString_ctor_b0f90(void*, void*);  // 140eb0f90
extern "C" char vtbl_1417e9ff8[];
namespace {
struct ExtraLastFinishedSequence {
    void* vptr;
    void* next;
    char s[8];
    ExtraLastFinishedSequence(void* src /* src: GUESS (medium) */) {
        next = 0;
        vptr = vtbl_1417e9ff8;
        BSFixedString_ctor_b0f90(s, src);
    }
    static void* operator new(unsigned long long) { return MMAlloc(0x18); }
};
}
extern "C" char* MultiBoundMarkerData_ctor(MultiBoundMarkerData*);  // 140190be0
extern "C" void sub_140190cc0(void*, void*);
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
extern "C" void ExtraDataList_SetStartingWorldOrCell(BaseExtraList*, void*);  // 140170720

// sub_140162670  name: ExtraDataList::SetLastFinishedSequence  // src: FO4_PDB (ExtraDataList::SetLastFinishedSequence, confidence: medium; stands at the same place in 1 paired function; 6 neighbours of the same source file paired; size 1.38; callees same 2, other 3)
// sub_140162670 -- set (or create) extra data of type 0x40 from p2 under tag 0x61 and the list lock; null p2 removes it.
void BaseExtraList::SetLastFinishedSequence(void* sequence /* src: GUESS (medium) */) {
    SKD_FN(140162670);
    AutoMemContext tag(MC_GAME_EXTRADATA);  // src: GUESS (medium) -- extra tag guard for the update
    ListLock lk((char*)&((ExtraDataList*)this)->_lock);  // src: GUESS (medium) -- list lock at ExtraDataList::_lock
    if (sequence == 0) {
        // null input: drop the existing last-finished extra
        this->RemoveExtraByType(0x40);
    } else {
        BSExtraData* existing = this->GetExtraByType(0x40);  // src: GUESS (medium) -- existing type 0x40 extra, or null
        if (existing == 0) {
            ExtraLastFinishedSequence* e = new ExtraLastFinishedSequence(sequence);  // src: GUESS (medium) -- new extra object
            ExtraDataList_Add(this, (BSExtraData*)e);
        } else {
            BSFixedString_write_AtOffset_0x10(existing, sequence);
        }
    }
}

// sub_14016a770  name: ExtraDataList::SetMultiBoundData  // src: FO4_PDB (?SetMultiBoundData@ExtraDataList@@QEAAXPEAVMultiBoundMarkerData@@@Z, matched within its source file (tools: small pool), confidence: medium: score 14.3, gap 3.2)
// sub_14016a770 -- get-or-create extra type 0x5f (raw 0x20-byte block built by sub_140190be0) and apply p2 via sub_140190cc0.
void BaseExtraList::GetOrCreateExtraAndApply(MultiBoundMarkerData* payload /* src: GUESS (low) */) {
    SKD_FN(14016a770);
    AutoMemContext tag(MC_GAME_EXTRADATA);  // src: GUESS (low) profiling/debug scope tag for this extra type
    ListLock lk((char*)&((ExtraDataList*)this)->_lock);  // src: GUESS (low) lock guarding the extra list
    BSExtraData* extra = this->GetExtraByType(0x5f);  // src: GUESS (medium) existing extra of type 0x5f, or null
    if (extra == 0) {
        MultiBoundMarkerData* block = (MultiBoundMarkerData*)MMAlloc(0x20);  // src: GUESS (medium) raw extra storage block
        if (block != 0)
            extra = (BSExtraData*)MultiBoundMarkerData_ctor(block);  // src: GUESS (low)
        else
            extra = 0;  // src: GUESS (low)
        ExtraDataList_Add(this, extra);  // add the new extra to the list (src: GUESS (low))
    }
    sub_140190cc0(extra, payload);  // src: GUESS (low) apply payload to the extra
}
