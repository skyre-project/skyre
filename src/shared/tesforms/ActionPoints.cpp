// ActionPoints: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ActionPoints.h
#include "types/ActionPoints.h"

// sub_140441710  name: ActionPoints::GetAttackAction  // src: FO4_PDB (?GetAttackAction@ActionPoints@@SA?AW4Action@1@W4WEAPON_TYPE@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.8, 5.4 above the next one)
// Maps an integer enum value (0..9) to its category ID.
// static
unsigned int ActionPoints::GetAttackAction(int weaponType /* src: GUESS (medium) */) {
    SKD_FN(140441710);
    switch (weaponType) {
    case 0:
        return 0;
    case 1:
    case 2:
    case 3:
    case 4:
    case 8:
        return 1;
    case 5:
    case 6:
        return 2;
    case 7:
    case 9:
        return 4;
    default:
        return 12;
    }
}
