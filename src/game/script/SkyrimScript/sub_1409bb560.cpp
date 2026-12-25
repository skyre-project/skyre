// name: SkyrimScript::`anonymous namespace'::GetInventoryObjectRefr  // src: LE_MAP (?GetInventoryObjectRefr@?A0xe14e75b5@SkyrimScript@@YAPAVTESObjectREFR@@GI@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.6, 7.8 above the next one)
// sub_1409bb560: look up ref via key, walk to visitor target, run FindRefrObjVisitor and return its result.
#include "types/TESContainer.h"
#include "types/InventoryChanges.h"
#include "types/TESObjectREFR.h"
#include "types/TESForm.h"
#include "global_names.h"  // global names
struct TESForm;
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned int key);  // 1401e5860
// returns a pointer (retail test rax,rax; mov rcx,rax) -- typing it unsigned int truncated the object address.
extern "C" char* TESObjectREFR_GetInventoryChanges(char* a);  // 14022b2c0
// known name: InventoryChanges::VisitInventory
extern "C" char DAT_14198aeb0[];

namespace {
struct FindRefrObjVisitorLocal {
    void* vt;
    long long result;
    short key;
};
}

extern "C" long long sub_1409bb560(short key /* src: GUESS (medium) */, unsigned formId /* src: GUESS (high) */) {
    TESForm* form = TESForm_GetFormByNumericID(formId);  // lookup by form ID // src: GUESS (low)
    if (!form)
        return 0;
    TESObjectREFR* ref = form->AsReference2();  // src: GUESS (low)
    TESObjectREFR* refBytes = ref;  // src: GUESS (low)
    if (!ref)
        return 0;
    if (!ref->GetCalcLevel())  // src: GUESS (low)
        return 0;
    InventoryChanges* inventory = (InventoryChanges*)TESObjectREFR_GetInventoryChanges((char*)refBytes);  // src: GUESS (low)
    if (!inventory)
        return 0;
    FindRefrObjVisitorLocal visitor;  // src: GUESS (medium)
    visitor.vt = SkyrimScript_FindRefrObjVisitor_vftable;
    visitor.result = 0;
    visitor.key = key;
    inventory->VisitInventory((InventoryChanges__IItemChangeVisitor*)&visitor);
    return visitor.result;
}
