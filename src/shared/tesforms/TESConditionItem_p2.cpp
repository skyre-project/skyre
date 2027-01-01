// TESConditionItem: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESConditionItem.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with TESConditionItem.cpp.
#include "types/TESConditionItem.h"
#include "types/Struct_1404a7390.h"
#include <stdint.h>
#include <intrin.h>
#include "types/TESObjectREFR.h"
#include "types/TESFile.h"
#include "types/TESForm.h"
#include "types/ConditionCheckParams.h"
#include "types/Actor.h"
#include "global_names.h"  // global names
struct Actor;
struct TESFile;
struct TESForm;
namespace {
// Struct_1404a7590_item: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404a7590_item {
    unsigned char _pad_0[0x8];
    void* unk08;                        // 08
    unsigned int unk10;                 // 10
    unsigned char _pad_14[0x1C];
    signed char unk30;  // 30
    unsigned char _pad_31[0x7];
};
static_assert(sizeof(Struct_1404a7590_item) == 0x38, "Struct_1404a7590_item layout");
}
struct TESObjectREFR;
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned int key);  // 1401e5860
extern "C" TESFile* TESForm_GetFile(TESForm* form, int n);  // 1401e5ae0
extern "C" void TESForm_AddCompileIndex(TESForm* hdr, TESFile* ctx);  // 1401e6d00
extern "C" void TESParameters_InitItem(TESForm* a1, void* a2, int a3);  // 1404a8510
extern "C" unsigned int DAT_14219e55c;
extern "C" char TESParameters_Compare(void*, void*);  // 1404a8ad0
extern "C" void* ConditionCheckParams_ctor_a6660(void* self, Actor* a, Actor* b, void* p);  // 1404a6660
extern "C" long long TESConditionItem_IsTrue_a7b10(TESConditionItem* a, void* b);  // 1404a7b10

// sub_1404a7390  name: TESConditionItem::TESConditionItem  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; TESConditionItem::TESConditionItem: sets an empty condition: no next item, no function and reference, id -1; the condition's Load and Copy make their items with it)
// sub_1404a7390: initializes a 0x38-byte record with default fields and conditional 1.0f at +0x8
Struct_1404a7390* TESConditionItem::Construct() {
    SKD_FN(1404a7390);
    (this->next) = 0;
    (*(uint64_t*)&this->data) = 0;
    (this->data.runOnRef) = 0;
    (*(uint16_t*)&this->data.flags) = 0;
    (this->data.dataID) = 0xFFFFFFFFu;
    (*(uint64_t*)&this->data.functionData.function) = 0;
    this->data.functionData.params[0] = nullptr;
    this->data.functionData.params[1] = nullptr;
    _ReadWriteBarrier();
    // keep only the low 5 bits of the flag byte at +0x30
    *(volatile uint8_t*)&(*(uint16_t*)&this->data.flags) &= 0x1Fu;
    // 16-bit write into the start of unk18 (not a uint64_t store)
    *(uint16_t*)&(*(uint64_t*)&this->data.functionData.function) = 0x48;
    // bit 2 of the flag byte clear -> default scale 1.0f at +0x8
    if ((*(volatile uint8_t*)&(*(uint16_t*)&this->data.flags) & 4) == 0)
        *(uint32_t*)&(*(uint64_t*)&this->data) = 0x3F800000u;
    return (Struct_1404a7390*)this;
}

namespace {
// Tests one bit of the flag byte (a sign-extended byte read at the call).
inline bool Bit_1404a7590(unsigned int a_flags, int a_bit) {
    return (a_flags >> a_bit) & 1;
}
}

namespace {
// a 4-byte handle value, copied as a whole into the condition item
struct RefHandle_1404a7590 {
    unsigned int native;
};
}

