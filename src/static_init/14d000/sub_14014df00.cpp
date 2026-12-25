// name: CanEnchantWithEffect  // src: GUESS (confidence: medium) (form type and weapon type of the item against delivery, archetype and flags of an EffectSetting; a worn item is refused)
// Tells whether an item may carry an enchantment with the given magic effect. Armor needs an effect on the wearer that
// has a magnitude and a duration, weapons and ammunition one that works by touch; staffs take any. An item that is worn
// is refused. Anything that cannot be enchanted at all is not this check's concern.
#include "types/BaseExtraList.h"
#include "types/EffectSetting.h"
#include "types/TESObjectWEAP.h"
#include "global_names.h"  // global names

extern "C" void* RTDynamicCast_a97da(void* object, int offset, const void* fromType, const void* toType, int isReference);  // 1415a97da: __RTDynamicCast
extern "C" const char DAT_1420dba80[];      // RTTI of TESBoundObject
extern "C" const char DAT_1420dc328[];      // RTTI of TESEnchantableForm
extern "C" unsigned char ExtraDataList_GetCanNotWear(const BaseExtraList* extra);  // 1401647c0: BaseExtraList::IsWornFlagSet

namespace {
struct ArchetypeInfo {
    int unk00;              // 00
    int unk04;
    const char* name;       // 08
    void* unk10;            // 10
};
static_assert(sizeof(ArchetypeInfo) == 0x18, "ArchetypeInfo layout");
const int kNotForArmor = 0x2B;

enum FormType { kArmor = 0x1A, kWeapon = 0x29, kAmmo = 0x2A };
enum Delivery { kSelf = 0, kContact = 1 };
const unsigned int kNoDuration = 0x200;
const unsigned int kNoMagnitude = 0x400;
const unsigned char kStaff = 8;
static_assert(offsetof(TESObjectWEAP, weaponData) == 0x168, "weapon data");
const int kWeaponTypeOffset = 0x19D;        // weaponData.type
}

extern "C" const ArchetypeInfo DAT_142076030[];

extern "C" bool sub_14014df00(TESForm* item, const BaseExtraList* extra, const EffectSetting* effect) {
    if (!item || !effect || !RTDynamicCast_a97da(item, 0, TESBoundObject_TypeDescriptor, TESEnchantableForm_TypeDescriptor, 0))
        return true;
    switch ((unsigned char)item->formType) {
    case kArmor:
        if ((*(clib::EffectSetting__EffectSettingData*)&effect->data).delivery != kSelf || g_EffectItem_GetScript_data[(int)(*(clib::EffectSetting__EffectSettingData*)&effect->data).archetype].unk00 == kNotForArmor)
            return false;
        if ((*(clib::EffectSetting__EffectSettingData*)&effect->data).flags & (kNoDuration | kNoMagnitude))
            return false;
        break;
    case kWeapon:
        if (((const unsigned char*)item)[kWeaponTypeOffset] != kStaff && (*(clib::EffectSetting__EffectSettingData*)&effect->data).delivery != kContact)
            return false;
        break;
    case kAmmo:
        if ((*(clib::EffectSetting__EffectSettingData*)&effect->data).delivery != kContact)
            return false;
        break;
    default:
        return true;
    }
    return !extra || !ExtraDataList_GetCanNotWear(extra);
}
