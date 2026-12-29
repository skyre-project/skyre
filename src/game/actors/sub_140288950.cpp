// name: WeaponUtils::GetWeaponHandBoneName  // src: GUESS (confidence: high) (takes weapon type and left flag, returns the shield bone for bows or left hand, else the weapon bone)
// sub_140288950 -- base + 0xb0 (or +0xd8 when kind == 7 or the flag is set) of the object from sub_1401544f0().
#include "types/Struct_14069e080.h"
#include "types/FixedStrings.h"
extern "C" FixedStrings* FixedStrings_GetSingleton();  // 1401544f0
extern "C" Struct_14069e080* sub_140288950(int kind, char flag) {
    FixedStrings* base = FixedStrings_GetSingleton();  // src: GUESS (medium) (FixedStrings::GetSingleton)
    if (kind != 7 && flag == 0) return (Struct_14069e080*)&base->weapon;
    return (Struct_14069e080*)&base->shield;
}
