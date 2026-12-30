// name: `dynamic initializer for 'hkbModifierGeneratorTypeInfo''  // src: LE_MAP (??__EhkbModifierGeneratorTypeInfo@@YAXXZ, matched by unique string "!hkbModifierGenerator")
// sub_1400d1aa0 -- static-initializer thunk: fill the 6-slot type-info record at 0x14325d200
// (name, "!"-scoped name, constructor fn, destructor fn, result of sub_140ae6820, object size) for "hkbModifierGenerator".
#include "global_names.h"  // global names
struct Opaque_1400d1aa0_r;
extern "C" void* hkbModifierGenerator_getVtable(void);  // 140ae6820
extern "C" void** hkbModifierGenerator_finishLoadedObject(char* self);  // 140adda00
extern "C" void sub_140adda50(char* a);
extern "C" unsigned long long DAT_14325d200[6];

extern "C" void sub_1400d1aa0(void) {
  Opaque_1400d1aa0_r* r = (Opaque_1400d1aa0_r*)(hkbModifierGenerator_getVtable());
  hkbModifierGeneratorTypeInfo[0] = (unsigned long long)"hkbModifierGenerator";
  hkbModifierGeneratorTypeInfo[1] = (unsigned long long)"!hkbModifierGenerator";
  hkbModifierGeneratorTypeInfo[2] = (unsigned long long)hkbModifierGenerator_finishLoadedObject;
  hkbModifierGeneratorTypeInfo[3] = (unsigned long long)sub_140adda50;
  hkbModifierGeneratorTypeInfo[4] = (unsigned long long)r;
  hkbModifierGeneratorTypeInfo[5] = 0x58;
}
