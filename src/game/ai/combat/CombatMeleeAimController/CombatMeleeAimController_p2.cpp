// CombatMeleeAimController: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatMeleeAimController.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with CombatMeleeAimController.cpp.
#include "static_name_hash.h"
#include "types/CombatMeleeAimController.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names
namespace {
// Struct_14080db00_tlsBlock: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14080db00_tlsBlock {
    unsigned char _pad_0[0x2A08];
    int initThreadEpoch;  // 2A08  src: GUESS (medium)
    unsigned char _pad_2A0C[0x4];
};
static_assert(sizeof(Struct_14080db00_tlsBlock) == 0x2A10, "Struct_14080db00_tlsBlock layout");
}
extern "C" unsigned DAT_14369a278;
extern "C" int DAT_1432542c0;
extern "C" unsigned DAT_1432542bc;
extern "C" char str_141944660[];

// sub_14080db00  name: CombatMeleeAimController::GetObjectType  // src: LE_MAP (?GetObjectType@CombatMeleeAimController@@UBEIXZ, matched by vtable slot 0x2 of CombatMeleeAimController)
unsigned CombatMeleeAimController::GetObjectType_14080db00() {
    SKD_FN(14080db00);
    static const unsigned type = BSCRC32_Hash("CombatMeleeAimController");
    return type;
}
