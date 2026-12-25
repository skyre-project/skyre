// name: `anonymous namespace'::GetSaveLocationFormForRef  // src: LE_MAP (?GetSaveLocationFormForRef@?A0x6b27396d@@YAPAVTESForm@@PAVTESObjectREFR@@@Z, matched by unique string "Ref '%s' (%08X) is being saved with no parent ce...")
#include "types/TESForm.h"
#include "types/TESObjectREFR.h"
#include "flag_bit_getter.h"
#include "types/TESObjectCELL.h"
// sub_140621b60 -- resolve the parent cell/worldspace of a ref: 1402f3e00(ref), or the +0x60 parent when that is flagged (bit 13 at +0x10);
// log a "saved with no parent" error and return null when neither exists.
extern "C" void DebugPrint_Stripped_1fe70(const char*, ...);  // 14021fe70
extern "C" TESForm* sub_140621b60(TESObjectREFR* apRef /* name src: FO4_PDB */) {
    TESForm* parent = 0;  // src: GUESS (medium) resolved parent cell/worldspace
    if (apRef != 0) {
        parent = (TESForm*)apRef->GetWorldSpace();
        TESObjectCELL* parentCell = apRef->parentCell;
        if (parent == 0 || (parentCell != nullptr && Bit(&((TESObjectCELL*)parentCell)->formFlags, 0, 13))) parent = parentCell;
        if (parent != 0) return parent;
    }
    uint32_t formID = apRef->formID;
    const char* editorID = apRef->GetFormEditorID();  // src: GUESS (high) editor ID from vtbl slot 0x32
    DebugPrint_Stripped_1fe70("Ref '%s' (%08X) is being saved with no parent cell or worldspace", editorID, formID);
    return parent;
}
