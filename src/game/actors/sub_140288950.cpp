// name: WeaponUtils::GetWeaponHandBoneName  // src: LE_MAP (?GetWeaponHandBoneName@WeaponUtils@@YAABVBSFixedString@@W4WEAPON_TYPE@@_N@Z, best candidate within its source file (tools: small pool), confidence: low: score 7.6, 5.5 above the next one)
// sub_140288950 -- base + 0xb0 (or +0xd8 when kind == 7 or the flag is set) of the object from sub_1401544f0().
#include "types/Struct_14069e080.h"
#include "types/FixedStrings.h"
extern "C" FixedStrings* FixedStrings_GetSingleton();  // 1401544f0
extern "C" Struct_14069e080* sub_140288950(int kind, char flag) {
    FixedStrings* base = FixedStrings_GetSingleton();  // src: GUESS (medium) (FixedStrings::GetSingleton)
    if (kind != 7 && flag == 0) return (Struct_14069e080*)&base->weapon;
    return (Struct_14069e080*)&base->shield;
}
