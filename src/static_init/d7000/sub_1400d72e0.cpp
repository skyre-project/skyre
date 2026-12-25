// name: `dynamic initializer for 'hkpBallAndSocketConstraintDataTypeInfo''  // src: LE_MAP (??__EhkpBallAndSocketConstraintDataTypeInfo@@YAXXZ, matched by unique string "!hkpBallAndSocketConstraintData")
// sub_1400d72e0 -- static-initializer thunk: fill the 6-slot RTTI/type-info record at 0x143263190
// ("hkpBallAndSocketConstraintData"): name, "!"-name, two class-factory fn pointers, the
// type getter's result, and the instance size.
#include "global_names.h"  // global names
struct Opaque_1400d72e0_r;
extern "C" void* GetGlobal_52c90(void);  // 140b52c90
extern "C" void hkpBallAndSocketConstraintData_dtor_50660(char* a);  // 140b50660
extern "C" void sub_140b50680(char* a);
extern "C" void* DAT_143263190[6];

extern "C" void sub_1400d72e0(void) {
  Opaque_1400d72e0_r* r = (Opaque_1400d72e0_r*)(GetGlobal_52c90());
  hkpBallAndSocketConstraintDataTypeInfo[0] = (void*)"hkpBallAndSocketConstraintData";
  hkpBallAndSocketConstraintDataTypeInfo[1] = (void*)"!hkpBallAndSocketConstraintData";
  hkpBallAndSocketConstraintDataTypeInfo[2] = (void*)hkpBallAndSocketConstraintData_dtor_50660;
  hkpBallAndSocketConstraintDataTypeInfo[3] = (void*)sub_140b50680;
  hkpBallAndSocketConstraintDataTypeInfo[4] = r;
  hkpBallAndSocketConstraintDataTypeInfo[5] = (void*)0x70;
}
