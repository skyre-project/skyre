// name: ScriptCompiler_GetValueTypeFlags  // src: GUESS (confidence: low) (compares a 64-bit value against three global slots, returns bit flags 1/2/4; caller is ScriptCompile)
// sub_140ff0d70: maps a 64-bit value at *a1 against three global slots to flag bits 1, 2, or 4.
#include <stdint.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

extern "C" uint64_t DAT_14332e350;
extern "C" uint64_t DAT_14332e358;
extern "C" uint64_t DAT_14332e360;

extern "C" unsigned int sub_140ff0d70(const u64* a1) {
    uint64_t v = (const uint64_t)(*a1);
    if (v == g_strSit)
        return 1;
    if (v == g_strLay)
        return 2;
    if (v == g_strLean)
        return 4;
    return 0;
}
