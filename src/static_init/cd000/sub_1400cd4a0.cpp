// name: `dynamic initializer for 'hkbBlenderGeneratorTypeInfo''  // src: LE_MAP (??__EhkbBlenderGeneratorTypeInfo@@YAXXZ, matched by unique string "!hkbBlenderGenerator")
// sub_1400cd4a0 -- static-initializer thunk: fill the 6-slot type-info record at 0x14325cce0
// (name, "!"-scoped name, constructor fn, destructor fn, result of sub_140ae5c60, object size).
#include "global_names.h"  // global names
struct Opaque_1400cd4a0_r;
extern "C" void* hkbBlenderGenerator_getVtable(void);  // 140ae5c60
extern "C" void** hkbBlenderGenerator_finishLoadedObject(char* self);  // 140add6a0
extern "C" void sub_140add720(char* a);
extern "C" unsigned long long DAT_14325cce0[6];

extern "C" void sub_1400cd4a0(void) {
  Opaque_1400cd4a0_r* r = (Opaque_1400cd4a0_r*)(hkbBlenderGenerator_getVtable());
  hkbBlenderGeneratorTypeInfo[0] = (unsigned long long)"hkbBlenderGenerator";
  hkbBlenderGeneratorTypeInfo[1] = (unsigned long long)"!hkbBlenderGenerator";
  hkbBlenderGeneratorTypeInfo[2] = (unsigned long long)hkbBlenderGenerator_finishLoadedObject;
  hkbBlenderGeneratorTypeInfo[3] = (unsigned long long)sub_140add720;
  hkbBlenderGeneratorTypeInfo[4] = (unsigned long long)r;
  hkbBlenderGeneratorTypeInfo[5] = 0xa0;
}
