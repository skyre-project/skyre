// name: RegisterBSBoneSwitchGeneratorType  // src: GUESS (confidence: medium) (static-init thunk passing the "BSBoneSwitchGenerator" string and a 0x70 size to a registration routi)
// sub_1400dc6a0: builds the "BSBoneSwitchGenerator" registration record and calls sub_140ab1660 (tail call).
#include "global_names.h"  // global names
extern "C" long long hkClass_ctor(void*, const char*, void*, unsigned, void*, int, void*, int, void*, int, void*, void*, int, int);  // 140ab1660
extern "C" char DAT_143266520[];
extern "C" char DAT_14325d3b0[];
extern "C" char off_1419fbfa0[];

extern "C" long long sub_1400dc6a0(void) {
    return hkClass_ctor(DAT_143266520, "BSBoneSwitchGenerator", hkbGeneratorClass, 0x70,
                         0, 0, 0, 0, off_1419fbfa0, 2, 0, 0, 0, 1);
}
