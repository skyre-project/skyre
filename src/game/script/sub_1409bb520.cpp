// name: SkyrimScript::`anonymous namespace'::GetAlias  // src: FO4_PDB (order: GameScript::`anonymous namespace'::GetAlias; same size, bytes alike, no other candidate close; FO4 size 61, here 61)
// sub_1409bb520: lookup by key; if record type byte at +0x1A == 0x4D and a1 != 0xFFFF, forward to sub_1403d31f0(rec, a1), else 0.
#include "types/BGSBaseAlias.h"
#include "types/TESForm.h"
#include <stdint.h>

extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" BGSBaseAlias* TESQuest_GetAlias(void* rec, unsigned int v);  // 1403d31f0

extern "C" BGSBaseAlias* sub_1409bb520(unsigned short index /* src: GUESS (low) */, unsigned int formID /* src: GUESS (medium) */) {
    TESForm* record = TESForm_GetFormByNumericID(formID);  // src: GUESS (low) -- record found by lookup; byte at +0x1A is its type
    // 0x4D = magic effect record type; 0xFFFF index is the invalid sentinel
    if (record && (char)record->formType == 0x4d && index != 0xFFFF)
        return TESQuest_GetAlias(record, index);
    return nullptr;
}
