// name: InitHkpConstraintChainInstanceActionTypeInfo  // src: GUESS (confidence: medium) (fills six slots of the type-info record with the class name, "!"-name, factory pointers, and size 0x)
// sub_1400d7b50 -- static-initializer thunk: fill the 6-slot RTTI/type-info record at 0x143264010
// ("hkpConstraintChainInstanceAction"): name, "!"-name, two class-factory fn pointers, the
// type getter's result, and the instance size.
#include "global_names.h"  // global names
struct Opaque_1400d7b50_r;
extern "C" void* hkpConstraintChainInstanceAction_getVtable(void);  // 140b52d80
extern "C" void** hkpConstraintChainInstanceAction_dtor_50dd0(void** self);  // 140b50dd0
extern "C" void sub_140b50e10(char* a);
extern "C" void* DAT_143264010[6];

extern "C" void sub_1400d7b50(void) {
  Opaque_1400d7b50_r* r = (Opaque_1400d7b50_r*)(hkpConstraintChainInstanceAction_getVtable());
  hkpConstraintChainInstanceActionTypeInfo[0] = (void*)"hkpConstraintChainInstanceAction";
  hkpConstraintChainInstanceActionTypeInfo[1] = (void*)"!hkpConstraintChainInstanceAction";
  hkpConstraintChainInstanceActionTypeInfo[2] = (void*)hkpConstraintChainInstanceAction_dtor_50dd0;
  hkpConstraintChainInstanceActionTypeInfo[3] = (void*)sub_140b50e10;
  hkpConstraintChainInstanceActionTypeInfo[4] = r;
  hkpConstraintChainInstanceActionTypeInfo[5] = (void*)0x38;
}
