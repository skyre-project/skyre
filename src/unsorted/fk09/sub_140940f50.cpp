// name: InventoryListUtils::CanFavorite  // src: GUESS (confidence: high) (true for item types that can be favorites; inventory and container menus ask before toggling the favorite)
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
