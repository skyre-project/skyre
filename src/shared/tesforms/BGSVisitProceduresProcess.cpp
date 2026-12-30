// BGSVisitProceduresProcess: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSVisitProceduresProcess.h
#include "types/BGSVisitProceduresProcess.h"
#include "types/IProcedure.h"
#include "types/BGSProcedureTyped.h"
#include "global_names.h"  // global names
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" char DAT_141836cc8[];
namespace {
// Struct_1404963e0_self: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1404963e0_self {
    unsigned char _pad_0[0x8];
    signed char isFlagFound;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_1404963e0_self) == 0x9, "Struct_1404963e0_self layout");
}
namespace {
struct Struct_1404963e0_typeRecord;
}
namespace {
// Struct_1404963e0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404963e0_unk00 {
    unsigned char _pad_0[0x18];
    Struct_1404963e0_typeRecord* unk18;  // 18
};
static_assert(sizeof(Struct_1404963e0_unk00) == 0x20, "Struct_1404963e0_unk00 layout");
}
namespace {
// Struct_1404963e0_refData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404963e0_refData {
    Struct_1404963e0_unk00* package;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_1404963e0_refData) == 0x8, "Struct_1404963e0_refData layout");
}
namespace {
// Struct_1404963e0_typeRecord: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404963e0_typeRecord {
    unsigned char _pad_0[0x24];
    unsigned int flags;  // 24  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404963e0_typeRecord) == 0x28, "Struct_1404963e0_typeRecord layout");
}

// sub_1406efc40  name: BGSVisitProceduresProcess::`scalar deleting destructor'  // src: LE_MAP (??_GBGSVisitProceduresProcess@@UAEPAXI@Z, API3 amb_w1 Haiku 5.5 pick c1 (vtable, matcher candidates, single-name LE address; class precision on held-out truth 588/588 with truth among candidates, 625/625 counting CommonLib-vs-LE naming differences))
// Scalar deleting dtor for IVisitProcedures: set vtable, optionally free, return this.
BGSVisitProceduresProcess* BGSVisitProceduresProcess::DeletingDtor(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(1406efc40);
    *(void**)this = IVisitProcedures_vftable;
    if (flags & 1)
        operator_delete_sized(this, 0x10);
    return this;
}

// sub_1404963e0  name: BGSVisitProceduresProcess::Visit  // src: LE_MAP (?Visit@BGSVisitProceduresProcess@@UBEXPAVIProcedure@@AAVBGSProcessContext@@@Z, matched by vtable slot 0x1 of BGSVisitProceduresProcess)
// sub_1404963e0: if flag bit 3 of the type record (*(*a3 + 0x18) + 0x24) is set, set self[8]; then tail-call a2->vfunc 0x60(a2, a3).
long long BGSVisitProceduresProcess::Visit_1404963e0(BGSProcedureTyped* visitor /* src: GUESS (low) */, void* refData__p) {
    SKD_FN(1404963e0);
    Struct_1404963e0_refData* refData /* src: GUESS (low) */ = (Struct_1404963e0_refData*)refData__p;
    Struct_1404963e0_typeRecord* typeRecord = (refData->package)->unk18;  // src: GUESS (medium)
    // flag bit 3 at +0x24 marks the record; the caller reads this[8] as a result flag
    if ((typeRecord->flags >> 3) & 1)
        ((Struct_1404963e0_self*)this)->isFlagFound = 1;
    return ((long long (*)(void*, void*))(*(const IProcedure_vtbl**)visitor)->Process)(visitor, refData);
}
