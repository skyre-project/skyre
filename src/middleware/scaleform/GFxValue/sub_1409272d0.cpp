// name: CraftingSubMenus::EnchantConstructMenu::UpdateEnchantment  // src: GUESS (confidence: medium) (makes the preview of the enchanted item again from what is selected)
// Something else is selected at the arcane enchanter: makes the enchantment for the chosen effects, item and soul gem, works out its cost
// and its charge, and puts it on the item that is shown.
#include <float.h>
#include <stddef.h>
#include "game_memory.h"
#include "types/ActorValueOwner.h"
#include "types/CraftingSubMenus__EnchantConstructMenu.h"
#include "types/CraftingSubMenus__EnchantConstructMenu__EnchantmentEntry.h"
#include "types/CraftingSubMenus__EnchantConstructMenu__ItemChangeEntry.h"
#include "types/EnchantmentItem.h"
#include "types/ExtraDataList.h"
#include "types/InventoryEntryData.h"
#include "types/TESBoundObject.h"
#include "global_names.h"  // global names

namespace {
typedef CraftingSubMenus__EnchantConstructMenu Menu;
typedef CraftingSubMenus__EnchantConstructMenu__CategoryListEntry ListEntry;
typedef CraftingSubMenus__EnchantConstructMenu__EnchantmentEntry EffectEntry;
typedef CraftingSubMenus__EnchantConstructMenu__ItemChangeEntry ItemEntry;

enum FilterFlag : unsigned { kEffectWeapon = 0x10,
                             kEffectArmor = 0x20,
                             kSoulGem = 0x40 };
enum FormType : int { kArmor = 0x1A,
                      kWeapon = 0x29 };

struct Functor {  // EnchantConstructMenu::CreateEffectFunctor
    char unk00[0x10];                   // 00
    char createdEffects[0x10];          // 10  BSTArray of Effect
    unsigned numCreatedEffects;         // 20
    char unk24[4];                      // 24
    void* costliestEffect;              // 28
    EffectEntry* entry;                 // 30  the one that the effects are made from
    EnchantmentItem* enchantment;       // 38
    int formType;                       // 40
    char unk44[4];                      // 44
    TESBoundObject* baseObject;         // 48
    float soulGemRatio;                 // 50
    char unk54[4];                      // 54
};
static_assert(sizeof(Functor) == 0x58 && offsetof(Functor, enchantment) == 0x38, "EnchantConstructMenu::CreateEffectFunctor layout");
struct Selection {  // EnchantConstructMenu::Selections
    ItemEntry* item;                    // 00
    ItemEntry* soulGem;                 // 08
    EffectEntry** effects;              // 10
    char unk18[8];                      // 18
    unsigned numEffects;                // 20
};
static_assert(offsetof(Selection, numEffects) == 0x20, "EnchantConstructMenu::Selections layout");
struct EnchantmentData {  // EnchantmentItem::Data
    int costOverride;                   // 00
    unsigned flags;                     // 04

    static constexpr unsigned kCostOverride = 1;
};
}  // namespace

extern "C" char* DAT_143230778;  // the player
extern "C" void* DAT_14219e588;  // BGSCreatedObjectManager
extern "C" ExtraDataList* ExtraDataList_ctor(void* memory);  // 140157420: ExtraDataList's constructor
extern "C" void ItemChange_AddExtraDataHead(InventoryEntryData* self, ExtraDataList* extraList, bool isInFront);  // 140228290: AddExtraList
extern "C" int InventoryEntryData_GetSoulLevel(InventoryEntryData* self);  // 140228bc0: the charge of the soul in a gem
extern "C" unsigned TESSoulGem_GetSoulLevelValue(int soulLevel);  // 14028ef80: TESSoulGem::GetSoulLevelValue
extern "C" void BGSEntryPoint_HandleEntryPoint(int entryPoint, void* actor, ...);  // 14038cff0: BGSEntryPoint::HandleEntryPoint
extern "C" EnchantmentItem* BGSCreatedObjectManager_AddWeaponEnchantment(void* self, void* effects);  // 14063f130: AddWeaponEnchantment
extern "C" EnchantmentItem* BGSCreatedObjectManager_AddArmorEnchantment(void* self, void* effects);  // 14063f1d0: AddArmorEnchantment
extern "C" float GamePlayFormulas_CalculateEnchantingCost(float cost, float skill);  // 1404218b0: the cost for somebody with this skill
extern "C" void CraftingSubMenus_EnchantConstructMenu_CreateEffectFunctor_Reset(Functor* self);  // 14091f720: forgets the effects
extern "C" void CraftingSubMenus_EnchantConstructMenu_SetItemPreview(Menu* self, InventoryEntryData* item);  // 1409262d0: SetItemPreview

static __forceinline Functor* FunctorOf(Menu* menu) { return (Functor*)menu->createEffectFunctor; }
static __forceinline const Selection* SelectionOf(Menu* menu) { return (const Selection*)&menu->selected; }

static __forceinline ExtraDataList* FirstExtraList(const InventoryEntryData* item) {
    return item->extraLists ? *(ExtraDataList**)item->extraLists : nullptr;
}

// Without an item the first effect decides what is enchanted.
static __forceinline int FormTypeOf(const TESBoundObject* item, const EffectEntry* effect) {
    if (item && item->formType)
        return item->formType;
    return effect->filterFlag == kEffectWeapon ? kWeapon : kArmor;
}

