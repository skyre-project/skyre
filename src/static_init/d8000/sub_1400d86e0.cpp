// name: StaticInit_hkpHingeLimitsDataTypeInfo  // src: GUESS (confidence: medium) (fills six slots with the "hkpHingeLimitsData" name strings, two factory fn pointers, a type getter r)
// sub_1400d86e0 -- static-initializer thunk: fill the 6-slot RTTI/type-info record at 0x143263d20
// ("hkpHingeLimitsData"): name, "!"-name, two class-factory fn pointers, the
// type getter's result, and the instance size.
#include "global_names.h"  // global names
struct Opaque_1400d86e0_r;
extern "C" void* GetGlobal_52e70(void);  // 140b52e70
extern "C" void hkpHingeLimitsData_dtor_50c50(char* a);  // 140b50c50
extern "C" void sub_140b50c70(char* a);
extern "C" void* DAT_143263d20[6];

extern "C" void sub_1400d86e0(void) {
  Opaque_1400d86e0_r* r = (Opaque_1400d86e0_r*)(GetGlobal_52e70());
  hkpHingeLimitsDataTypeInfo[0] = (void*)"hkpHingeLimitsData";
  hkpHingeLimitsDataTypeInfo[1] = (void*)"!hkpHingeLimitsData";
  hkpHingeLimitsDataTypeInfo[2] = (void*)hkpHingeLimitsData_dtor_50c50;
  hkpHingeLimitsDataTypeInfo[3] = (void*)sub_140b50c70;
  hkpHingeLimitsDataTypeInfo[4] = r;
  hkpHingeLimitsDataTypeInfo[5] = (void*)0xb0;
}
