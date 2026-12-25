// name: IsInventoryItemFormType  // src: GUESS (confidence: low) (reads formType byte at +0x1A and returns true for a fixed set of item form types, called from Invent)
// Tells whether a form is of a kind that the inventory lists.
#include "types/TESBoundObject.h"
#include "types/_enums.h"

extern "C" bool sub_140940f50(const TESBoundObject* object) {
    if (!object)
        return false;
    switch (object->formType) {
    case FormType::kScroll:
    case FormType::kArmor:
    case FormType::kIngredient:
    case FormType::kLight:
    case FormType::kWeapon:
    case FormType::kAmmo:
    case FormType::kAlchemyItem:
    case FormType::kProjectile:
        return true;
    default:
        return false;
    }
}
