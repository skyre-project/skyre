// name: EffectSetting_CanEnchantItem  // src: GUESS (confidence: low) (an item entry and a magic effect: compares the effect's delivery, flags and archetype with the item's form type; was: FilterFormRefPair)
// Whether a magic effect may be put on an item. Every item without a known type passes.
#include "types/_enums.h"
#include "types/EffectSetting.h"
#include "types/InventoryEntryData.h"
#include "global_names.h"  // global names

extern "C" void* RTDynamicCast_a97da(void* object, long vfDelta, void* fromType, void* toType, int isReference);  // 1415a97da: __RTDynamicCast
extern "C" bool ExtraDataList_GetCanNotWear(void* extraList);  // 1401647c0: the item is already enchanted
extern "C" char DAT_1420dba80[];                 // RTTI of the item's static type
extern "C" char DAT_1420dc328[];                 // RTTI of the type that can be enchanted

namespace {

struct ArchetypeInfo {
    int unk0;
    char unk4[0x14];
};
static_assert(sizeof(ArchetypeInfo) == 24, "archetype table entry");

constexpr unsigned kSelf = 0;               // delivery
constexpr unsigned kTouch = 1;              // delivery
constexpr unsigned kNoDuration = 0x200;     // effect flag
constexpr unsigned kNoMagnitude = 0x400;    // effect flag
constexpr unsigned char kStaff = 8;         // weapon type

struct WeaponForm {
    char unk0[0x19d];
    unsigned char weaponType;  // 19d
};

}  // namespace

extern "C" ArchetypeInfo DAT_142076030[];  // one entry per effect archetype

extern "C" bool sub_14014de00(InventoryEntryData* entry, EffectSetting* effect) {
    if (!entry)
        return false;
    ExtraDataList* extraList = entry->extraLists ? entry->extraLists->item : nullptr;
    TESBoundObject* object = entry->object;
    if (!object || !effect || !RTDynamicCast_a97da(object, 0, TESBoundObject_TypeDescriptor, TESEnchantableForm_TypeDescriptor, 0))
        return true;

    const auto& data = *(clib::EffectSetting__EffectSettingData*)&effect->data;
    bool fits;
    switch (((TESForm*)object)->formType) {
        case FormType::kArmor:
            fits = data.delivery == kSelf && g_EffectItem_GetScript_data[(int)data.archetype].unk0 != 0x2b && !(data.flags & (kNoDuration | kNoMagnitude));
            break;
        case FormType::kWeapon:
            fits = ((WeaponForm*)object)->weaponType == kStaff || data.delivery == kTouch;
            break;
        case FormType::kAmmo:
            fits = data.delivery == kTouch;
            break;
        default:
            return true;
    }
    return fits && (!extraList || !ExtraDataList_GetCanNotWear(extraList));
}
