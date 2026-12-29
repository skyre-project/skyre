// name: InitHkpConstraintChainInstanceTypeInfo  // src: GUESS (confidence: medium) (fills the 6-slot record with class name, "!" name, factory fn pointers, and size 0x88)
// sub_1400d7c20 -- static-initializer thunk: fill the 6-slot RTTI/type-info record at 0x143263f90
// ("hkpConstraintChainInstance"): name, "!"-name, two class-factory fn pointers, the
// type getter's result, and the instance size.
#include "global_names.h"  // global names
struct Opaque_1400d7c20_r;
extern "C" void* hkpConstraintChainInstance_getVtable(void);  // 140b52d40
extern "C" void hkpConstraintChainInstance_dtor_50d60(char* self);  // 140b50d60
extern "C" void sub_140b50db0(char* a);
extern "C" void* DAT_143263f90[6];

extern "C" void sub_1400d7c20(void) {
  Opaque_1400d7c20_r* r = (Opaque_1400d7c20_r*)(hkpConstraintChainInstance_getVtable());
  hkpConstraintChainInstanceTypeInfo[0] = (void*)"hkpConstraintChainInstance";
  hkpConstraintChainInstanceTypeInfo[1] = (void*)"!hkpConstraintChainInstance";
  hkpConstraintChainInstanceTypeInfo[2] = (void*)hkpConstraintChainInstance_dtor_50d60;
  hkpConstraintChainInstanceTypeInfo[3] = (void*)sub_140b50db0;
  hkpConstraintChainInstanceTypeInfo[4] = r;
  hkpConstraintChainInstanceTypeInfo[5] = (void*)0x88;
}
