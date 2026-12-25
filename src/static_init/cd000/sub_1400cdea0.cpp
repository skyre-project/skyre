// name: `dynamic initializer for 'hkbCharacterStringDataTypeInfo''  // src: LE_MAP (??__EhkbCharacterStringDataTypeInfo@@YAXXZ, matched by unique string "!hkbCharacterStringData")
// sub_1400cdea0 -- static-initializer thunk: fill the 6-slot type-info record at 0x14325c210
// (name, "!"-scoped name, constructor fn, destructor fn, result of sub_140ae5e20, object size).
#include "global_names.h"  // global names
struct Opaque_1400cdea0_r;
extern "C" void* hkbCharacterStringData_getVtable(void);  // 140ae5e20
extern "C" char* hkbCharacterStringData_finishLoadedObject(char* p, unsigned int edx);  // 140add100
extern "C" void sub_140add170(char* a);
extern "C" unsigned long long DAT_14325c210[6];

extern "C" void sub_1400cdea0(void) {
  Opaque_1400cdea0_r* r = (Opaque_1400cdea0_r*)(hkbCharacterStringData_getVtable());
  hkbCharacterStringDataTypeInfo[0] = (unsigned long long)"hkbCharacterStringData";
  hkbCharacterStringDataTypeInfo[1] = (unsigned long long)"!hkbCharacterStringData";
  hkbCharacterStringDataTypeInfo[2] = (unsigned long long)hkbCharacterStringData_finishLoadedObject;
  hkbCharacterStringDataTypeInfo[3] = (unsigned long long)sub_140add170;
  hkbCharacterStringDataTypeInfo[4] = (unsigned long long)r;
  hkbCharacterStringDataTypeInfo[5] = 0xc0;
}
