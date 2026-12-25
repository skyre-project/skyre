// name: InitHkpBallSocketChainDataTypeInfo  // src: GUESS (confidence: medium) (fills six-slot type record with class name, "!" name, factory pointers, size 0x50)
// sub_1400d7410 -- static-initializer thunk: fill the 6-slot RTTI/type-info record at 0x143263c50
// ("hkpBallSocketChainData"): name, "!"-name, two class-factory fn pointers, the
// type getter's result, and the instance size.
#include "global_names.h"  // global names
struct Opaque_1400d7410_r;
extern "C" void* hkpBallSocketChainData_getVtable(void);  // 140b52ca0
extern "C" void hkpBallSocketChainData_hkpBallSocketChainData_IfNotNull(char* a);  // 140b50bf0
extern "C" void sub_140b50c00(char* a);
extern "C" void* DAT_143263c50[6];

extern "C" void sub_1400d7410(void) {
  Opaque_1400d7410_r* r = (Opaque_1400d7410_r*)(hkpBallSocketChainData_getVtable());
  hkpBallSocketChainDataTypeInfo[0] = (void*)"hkpBallSocketChainData";
  hkpBallSocketChainDataTypeInfo[1] = (void*)"!hkpBallSocketChainData";
  hkpBallSocketChainDataTypeInfo[2] = (void*)hkpBallSocketChainData_hkpBallSocketChainData_IfNotNull;
  hkpBallSocketChainDataTypeInfo[3] = (void*)sub_140b50c00;
  hkpBallSocketChainDataTypeInfo[4] = r;
  hkpBallSocketChainDataTypeInfo[5] = (void*)0x50;
}
