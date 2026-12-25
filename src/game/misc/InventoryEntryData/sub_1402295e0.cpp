// name: GetArmorFinalRating  // src: COMMONLIB (CommonLibSSE-po3)
// sub_1402295e0 -- ceil((base + unitsField*0.01) * (a+b)) for type-0x1a objects, else ceil(-1) = -1
#include "types/TESObjectARMO.h"
#include "types/InventoryEntryData.h"
struct TESObjectARMO;
extern "C" float InventoryEntryData_GetMaxHealthPercent(InventoryEntryData*);  // 1402287c0
extern "C" float GamePlayFormulas_CalculateItemHealthArmorBonus(float, TESObjectARMO*);  // 140421ab0

extern "C" float sub_1402295e0(InventoryEntryData* self /* src: GUESS (medium) */, float scaleA /* src: GUESS (low) */, float scaleB /* src: GUESS (low) */) {
    TESObjectARMO* object = (TESObjectARMO*)*((char**)self);  // src: GUESS (medium) -- object behind self; type byte read at 0x1a
    float result = -1.0f;  // src: GUESS (medium) -- default when type is not 0x1a
    if ((char)object->formType == 0x1a) {
        float base = InventoryEntryData_GetMaxHealthPercent(self);  // src: GUESS (medium) -- base value from self
        float modifier = GamePlayFormulas_CalculateItemHealthArmorBonus(base, object);  // src: GUESS (low) -- extra term added to units bonus
        result = ((float)*(unsigned short*)&object->armorRating * 0.01f + modifier) * (scaleA + scaleB);
    }
    // ceil via truncation: subtract-back check bumps up non-integral positives
    float ceiled = (float)(int)result;  // src: GUESS (medium)
    if (ceiled - result < 0.0f) ceiled += 1.0f;
    return ceiled;  // src: GUESS (low)
}
