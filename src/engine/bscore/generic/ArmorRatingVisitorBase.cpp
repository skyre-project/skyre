// ArmorRatingVisitorBase: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ArmorRatingVisitorBase.h
#include "types/InventoryEntryData.h"
#include "types/_enums.h"
#include "types/TESObjectARMO.h"
#include "types/ArmorRatingVisitorBase.h"
struct InventoryEntryData;
struct Obj;
extern "C" float GetArmorFinalRating(InventoryEntryData* self, float a, float b);
extern "C" void BGSEntryPoint_HandleEntryPoint(int, void*, void*, void*);

// sub_14073ae00  name: ArmorRatingVisitorBase::Visit  // src: COMMONLIB (CommonLibSSE-po3)
// sub_14073ae00: if *a2 is a valid object, query via vtable, compute a float delta, dispatch id 0x55, accumulate into a1+0x10, then notify via vtable; returns 1.
long long ArmorRatingVisitorBase::Visit(InventoryEntryData* objPtr /* src: GUESS (medium) */) {
    SKD_FN(14073ae00);
    TESObjectARMO* armor = (TESObjectARMO*)(objPtr->object);  // src: GUESS (medium)
    if (armor && armor->formType == FormType::kArmor && armor->bipedModelData.armorType != 2 &&
        this->HaveNotVisitedArmor(armor)) {
        armor->GetArmorSkillActorValue();
        int armorKind = armor->GetArmorSkillActorValue();  // src: GUESS (low)
        // heavy/light rating chosen by armor kind (0xC)
        float typeRating = (armorKind != 0xc) ? this->heavyArmorRating : this->lightArmorRating;  // src: GUESS (low)
        float perkBonus = this->armorPerks;  // src: GUESS (medium)
        float finalRating = GetArmorFinalRating(objPtr, perkBonus, typeRating);  // src: GUESS (medium)
        float delta = finalRating;  // src: GUESS (medium)
        BGSEntryPoint_HandleEntryPoint(0x55, this->actor, armor, &delta);
        this->armorSum = delta + this->armorSum;
        this->VisitArmor(armor);
    }
    return 1;
}
