// name: TESContainer::ContainerCanHoldForm  // src: FO4_PDB (?ContainerCanHoldForm@TESContainer@@SA_NPEBVTESForm@@@Z, matched within its source file (tools: small pool), confidence: medium: score 10.1, gap 7.1)
// Tells whether an actor can carry this kind of object. For a placed reference its base object decides.
#include "types/TESObjectREFR.h"
#include "types/_enums.h"

namespace {
struct Light {  // TESObjectLIGH
    unsigned char _pad_0[0xEC];
    unsigned int flags;  // EC
};
const unsigned int kCanBeCarried = 2;
}

extern "C" bool sub_1401e0c50(TESForm* form) {
    if (!form)
        return false;
    if (TESObjectREFR* reference = form->AsReference1())
        return sub_1401e0c50((TESForm*)reference->data.objectReference);
    switch ((unsigned char)form->formType) {
    case FormType::kLight:
        return (((const Light*)form)->flags & kCanBeCarried) != 0;
    case FormType::kScroll:
    case FormType::kArmor:
    case FormType::kBook:
    case FormType::kIngredient:
    case FormType::kMisc:
    case FormType::kApparatus:
    case FormType::kWeapon:
    case FormType::kAmmo:
    case FormType::kKeyMaster:
    case FormType::kAlchemyItem:
    case FormType::kNote:
    case FormType::kConstructibleObject:
    case FormType::kSoulGem:
    case FormType::kLeveledItem:
        return true;
    default:
        return false;
    }
}
