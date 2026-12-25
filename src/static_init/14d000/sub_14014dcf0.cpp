// name: EnchantmentItem::IsValidEnchantForObject  // src: FO4_PDB (order: between 14014dc10 and 14014e060; same size, bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 174, here 174)
// Whether an enchantment can be put on an object: armor takes constant effects on oneself, staffs take staff
// enchantments, other weapons and ammunition take those that work once on touch.
#include "types/_enums.h"
#include "types/MagicItem.h"
#include "global_names.h"  // global names

extern "C" void* RTDynamicCast_a97da(void* object, long vfDelta, void* fromType, void* toType, int isReference);  // 1415a97da: __RTDynamicCast
extern "C" bool EnchantmentItem_IsValidEnchantmentForWeapon(MagicItem* self);  // 14014e7f0: casting type 1 and delivery 1
extern "C" char DAT_1420db9f8[];  // RTTI of the argument's type
extern "C" char DAT_1420dbaa8[];  // RTTI of TESForm

namespace {

constexpr unsigned kConstantEffect = 0;    // casting type
constexpr unsigned kSelf = 0;              // delivery
constexpr int kStaffEnchantment = 12;      // spell type
constexpr unsigned char kStaff = 8;        // weapon type

struct WeaponForm {
    char unk0[0x1a];
    unsigned char formType;    // 01a
    char unk1B[0x182];
    unsigned char weaponType;  // 19d
};
static_assert(offsetof(WeaponForm, weaponType) == 0x19d, "weapon layout");

}  // namespace

extern "C" bool sub_14014dcf0(MagicItem* self, void* object) {
    auto* form = (WeaponForm*)RTDynamicCast_a97da(object, 0, TESForm_TypeDescriptor, TESObject_TypeDescriptor, 0);
    if (!form)
        return false;
    switch (form->formType) {
        case FormType::kArmor:
            return self->GetCastingType() == kConstantEffect && self->GetDelivery() == kSelf;
        case FormType::kWeapon:
            if (form->weaponType == kStaff)
                return self->GetSpellType() == kStaffEnchantment;
            return EnchantmentItem_IsValidEnchantmentForWeapon(self);
        case FormType::kAmmo:
        case FormType::kNPC:
            return EnchantmentItem_IsValidEnchantmentForWeapon(self);
        case FormType::kExplosion:
            return true;
        default:
            return false;
    }
}
