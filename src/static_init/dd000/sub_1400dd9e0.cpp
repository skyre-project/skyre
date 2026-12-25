// name: BSTimerModifier::InitTypeInfo  // src: GUESS (confidence: medium) (fills a type-info record with the "BSTimerModifier" and "!BSTimerModifier" name strings, two fn-ptrs)
// Registers the BSTimerModifier type-info record: name, "!name", two fn-ptrs, result, size 0x70.
#include <windows.h>
#include "global_names.h"  // global names
struct Opaque_1400dd9e0_r;

extern "C" void* BSTimerModifier_getVtable();  // 140bb0490
extern "C" void BSTimerModifier_BSTimerModifier_IfNotNull(char* a);  // 140bb00c0
extern "C" void sub_140bb00d0(char* a);

extern "C" void* DAT_143267180;
extern "C" void* DAT_143267160;
extern "C" void* DAT_143267168;
extern "C" void* DAT_143267170;
extern "C" void* DAT_143267178;
extern "C" long long DAT_143267188;

extern "C" void* sub_1400dd9e0() {
    Opaque_1400dd9e0_r* r = (Opaque_1400dd9e0_r*)(BSTimerModifier_getVtable());
    DAT_143267180 = r;
    BSTimerModifierTypeInfo = (void*)"BSTimerModifier";
    DAT_143267168 = (void*)"!BSTimerModifier";
    DAT_143267170 = (void*)BSTimerModifier_BSTimerModifier_IfNotNull;
    DAT_143267178 = (void*)sub_140bb00d0;
    DAT_143267188 = 0x70;
    return r;
}
