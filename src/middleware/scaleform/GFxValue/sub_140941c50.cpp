// name: GetWeaponDamageForDisplay  // src: GUESS (confidence: medium) (the player's damage with an item, rounded, and the id of its form)
// sub_140941c50 -- round a computed float to nearest int (as float) and fetch an id.
#include "types/InventoryEntryData.h"
#include "types/PlayerCharacter.h"
#include "global_names.h"  // global names
extern "C" void* DAT_143230778;
extern "C" void sub_140941c50(InventoryEntryData* entry /* src: GUESS (medium) */, float* out1, unsigned* out2) {
    float f = ((PlayerCharacter*)g_pPlayer)->GetDamage((void**)entry);
    *out1 = (float)(int)((unsigned)(0.5f <= f - (float)(int)f) + (int)f);
    if (entry != 0) {
        *out2 = entry->GetValue();
        return;
    }
    *out2 = 0;
}
