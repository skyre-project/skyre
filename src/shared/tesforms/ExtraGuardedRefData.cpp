// ExtraGuardedRefData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ExtraGuardedRefData.h
#include "types/ExtraGuardedRefData.h"
#include <new>
#include <stdint.h>
#include <windows.h>
#include "tls_block.h"
#include "types/TESForm.h"
#include "types/_nested.h"
#include "types/AIProcess.h"
#include "skd_ints.h"
#include "types/Actor.h"
#include "types/TESObjectREFR.h"
#include "mem_tag_ref_rwlock_havok_alloc.h"
#include "global_names.h"  // global names
extern "C" char vtbl_1417ea4b8[];
extern "C" char* BSTArrayHeapAllocator_ctor(void*);  // 140ce0cb0
extern "C" char* BSTArrayBase_ctor(void*);  // 140ce0970
extern "C" void BSExtraData_dtor_563f0(void*);  // 1401563f0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30
namespace {
struct M1 {
    char c[0x10];
    M1() { BSTArrayHeapAllocator_ctor(this); }
    ~M1() { BSExtraData_dtor_563f0(this); }
};
struct M2 {
    char c[0x10];
    M2() { BSTArrayBase_ctor(this); }
    ~M2() { BSTArrayHeapAllocator_dtor(this); }
};
struct B {
    void* vptr;
    void* next;
    B() {
        next = 0;
        vptr = vtbl_1417ea4b8;
    }
};
struct P {
    M1 a;
    M2 b;
    P() {}
};
struct E : B {
    P p;
    E() {}
};
}
extern "C" char DAT_1417e5f20[];
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" void* ExtraGuardedRefData_dtor(ExtraGuardedRefData*, char freeFlags /* src: GUESS (medium) */);  // 14017cbc0
namespace {
struct Elem12 {
    uint32_t a;
    uint32_t b;
    uint8_t c;
};

struct Obj {
    char pad0[0x10];
    Elem12* data;
    uint64_t pad18;
    uint32_t size;
};
}
extern "C" unsigned int DAT_14369a278;
extern "C" bool sub_140186a90(const void* entry, const void* formId);
extern "C" void BSTArrayBase_MoveItems(void* size, void* data, int to, int from, int count, int itemSize);  // 140ce0980
// 140ce0980: BSTArrayBase::MoveElements
namespace {
struct Entry {  // src: SHAPE
    unsigned char unk00[0xC];
};

struct AllocationTagScope {
    unsigned* tag;
    unsigned previous;
    __forceinline explicit AllocationTagScope(unsigned value) : tag(&((ModuleTlsBlock**)__readgsqword(0x58))[g_tls_index]->memContext), previous(*tag) { *tag = value; }
    __forceinline ~AllocationTagScope() { *tag = previous; }
};
}
struct AIProcess;
struct Actor;
struct TESForm;
struct TESObjectREFR;
namespace {
// Struct_1401868f0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401868f0_self {
    unsigned char _pad_0[0x10];
    char* entries;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x8];
    int entryCount;  // 20  src: GUESS (medium)
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_1401868f0_self) == 0x28, "Struct_1401868f0_self layout");
}
namespace {
// Struct_1401868f0_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401868f0_entry {
    unsigned int formId;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    char isKept;  // 08  src: GUESS (low)
    unsigned char _pad_9[0x3];
};
static_assert(sizeof(Struct_1401868f0_entry) == 0xC, "Struct_1401868f0_entry layout");
}
extern "C" int DAT_143275610;
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned int id);  // 1401e5860
extern "C" void AIProcess_NotifyGuardAboutActivation(AIProcess* a, Actor* b, TESObjectREFR* c, TESObjectREFR* d, char e);  // 1406fde70

// sub_14017b320  name: ExtraGuardedRefData::ExtraGuardedRefData  // src: FO4_PDB (ExtraGuardedRefData::ExtraGuardedRefData, vtref sim 0.73)
// sub_14017b320 -- extra-data object constructor: base fields (next=0, vptr), then two embedded members built by
// sub_140ce0cb0 (+0x10) and sub_140ce0970 (+0x20). Returns `this`.
void* ExtraGuardedRefData::Construct() {
    SKD_FN(14017b320);
    return new ((void*)this) E;
}

// sub_14017cbc0  name: ExtraGuardedRefData::~ExtraGuardedRefData  // src: COMMONLIB (vtable slot 0x0: virtual ~ExtraGuardedRefData())
ExtraGuardedRefData* ExtraGuardedRefData::Destruct_14017cbc0(char freeFlags /* src: GUESS (medium) */) {
    SKD_FN(14017cbc0);
    // release the held pointer at +0x10 if set, then clear the field at +0x20
    if (this->guards.data) {
        BSTArrayHeapAllocator_Deallocate(&this->guards);  // src: GUESS (low) // BSTArrayBase::FreeBuffer
        this->guards.size = 0;
    }
    BSTArrayBase_dtor_e0ca0(&this->guards.size);
    BSTArrayHeapAllocator_dtor(&this->guards);
    // reset the vtable pointer to ExtraGuardedRefData's
    *(void**)this = BSExtraData_vftable;
    // bit 0 set: free the object itself (size 0x28)
    if (freeFlags & 1)
        operator_delete_sized(this, 0x28);
    return this;  // src: GUESS (low)
}

