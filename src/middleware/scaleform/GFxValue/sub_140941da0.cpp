// name: BestInClass::AddItem  // src: GUESS (confidence: medium) (chooses one of the places for kinds of weapons, armor and ammunition and compares there)
// Compares a thing with the best one of its kind that has been found so far: one place for every part of the body that armor covers, three for
// weapons and one for ammunition. The result is always 1, so that the caller goes on.
#include "types/ContainerItemEntry.h"
#include "types/ContainerMenuItemEntry.h"

namespace {
enum FormType : unsigned char { kFormArmor = 0x1A,
                                kFormWeapon = 0x29,
                                kFormAmmo = 0x2A };
enum WeaponType : signed char {
    kOneHandSword = 1,
    kOneHandDagger = 2,
    kOneHandAxe = 3,
    kOneHandMace = 4,
    kTwoHandSword = 5,
    kTwoHandAxe = 6,
    kBow = 7,
    kStaff = 8,
    kCrossbow = 9,
};
constexpr int kNumBipedSlots = 32;

struct BestItems {
    char unk00[0xB0];                   // 00
    void* oneHanded;                    // B0
    void* twoHanded;                    // B8
    void* ranged;                       // C0
    void* armor[kNumBipedSlots];        // C8
    void* ammo;                         // 1C8
};
static_assert(offsetof(BestItems, armor) == 0xC8 && offsetof(BestItems, ammo) == 0x1C8, "layout");

struct Form {  // the fields of TESForm, TESObjectARMO and TESObjectWEAP that are used here
    char unk00[0x1A];                   // 00
    unsigned char formType;             // 1A
    char unk1B[0x182];                  // 1B
    signed char weaponType;             // 19D
    char unk19E[0x12];                  // 19E
    char bipedModel[8];                 // 1B0  BGSBipedObjectForm
};
static_assert(offsetof(Form, weaponType) == 0x19D && offsetof(Form, bipedModel) == 0x1B0, "layout");
}  // namespace

extern "C" bool BGSBipedObjectForm_FillsBipedSlot(const void* bipedObjectForm, int slot);  // 1401d2170: does it cover this part
extern "C" void InventoryListUtils_TheBestFunctor_StoreBest(BestItems* self, void** best, ContainerMenuItemEntry* item);  // 140942090: UpdateBestInClassItem

static __forceinline void** PlaceForArmor(BestItems* self, const Form* armor) {
    for (int slot = 0; slot < kNumBipedSlots; ++slot) {
        if (BGSBipedObjectForm_FillsBipedSlot(armor->bipedModel, slot))
            return &self->armor[slot];
    }
    return nullptr;
}

static __forceinline void** PlaceForWeapon(BestItems* self, const Form* weapon) {
    switch (weapon->weaponType) {
    case kOneHandSword:
    case kOneHandDagger:
    case kOneHandAxe:
    case kOneHandMace:
        return &self->oneHanded;
    case kTwoHandSword:
    case kTwoHandAxe:
        return &self->twoHanded;
    case kBow:
    case kCrossbow:
        return &self->ranged;
    default:
        return nullptr;
    }
}

extern "C" int sub_140941da0(BestItems* self, ContainerMenuItemEntry* item) {
    if (!item->inventoryEntry)
        return 1;
    auto* form = (const Form*)item->inventoryEntry->boundObject;
    void** place = nullptr;
    if (form->formType == kFormArmor)
        place = PlaceForArmor(self, form);
    else if (form->formType == kFormWeapon)
        place = PlaceForWeapon(self, form);
    else if (form->formType == kFormAmmo)
        place = &self->ammo;
    if (place)
        InventoryListUtils_TheBestFunctor_StoreBest(self, place, item);
    return 1;
}
