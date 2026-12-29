#include "global_names.h"
// name: hkpBridgeConstraintAtom_RegisterType  // src: GUESS (confidence: medium) (static init calling sub_140ab1660 with a 0x18 size and a type-name string for hkpBridgeConstraintAto)
// sub_1400dfee0: registers the hkpBridgeConstraintAtom type record via sub_140ab1660 (size 0x18).
extern "C" long long hkClass_ctor(void*, const char*, void*, int, void*, int, void*, int, void*, int, void*, void*, int, int);  // 140ab1660
extern "C" char DAT_143270a70[];
extern "C" char DAT_143270c50[];
extern "C" char DAT_141a0f528[];
extern "C" char DAT_141a0da10[];

extern "C" long long sub_1400dfee0(void) {
    return hkClass_ctor(
        (void*)DAT_143270a70,
        (const char*)str_hkpBridgeConstraintAtom,
        (void*)DAT_143270c50,
        0x18,
        (void*)0,
        0,
        (void*)0,
        0,
        (void*)DAT_141a0da10,
        2,
        (void*)0,
        (void*)0,
        0,
        0);
}
