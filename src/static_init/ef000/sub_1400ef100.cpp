// name: hkbTestStateChooser_InitTypeInfo  // src: GUESS (confidence: medium) (fills static type-info table with class name, "!" name, two fn ptrs, size 0x20)
// sub_1400ef100: type-info record init (hkbTestStateChooser name/"!" name, fn ptrs, result, size 0x20)
#include "global_names.h"  // global names
struct Opaque_1400ef100_r;
extern "C" void* hkbTestStateChooser_getVtable(void);  // 1410d25d0
extern "C" void hkbTestStateChooser_dtor_d0bd0(char* a);  // 1410d0bd0
extern "C" void sub_1410d0bf0(char* a);
extern "C" void* DAT_143338f90[];

extern "C" long long sub_1400ef100(void) {
    Opaque_1400ef100_r* r = (Opaque_1400ef100_r*)(hkbTestStateChooser_getVtable());
    hkbTestStateChooserTypeInfo[4] = r;
    hkbTestStateChooserTypeInfo[0] = (void*)"hkbTestStateChooser";
    hkbTestStateChooserTypeInfo[1] = (void*)"!hkbTestStateChooser";
    hkbTestStateChooserTypeInfo[2] = (void*)hkbTestStateChooser_dtor_d0bd0;
    hkbTestStateChooserTypeInfo[3] = (void*)sub_1410d0bf0;
    hkbTestStateChooserTypeInfo[5] = (void*)0x20;
    return (long long)r;
}