// sub_1404a7590  name: TESConditionItem::InitItem  // src: FO4_PDB (TESConditionItem::InitItem, grow rv6 G1)
// sub_1404a7590: resolve form IDs and reference handles in condition item
// body: MUDCRAB (unmapped/support/FreeFunction_4a7590.cpp)
void TESConditionItem::InitItem(TESForm* dataCtx /* src: GUESS (low) */) {
    SKD_FN(1404a7590);
    unsigned int mode = 0;  // src: GUESS (medium)
    if (Bit_1404a7590((signed char)this->data.flags, 1))
        mode = 1;
    else if (Bit_1404a7590((signed char)this->data.flags, 3))
        mode = 2;

    TESParameters_InitItem(dataCtx, &this->data.functionData, mode);

    unsigned int refId = this->data.runOnRef;  // src: GUESS (medium)
    if (refId) {
        TESFile* ctx = TESForm_GetFile(dataCtx, -1);  // src: GUESS (low)
        TESForm_AddCompileIndex((TESForm*)&refId, ctx);
        TESForm* form = TESForm_GetFormByNumericID(refId);  // src: GUESS (high)
        unsigned int found;  // src: GUESS (low)
        RefHandle_1404a7590 handle;  // src: GUESS (medium)
        TESObjectREFR* refObj;  // src: GUESS (medium)
        // AsReference2 is the slot at 0x160; returns the reference behind the form
        if (form && (refObj = form->AsReference2()) != nullptr) {
            handle.native = *refObj->GetHandle(&found);
        } else {
            handle.native = BSUntypedPointerHandle_16_10_hNull;
        }
        this->data.runOnRef = handle.native;
    }

    if (Bit_1404a7590((signed char)this->data.flags, 2)) {
        unsigned long long rawGlobal = (unsigned long long)(*(void**)&this->data);  // src: GUESS (medium)
        if (rawGlobal) {
            unsigned int globalId = rawGlobal;  // src: GUESS (medium)
            TESFile* ctx = TESForm_GetFile(dataCtx, -1);  // src: GUESS (low)
            TESForm_AddCompileIndex((TESForm*)&globalId, ctx);
            TESForm* globalForm = TESForm_GetFormByNumericID(globalId);  // src: GUESS (high)
            // form type 9 is the global variable type; anything else is rejected
            if (!globalForm || globalForm->formType != 9)
                globalForm = nullptr;
            (*(void**)&this->data) = globalForm;
        }
    }
}

// sub_1404a76e0  name: TESConditionItem::Compare  // src: FO4_PDB (TESConditionItem::Compare, exact hash of the masked bytes, unique on both sides)
// sub_1404a76e0 -- "not equal" test of two records (null other => true): compare byte/qword/byte/dword/dword fields, then sub-record via helper.
bool TESConditionItem::Compare(TESConditionItem* apCompare /* name src: FO4_PDB */) {
    SKD_FN(1404a76e0);
    if (apCompare && (char)this->data.flags == (char)apCompare->data.flags && *(long long*)&this->data == *(long long*)&apCompare->data && (char)this->data.object == (char)apCompare->data.object &&
        (int)this->data.runOnRef == (int)apCompare->data.runOnRef && (int)this->data.dataID == (int)apCompare->data.dataID) {
        if (!TESParameters_Compare(&apCompare->data.functionData, &this->data.functionData)) return false;
    }
    return true;
}

// sub_1404a7ae0  name: TESConditionItem::IsTrue  // src: FO4_PDB (order: between 1404a7a30 and 1404a7b10; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 47, here 41)
// sub_1404a7ae0: builds a local record via sub_1404a6660(rec, a2, a3, 0), then returns sub_1404a7b10(a1, rec).
long long TESConditionItem::IsTrue(Actor* ctx /* src: GUESS (low) */, Actor* param /* src: GUESS (low) */) {
    SKD_FN(1404a7ae0);
    char rec[0x40];  // src: GUESS (medium) local record built from ctx and param
    ConditionCheckParams_ctor_a6660(rec, ctx, param, 0);
    return TESConditionItem_IsTrue_a7b10(this, rec);
}
