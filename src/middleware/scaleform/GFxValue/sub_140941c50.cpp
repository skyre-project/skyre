// name: GetWeaponDamageForDisplay  // src: GUESS (confidence: medium) (the player's damage with an item, rounded, and the id of its form)
// sub_140941c50 -- round a computed float to nearest int (as float) and fetch an id.
#include "types/InventoryEntryData.h"
#include "types/PlayerCharacter.h"
#include "global_names.h"  // global names
extern "C" void* DAT_143230778;
extern "C" void sub_140941c50(InventoryEntryData* p1, float* out1, unsigned* out2) {
    float f = ((PlayerCharacter*)g_pPlayer)->GetDamage((void**)p1);
    *out1 = (float)(int)((unsigned)(0.5f <= f - (float)(int)f) + (int)f);
    if (p1 != 0) {
        *out2 = p1->GetValue();
        return;
    }
    *out2 = 0;
}