// sub_140186aa0  name: ExtraGuardedRefData::IsNotEqual  // src: COMMONLIB (vtable slot 0x2: virtual bool IsNotEqual(const BSExtraData* a_rhs) const override)
// locals: src: GUESS (confidence: medium) (named from their use)
bool ExtraGuardedRefData::IsNotEqual(BSExtraData* a2__p) {
    SKD_FN(140186aa0);
    const ExtraGuardedRefData* lhs = this;
    const Obj* rhs = (const Obj*)a2__p;
    uint32_t lhsCount = lhs->guards.size;
    if (rhs->size != lhsCount)
        return true;
    uint32_t i = 0;
    if (!lhsCount)
        return false;
    const Elem12* lhsItems = (Elem12* const)lhs->guards.data;
    uint32_t rhsCount = rhs->size;
    while (true) {
        uint32_t j = 0;
        const Elem12* lhsElem = &lhsItems[i];
        uint32_t idx = 0xFFFFFFFFu;
        if (!rhsCount)
            return true;
        do {
            uint32_t cur = j;
            if (idx != 0xFFFFFFFFu)
                break;
            const Elem12* rhsElem = &rhs->data[j];
            bool eq = (rhsElem->a == lhsElem->a && rhsElem->b == lhsElem->b && rhsElem->c == lhsElem->c);
            ++j;
            idx = cur;
            if (!eq)
                idx = 0xFFFFFFFFu;
        } while (j < rhsCount);
        if (idx == 0xFFFFFFFFu)
            return true;
        if (++i >= lhsCount)
            return false;
    }
}

// sub_1401867e0  name: ExtraGuardedRefData::RemoveGuard  // src: FO4_PDB (?RemoveGuard@ExtraGuardedRefData@@QEAAXPEAVActor@@@Z, matched within its source file (tools: small pool), confidence: medium: score 15.7, gap 10.4)
// Takes a reference out of the list; the last entry moves into its place.
void ExtraGuardedRefData::RemoveGuard(const TESForm* form) {
    SKD_FN(1401867e0);
    ExtraGuardedRefData* self = (ExtraGuardedRefData*)this;
    AllocationTagScope tag(0x61);
    if (!form)
        return;
    const unsigned formId = form->formID;
    const unsigned count = self->guards.size;
    unsigned found = ~0u;
    for (unsigned i = 0; i < count && found == ~0u; ++i)
        if (sub_140186a90((const Entry*)self->guards.data + i, &formId))
            found = i;
    if (found == ~0u)
        return;
    const unsigned behind = count - found - 1;
    const unsigned moved = behind < 1 ? behind : 1;
    BSTArrayBase_MoveItems(&self->guards.size, self->guards.data, found, count - moved, moved, sizeof(Entry));
    --self->guards.size;
}

// sub_1401868f0  name: ExtraGuardedRefData::NotifyGuardsAboutActivation  // src: LE_MAP (?NotifyGuardsAboutActivation@ExtraGuardedRefData@@QAEXPAVTESObjectREFR@@0@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1401868f0 -- for each 12-byte entry (recent or flagged): resolve form, get its sub-object, if type '>' notify
void ExtraGuardedRefData::NotifyGuardsAboutActivation(TESObjectREFR* ctxA /* src: GUESS (low) */, TESObjectREFR* ctxB /* src: GUESS (low) */) {
    SKD_FN(1401868f0);
    Struct_1401868f0_self* self = (Struct_1401868f0_self*)this;
    u64 idx = 0;  // src: GUESS (medium) entry index
    unsigned next;  // src: GUESS (medium) next index
    if (self->entryCount != 0) {
        do {
            Struct_1401868f0_entry* entry = (Struct_1401868f0_entry*)(self->entries + idx * 0xc);  // src: GUESS (high) 12-byte entry
            TESForm* form;  // src: GUESS (medium) resolved form
            // entry is kept if its tag is recent (small delta) or its flag byte is set
            if (((unsigned)(*(int*)(self->entries + 4 + idx * 0xc) - appTimer) < 500 || entry->isKept != 0) &&
                (form = TESForm_GetFormByNumericID(entry->formId)) != 0) {
                // slot 0x2C of the vtable is AsReference2
                TESObjectREFR* ref = form->AsReference2();  // src: GUESS (medium) referenced object
                if (ref != 0) {
                    Actor* target = 0;  // src: GUESS (medium) object if its type byte is '>'
                    if (ref->formType == '>') target = (Actor*)ref;
                    if (target != 0 && target->currentProcess != nullptr)
                        AIProcess_NotifyGuardAboutActivation(target->currentProcess, target, ctxB, ctxA, entry->isKept);
                }
            }
            next = (unsigned)idx + 1;
            idx = next;
        } while (next < self->entryCount);
    }
}
