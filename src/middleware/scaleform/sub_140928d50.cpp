// name: CraftingSubMenus::EnchantConstructMenu::CanSelectEntry  // src: GUESS (confidence: medium) (whether an entry of the list fits to what is selected, with a message if not)
// Can this entry of the enchanting menu be selected together with those that are selected already? Weapons and armor need an enchantment
// of their kind, and some enchantments are only for certain pieces of armor.
#include "types/CraftingSubMenus__EnchantConstructMenu.h"
#include "global_names.h"  // global names

namespace {
enum FilterFlag : uint32_t {  // EnchantConstructMenu::FilterFlag. src: GUESS (confidence: medium) (names)
    kEnchantWeapon = 0x01,
    kEnchantArmor = 0x04,
    kEffectWeapon = 0x10,
    kEffectArmor = 0x20,
};

struct Form {  // TESForm
    char unk00[0x1A];                   // 00
    unsigned char formType;             // 1A
};
constexpr unsigned char kArmor = 0x1A;  // FormType::kArmor

struct Enchantment {  // EnchantmentItem
    char unk00[0xB8];                   // 00
    const void* wornRestrictions;       // B8  a list of keywords
};

struct ListEntry {  // EnchantConstructMenu::CategoryListEntry
    char unk00[0x0C];                   // 00
    uint32_t filter;                    // 0C  FilterFlag
    char unk10[8];                      // 10
    union {                             // 18
        Form** itemData;  // of an item: InventoryEntryData, which begins with the object
        const Enchantment* enchantment;  // of an effect
    };
};
static_assert(offsetof(ListEntry, itemData) == 0x18, "layout");

struct KeywordSearch {
    const void* list;                   // 00
    bool isFound;                       // 08
};
}  // namespace

extern "C" void sub_140917a00(void* keywordForm, KeywordSearch* search);  // does the object have one of these keywords?
extern "C" void SendHUDMessage_ShowHUDMessage(const char* message, const char* sound, bool cancelIfQueued);  // 140991a30: ShowHUDMessage
extern "C" const char* DAT_1420b0088;  // the text of a game setting

static __forceinline bool CanHaveEnchantment(Form* armor, const Enchantment* enchantment) {
    constexpr size_t kKeywordForm = 0x1D8;  // in TESObjectARMO
    KeywordSearch search = {enchantment->wornRestrictions, false};
    if (search.list)
        sub_140917a00((char*)armor + kKeywordForm, &search);
    return search.isFound;
}

static __forceinline Form* ArmorOf(const ListEntry* entry) {
    Form* object = *entry->itemData;
    return object->formType == kArmor ? object : nullptr;
}

static __forceinline bool FitsToSelection(const CraftingSubMenus__EnchantConstructMenu* menu, const ListEntry* entry) {
    const auto* item = (const ListEntry*)menu->selected.item;
    const auto& effects = menu->selected.effects;
    const auto effectAt = [&](uint32_t i) { return ((const ListEntry* const*)effects.data)[i]; };

    if (entry->filter == kEnchantArmor && effects.size != 0) {
        if (Form* armor = ArmorOf(entry)) {
            bool fitsAll = true;
            for (uint32_t i = 0; i < effects.size; ++i)
                fitsAll = CanHaveEnchantment(armor, effectAt(i)->enchantment) && fitsAll;
            if (!fitsAll)
                return false;
        }
    }
    if (entry->filter == kEffectArmor && item && item->filter == kEnchantArmor) {
        Form* armor = ArmorOf(item);
        if (armor && !CanHaveEnchantment(armor, entry->enchantment))
            return false;
    }

    switch (entry->filter) {
    case kEnchantWeapon:
        return effects.size == 0 || effectAt(0)->filter == kEffectWeapon;
    case kEnchantArmor:
        return effects.size == 0 || effectAt(0)->filter == kEffectArmor;
    case kEffectWeapon:
        return !item || item->filter == kEnchantWeapon;
    case kEffectArmor:
        return !item || item->filter == kEnchantArmor;
    default:
        return true;
    }
}

extern "C" bool sub_140928d50(CraftingSubMenus__EnchantConstructMenu* self, uint32_t index, bool showMessage) {
    if (index >= self->listEntries.size)
        return false;
    if (FitsToSelection(self, ((const ListEntry* const*)self->listEntries.data)[index]))
        return true;
    if (showMessage)
        SendHUDMessage_ShowHUDMessage(sEnchantArmorIncompatible, nullptr, true);
    return false;
}