// The charge of the chosen soul gem, or, if there is none yet, of the best one in the list.
static __forceinline float ChargeOfGem(Menu* self) {
    if (const ItemEntry* gem = SelectionOf(self)->soulGem)
        return InventoryEntryData_GetSoulLevel(gem->data);
    float best = -FLT_MAX;
    for (unsigned i = 0; i != self->listEntries.size; ++i) {
        const auto* entry = (const ListEntry*)self->listEntries.items[i];
        if (entry->filterFlag != kSoulGem)
            continue;
        const float charge = (float)InventoryEntryData_GetSoulLevel(((const ItemEntry*)entry)->data);
        if (best <= charge)
            best = charge;
    }
    return best;
}

static __forceinline void UpdateCharge(Menu* self, TESBoundObject* baseObject) {
    constexpr int kGrandSoul = 5;
    constexpr int kModSoulGemEnchant = 0x4F;  // src: GUESS (confidence: medium) (an entry point of perks)
    float charge = ChargeOfGem(self);
    const float maxCharge = (float)TESSoulGem_GetSoulLevelValue(kGrandSoul);
    FunctorOf(self)->soulGemRatio = charge / (maxCharge > 0.0f ? maxCharge : charge);
    BGSEntryPoint_HandleEntryPoint(kModSoulGemEnchant, g_pPlayer, SelectionOf(self)->effects[0]->data, baseObject, &charge);
    self->chargeAmount = charge > 0.0f ? charge : 0.0f;
}

static __forceinline void CreateEnchantment(Menu* self, int formType) {
    constexpr int kAnyDelivery = 5;
    Functor* functor = FunctorOf(self);
    const Selection* selection = SelectionOf(self);
    for (unsigned i = 0; i < selection->numEffects; ++i) {
        EffectEntry* entry = selection->effects[i];
        functor->costliestEffect = nullptr;
        functor->entry = entry;
        if (entry)
            functor->costliestEffect = entry->data->GetCostliestEffectItem(kAnyDelivery, false);
        selection->effects[i]->data->Traverse((MagicItemDataCollector*)functor);
    }
    if (functor->numCreatedEffects == 0)
        return;
    if (formType == kWeapon)
        functor->enchantment = BGSCreatedObjectManager_AddWeaponEnchantment(BGSCreatedObjectManager_pInstance, functor->createdEffects);
    else if (formType == kArmor)
        functor->enchantment = BGSCreatedObjectManager_AddArmorEnchantment(BGSCreatedObjectManager_pInstance, functor->createdEffects);
}

static __forceinline void UpdateCost(Menu* self) {
    constexpr size_t kActorValues = 0xB8;  // in the player
    constexpr int kEnchanting = 0x17;
    const Selection* selection = SelectionOf(self);
    float cost = 0.0f;
    for (unsigned i = 0; i < selection->numEffects; ++i) {
        const EffectEntry* entry = selection->effects[i];
        const float part = entry->maxMagnitude > 0.0f ? entry->magnitude / entry->maxMagnitude : 1.0f;
        cost += entry->data->CalculateTotalGoldValue(nullptr) * part;
    }
    const float skill = ((ActorValueOwner*)(g_pPlayer + kActorValues))->GetActorValue(kEnchanting);
    self->enchantmentCost = GamePlayFormulas_CalculateEnchantingCost(cost, skill);

    EnchantmentItem* enchantment = FunctorOf(self)->enchantment;
    ((EnchantmentData*)enchantment->GetData2())->flags |= EnchantmentData::kCostOverride;
    const int wholeCost = (int)self->enchantmentCost;
    ((EnchantmentData*)enchantment->GetData2())->costOverride = wholeCost;
    if (selection->effects[0]->filterFlag == kEffectArmor)
        self->enchantmentCost = 0.0f;  // armor is not used up
}

static __forceinline void ShowPreview(Menu* self) {
    const Functor* functor = FunctorOf(self);
    if (!self->craftItemPreview || !functor->enchantment)
        return;
    ExtraDataList* extraList = FirstExtraList(self->craftItemPreview);
    if (extraList) {
        extraList->SetEnchantmentData((unsigned long long)functor->enchantment, (unsigned short)(int)self->chargeAmount, false);
    } else {
        constexpr size_t kExtraDataListSize = 0x20;
        void* memory = game::Allocate(kExtraDataListSize);
        extraList = memory ? ExtraDataList_ctor(memory) : nullptr;
        extraList->SetEnchantmentData((unsigned long long)functor->enchantment, (unsigned short)(int)self->chargeAmount, false);
        ItemChange_AddExtraDataHead(self->craftItemPreview, extraList, true);
    }
    CraftingSubMenus_EnchantConstructMenu_SetItemPreview(self, self->craftItemPreview);
}

extern "C" void sub_1409272d0(Menu* self) {
    if (self->craftItemPreview) {
        if (ExtraDataList* extraList = FirstExtraList(self->craftItemPreview))
            extraList->SetEnchantmentData((unsigned long long)nullptr, 0, false);
    }
    Functor* functor = FunctorOf(self);
    CraftingSubMenus_EnchantConstructMenu_CreateEffectFunctor_Reset(functor);
    self->enchantmentCost = 0.0f;
    self->chargeAmount = 0.0f;

    const Selection* selection = SelectionOf(self);
    if (selection->numEffects != 0) {
        TESBoundObject* baseObject = selection->item && selection->item->data ? selection->item->data->object : nullptr;
        const int formType = FormTypeOf(baseObject, selection->effects[0]);
        functor->formType = formType;
        functor->baseObject = baseObject;
        UpdateCharge(self, baseObject);
        functor->baseObject = baseObject;
        CreateEnchantment(self, formType);
        UpdateCost(self);
    }
    ShowPreview(self);
}
