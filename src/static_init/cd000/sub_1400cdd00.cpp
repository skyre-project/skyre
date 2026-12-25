// name: `dynamic initializer for 'hkbCharacterDataTypeInfo''  // src: LE_MAP (??__EhkbCharacterDataTypeInfo@@YAXXZ, matched by unique string "!hkbCharacterData")
// sub_1400cdd00 -- static-initializer thunk: fill the 6-slot type-info record at 0x14325c110
// (name, "!"-scoped name, constructor fn, destructor fn, result of sub_140ae5de0, object size).
#include "global_names.h"  // global names
struct Opaque_1400cdd00_r;
extern "C" void* hkbCharacterData_getVtable(void);  // 140ae5de0
extern "C" void sub_140add0c0(char* a);
extern "C" void sub_140add0d0(char* a);
extern "C" unsigned long long DAT_14325c110[6];

extern "C" void sub_1400cdd00(void) {
  Opaque_1400cdd00_r* r = (Opaque_1400cdd00_r*)(hkbCharacterData_getVtable());
  hkbCharacterDataTypeInfo[0] = (unsigned long long)"hkbCharacterData";
  hkbCharacterDataTypeInfo[1] = (unsigned long long)"!hkbCharacterData";
  hkbCharacterDataTypeInfo[2] = (unsigned long long)sub_140add0c0;
  hkbCharacterDataTypeInfo[3] = (unsigned long long)sub_140add0d0;
  hkbCharacterDataTypeInfo[4] = (unsigned long long)r;
  hkbCharacterDataTypeInfo[5] = 0xb0;
}
