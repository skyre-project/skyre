// name: CombatInventoryItem::IsValidForCombat  // src: GUESS (confidence: low) (checks non-null, form-type byte 0x2e at +0x1a, a validity call, and a global flag bit; a validity pr)
// sub_14082cdb0: returns true if a1 is non-null, tagged 0x2e at +0x1a, passes sub_1401e6010, and the global's +0x340 flag bit 1 is clear.
#include "types/BGSSaveLoadGame.h"
#include "global_names.h"  // global names
extern "C" bool TESForm_IsCreated(char* self);  // 1401e6010
extern "C" BGSSaveLoadGame* DAT_143223e18;

extern "C" bool sub_14082cdb0(char* obj /* src: GUESS (low) */) {
    if (!obj)
        return false;
    // byte at +0x1a is a form-type tag; 0x2e marks the expected type
    if (obj[0x1a] != 0x2e)
        return false;
    if (!TESForm_IsCreated(obj))
        return false;
    BGSSaveLoadGame* globalState = pSaveLoadGame;  // src: GUESS (low)
    if (!globalState)
        return true;
    // +0x340 flag bit 1 gates the result
    return (((globalState->globalFlags) >> 1) & 1) == 0;
}
