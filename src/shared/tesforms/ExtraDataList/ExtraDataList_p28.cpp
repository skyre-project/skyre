// ExtraDataList: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ExtraDataList.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with ExtraDataList.cpp.
#include "types/ExtraPersistentCell.h"
#include "mem_tag_rwlock_extra_list_remove.h"
#include "types/ExtraDataList.h"
#include "types/Actor.h"
struct Actor;
struct ExtraGuardedRefData;
extern "C" char vtbl_1417ea3f8[];
namespace {
struct E {
    void* vptr;
    void* next;
    long long v;
    E() {
        next = 0;
        vptr = vtbl_1417ea3f8;
    }
    static void* operator new(unsigned long long) { return MMAlloc(0x18); }
};
}
namespace {
// Struct_14016fab0_existing: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14016fab0_existing {
    unsigned char _pad_0[0x10];
    long long model;                    // 10  src: GUESS (medium)
    long long form;                    // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_14016fab0_existing) == 0x20, "Struct_14016fab0_existing layout");
}
extern "C" char vtbl_1417ea318[];
namespace {
struct E_14016fab0 {
    void* vptr;
    void* next;
    long long a;
    long long b;
    E_14016fab0(long long fieldA /* src: GUESS (medium) */, long long fieldB /* src: GUESS (medium) */) {
        next = 0;
        vptr = vtbl_1417ea318;
        a = fieldA;
        b = fieldB;
    }
    static void* operator new(unsigned long long) { return MMAlloc(0x20); }
};
}
extern "C" char vtbl_1417ea2b8[];
namespace {
struct E_140170df0 {  // src: GUESS (medium) float-extra node layout
    void* vptr;  // src: GUESS (medium) vtable pointer
    void* next;  // src: GUESS (low) next-extra link, zeroed on construction
    float v;  // src: GUESS (high) payload, float at +0x10
    E_140170df0(float x) {
        next = 0;
        vptr = vtbl_1417ea2b8;
        v = x;
    }
    static void* operator new(unsigned long long) { return MMAlloc(0x18); }
};
}
extern "C" ExtraGuardedRefData* ExtraGuardedRefData_ctor(void*);  // 14017b320
extern "C" void ExtraGuardedRefData_AddGuard(void*, Actor*, unsigned int, unsigned char);  // 1401866b0
namespace {
struct E_1401717c0 {
    E_1401717c0() { ExtraGuardedRefData_ctor(this); }
    static void* operator new(unsigned long long) { return MMAlloc(0x28); }
};
}

// sub_14016d880  name: ExtraDataList::SetPatrolRefData  // src: LE_MAP (?SetPatrolRefData@ExtraDataList@@QAEXPAVPatrolRefData@@@Z, rv5 R2 re-pair (was ExtraPatrolRefData::~ExtraPatrolRefData))
// sub_14016d880 -- replace the ExtraPatrolRefData extra (type 0x6b, qword at +0x10) under tag 0x61 and the list lock:
// drop any existing one, then add a fresh one when `val` is non-null.
void ExtraDataList::SetPatrolRefData(long long val /* src: GUESS (medium) */) {
    SKD_FN(14016d880);
    AutoMemContext tag(MC_GAME_EXTRADATA);  // src: GUESS (medium)
    ListLock lk((char*)&this->_lock);  // src: GUESS (medium)
    ExtraPersistentCell* existing = (ExtraPersistentCell*)BaseExtraList_GetExtraByType(this, 0x6b);  // src: GUESS (medium)
    if (existing) ExtraDataList_RemoveExtra(this, existing, true);
    if (val) {
        E* extra = new E();  // src: GUESS (medium)
        extra->v = val;
        this->Add((BSExtraData*)extra);
    }
}

// sub_14016fab0  name: ExtraDataList::SetModelSwap  // src: LE_MAP (?SetModelSwap@ExtraDataList@@QAEXPAVTESModel@@PAVTESForm@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_14016fab0 -- set/create the 2-field extra (type 0x58: {a,b} at +0x10/+0x18) under tag 0x61 + list lock.
void ExtraDataList::SetModelSwap(long long a /* src: GUESS (low) */, long long b /* src: GUESS (low) */) {
    SKD_FN(14016fab0);
    AutoMemContext tagScope(MC_GAME_EXTRADATA);  // src: GUESS (medium)
    ListLock listLock((char*)&this->_lock);  // src: GUESS (medium)
    Struct_14016fab0_existing* existing = (Struct_14016fab0_existing*)BaseExtraList_GetExtraByType(this, 0x58);  // src: GUESS (medium)
    if (existing == 0) {
        // no 0x58 extra yet: allocate one and add it to the list (ExtraDataList::Add)
        E_14016fab0* newExtra = new E_14016fab0(a, b);  // src: GUESS (medium)
        this->Add((BSExtraData*)newExtra);
    } else {
        // existing extra: overwrite its two fields in place
        existing->model = a;
        existing->form = b;
    }
}

// sub_140170df0  name: ExtraDataList::SetObjectHealth  // src: LE_MAP (?SetObjectHealth@ExtraDataList@@QAEXM@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140170df0 -- set/create the float extra (type 0x55, float at +0x10) under tag 0x61 + list lock.
void ExtraDataList::SetObjectHealth(float v /* src: GUESS (medium) new health value */) {
    SKD_FN(140170df0);
    AutoMemContext tag(MC_GAME_EXTRADATA);  // src: GUESS (medium) scope tag 0x61 guarding the update
    ListLock lk((char*)&this->_lock);  // src: GUESS (medium) this lock at +0x18
    E_140170df0* existing = (E_140170df0*)BaseExtraList_GetExtraByType(this, 0x55);  // src: GUESS (medium) lookup of the float extra by type 0x55
    if (existing == 0) {
        E_140170df0* e = new E_140170df0(v);  // src: GUESS (medium) newly created float extra
        this->Add((BSExtraData*)e);  // ExtraDataList::Add
    } else {
        existing->v = v;  // float payload sits at +0x10
    }
}

// sub_1401717c0  name: ExtraDataList::AddGuard  // src: FO4_PDB (ExtraDataList::AddGuard, tufill sim 0.63)
// sub_1401717c0 -- get-or-create the 0x28-byte extra of type 0x78 (constructed by sub_14017b320) under tag 0x61 + list lock,
// then forward (a, b, c) to its setter sub_1401866b0.
void ExtraDataList::AddGuard(Actor* a /* src: GUESS (low) */, int b /* src: GUESS (low) */, bool c /* src: GUESS (low) */) {
    SKD_FN(1401717c0);
    AutoMemContext tag(MC_GAME_EXTRADATA);  // src: GUESS (medium)
    ListLock lk((char*)&this->_lock);  // src: GUESS (medium)
    // sub_14017e840 is BaseExtraList::GetExtraByType; look up an existing extra of type 0x78 first
    void* extra = BaseExtraList_GetExtraByType(this, 0x78);  // src: GUESS (medium)
    if (extra == 0) {
        extra = new E_1401717c0();
        this->Add((BSExtraData*)extra);  // ExtraDataList::Add
    }
    ExtraGuardedRefData_AddGuard(extra, a, b, c);
}
