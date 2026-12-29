// name: ArmorComparison::RatingWithout_140941a60  // src: GUESS (confidence: low) (the rating of a piece of armour less that of what is worn in the same slots)
// How much better the actor would be protected with this armour: its rating, less the ratings of everything that it would replace. A
// piece that covers several slots counts once. Armour that the actor wears already gets 0, if that is not switched off.
#include "bst_array_push.h"
#include "types/InventoryEntryData.h"
#include "types/TESObjectARMO.h"

namespace {
struct WornArmor {
    float rating;                       // 00
    TESForm* armor;                     // 08
};
struct WornArmorTable {
    char unk00[0x18];                   // 00
    WornArmor* slots;                   // 18  one for every BIPED_OBJECT that can be covered
};
static_assert(sizeof(WornArmor) == 0x10 && offsetof(WornArmorTable, slots) == 0x18, "layout");
constexpr unsigned kNumSlots = 32;
constexpr unsigned char kArmor = 26;  // FormType
}  // namespace

extern "C" float TESBoundObject_GetWarmthRating(TESObjectARMO* armor);  // 14041dda0: its rating

static __forceinline float RoundToWhole(float value) {
    const int whole = (int)value;
    return whole + (value - (float)whole >= 0.5f ? 1 : 0);
}

static __forceinline bool Contains(const bstarray::ScrapArray<TESForm*>& forms, const TESForm* form) {
    for (unsigned i = 0; i < forms.size; ++i) {
        if (forms.items[i] == form)
            return true;
    }
    return false;
}

extern "C" void sub_140941a60(const WornArmorTable* worn, InventoryEntryData* entry, float* difference, bool ignoreWorn) {
    if (!entry)
        return;
    auto* armor = (TESObjectARMO*)entry->object;
    if ((unsigned char)armor->formType != kArmor)
        return;
    const unsigned coveredSlots = (unsigned)armor->bipedModelData.bipedObjectSlots;
    const bool isWorn = !ignoreWorn && entry->HasMatchingExtraList();
    *difference = isWorn ? 0.0f : RoundToWhole(TESBoundObject_GetWarmthRating(armor));

    bstarray::ScrapArray<TESForm*> replaced;
    if (isWorn)
        return;
    for (unsigned slot = 0; slot < kNumSlots; ++slot) {
        if (!(coveredSlots & (1u << slot)))
            continue;
        const WornArmor& other = worn->slots[slot];
        if (Contains(replaced, other.armor))
            continue;
        *difference -= other.rating;
        replaced.PushBack(other.armor);
    }
}
