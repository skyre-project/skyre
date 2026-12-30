// name: InitHkpConstraintInstanceTypeInfo  // src: GUESS (confidence: medium) (static-init thunk fills six slots with "hkpConstraintInstance" name strings, two factory pointers, t)
// sub_1400d7eb0 -- static-initializer thunk: fill the 6-slot RTTI/type-info record at 0x143264640
// ("hkpConstraintInstance"): name, "!"-name, two class-factory fn pointers, the
// type getter's result, and the instance size.
#include "global_names.h"  // global names
struct Opaque_1400d7eb0_r;
extern "C" void* hkpConstraintInstance_getVtable(void);  // 140b52dc0
extern "C" __int64 hkpConstraintInstance_finishLoadedObject(char* self);  // 140b51050
extern "C" void sub_140b51090(char* a);
extern "C" void* DAT_143264640[6];

extern "C" void sub_1400d7eb0(void) {
  Opaque_1400d7eb0_r* r = (Opaque_1400d7eb0_r*)(hkpConstraintInstance_getVtable());
  hkpConstraintInstanceTypeInfo[0] = (void*)"hkpConstraintInstance";
  hkpConstraintInstanceTypeInfo[1] = (void*)"!hkpConstraintInstance";
  hkpConstraintInstanceTypeInfo[2] = (void*)hkpConstraintInstance_finishLoadedObject;
  hkpConstraintInstanceTypeInfo[3] = (void*)sub_140b51090;
  hkpConstraintInstanceTypeInfo[4] = r;
  hkpConstraintInstanceTypeInfo[5] = (void*)0x70;
}
