// name: BGSLoadGameBuffer::LoadFormID<MagicItem>  // src: LE_MAP (??$LoadFormID@VMagicItem@@@BGSLoadGameBuffer@@QAE_NAAPAVMagicItem@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140490e40: lookup by string key, dynamic_cast result to MagicItem*, store via out-pointer, return bool.
#include "types/BGSLoadGameBuffer.h"
#include "types/TESForm.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140490e40_outMagicItem: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140490e40_outMagicItem {
    void* magicItem;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140490e40_outMagicItem) == 0x8, "Struct_140490e40_outMagicItem layout");
}

extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" void* RTDynamicCast_a97da(void* obj, long, void* from, void* to, int);  // 1415a97da
extern "C" char DAT_1420db9f8[];
extern "C" char DAT_1420dba60[];

extern "C" bool sub_140490e40(BGSLoadGameBuffer* key /* src: GUESS (medium) */, Struct_140490e40_outMagicItem* outMagicItem /* src: GUESS (medium) */) {
    int lookupKey = 0;  // src: GUESS (medium) filled by the string lookup
    bool found = key->ReadTag3(&lookupKey);  // src: GUESS (medium) lookup success flag
    TESForm* form = TESForm_GetFormByNumericID((unsigned)lookupKey);  // src: GUESS (medium) form resolved from the key
    // dynamic_cast to the MagicItem RTTI type; result goes to the caller's out-pointer
    outMagicItem->magicItem = RTDynamicCast_a97da(form, 0, TESForm_TypeDescriptor, MagicItem_TypeDescriptor, 0);
    return found;  // src: GUESS (low)
}
