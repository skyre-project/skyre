// name: InitHkpPrismaticConstraintDataTypeInfo  // src: GUESS (confidence: medium) (fills a 6-slot RTTI record with the class name, "!"-name, two factory fn pointers, type getter resul)
// sub_1400d93a0 -- static-initializer thunk: fill the 6-slot RTTI/type-info record at 0x1432636f0
// ("hkpPrismaticConstraintData"): name, "!"-name, two class-factory fn pointers, the
// type getter's result, and the instance size.
#include "global_names.h"  // global names
struct Opaque_1400d93a0_r;
extern "C" void* GetGlobal_52f50(void);  // 140b52f50
extern "C" void hkpPrismaticConstraintData_dtor_50920(char* a);  // 140b50920
extern "C" void sub_140b50940(char* a);
extern "C" void* DAT_1432636f0[6];

extern "C" void sub_1400d93a0(void) {
  Opaque_1400d93a0_r* r = (Opaque_1400d93a0_r*)(GetGlobal_52f50());
  hkpPrismaticConstraintDataTypeInfo[0] = (void*)"hkpPrismaticConstraintData";
  hkpPrismaticConstraintDataTypeInfo[1] = (void*)"!hkpPrismaticConstraintData";
  hkpPrismaticConstraintDataTypeInfo[2] = (void*)hkpPrismaticConstraintData_dtor_50920;
  hkpPrismaticConstraintDataTypeInfo[3] = (void*)sub_140b50940;
  hkpPrismaticConstraintDataTypeInfo[4] = r;
  hkpPrismaticConstraintDataTypeInfo[5] = (void*)0xf0;
}
