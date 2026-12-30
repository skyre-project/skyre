// name: BGSLoadGameBuffer::LoadFormID<TESObjectWEAP>  // src: LE_MAP (??$LoadFormID@VTESObjectWEAP@@@BGSLoadGameBuffer@@QAE_NAAPAVTESObjectWEAP@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1404a2180: lookup key via sub_140637ab0, resolve form, dynamic_cast to TESObjectWEAP, store to *out.
#include "types/TESForm.h"
#include <windows.h>
#include "types/BGSLoadGameBuffer.h"
#include "global_names.h"  // global names

namespace {
// Struct_1404a2180_outWeapon: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404a2180_outWeapon {
    void* weapon;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404a2180_outWeapon) == 0x8, "Struct_1404a2180_outWeapon layout");
}

extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" void* RTDynamicCast_a97da(void* obj, long from_off, void* from_td, void* to_td, int flags);  // 1415a97da
extern "C" char DAT_1420db9f8[];
extern "C" char DAT_1420df648[];

extern "C" bool sub_1404a2180(BGSLoadGameBuffer* editorID /* src: GUESS (medium) */, Struct_1404a2180_outWeapon* outWeapon /* src: GUESS (medium) */) {
    int key = 0;  // src: GUESS (medium) -- out-param of sub_140637ab0
    bool found = editorID->ReadTag3(&key);  // src: GUESS (low)
    TESForm* form = TESForm_GetFormByNumericID(key);  // src: GUESS (medium) -- TESForm::LookupByID
    // dynamic_cast from TESForm to TESObjectWEAP, via RTTI type descriptors
    outWeapon->weapon = RTDynamicCast_a97da(form, 0, TESForm_TypeDescriptor, TESObjectWEAP_TypeDescriptor, 0);
    return found;  // src: GUESS (low)
}
