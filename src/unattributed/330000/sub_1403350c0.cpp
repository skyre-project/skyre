// name: IsWeaponSkillType_Condition  // src: EXE (script command table entry 142080ca0 "IsWeaponSkillType": its condition function)
// Checks object type 0x29 at a1+0x40, compares a2 with int at +0x190, writes 1.0 bits to *a4, optional debug log.
#include "types/TESObjectREFR.h"
#include <intrin.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_1403350c0_owner: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403350c0_owner {
    unsigned char _pad_0[0x190];
    int weaponSkill;  // 190  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403350c0_owner) == 0x194, "Struct_1403350c0_owner layout");
}

extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" void* DAT_1431dfb70;
extern "C" unsigned int DAT_14369a278;
extern "C" char DAT_141837860[];
extern "C" double DAT_141b5be38;

extern "C" char sub_1403350c0(TESObjectREFR* self /* src: GUESS (medium) */, s64 expectedId /* src: GUESS (low) */, long long a3, double* outFlag /* src: GUESS (medium) */) {
    Struct_1403350c0_owner* owner;  // src: GUESS (medium)
    double value;  // src: GUESS (medium)
    char result = 0;  // src: GUESS (high)
    *((long long*)outFlag) = 0;
    owner = (Struct_1403350c0_owner*)*(char**)&self->data.objectReference;
    if (((char*)owner)[0x1a] != 0x29)
        owner = 0;
    if (owner) {
        value = 0.0;
        if (expectedId == owner->weaponSkill) {
            value = kDouble_1;
            *((long long*)outFlag) = 0x3FF0000000000000LL;  // 1.0 as raw double bits
        }
        // Debug log only when the per-thread flag at +0x600 is set.
        if (*(char*)(((char**)__readgsqword(0x58))[g_tls_index] + 0x600))
            ConsoleLog_PrintLine(g_pConsoleLog, str_IsWeaponSkillTypeF, value);
        result = 1;
    }
    return result;
}
