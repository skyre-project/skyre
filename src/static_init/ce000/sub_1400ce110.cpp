// name: `dynamic initializer for 'hkbClipGeneratorTypeInfo''  // src: LE_MAP (??__EhkbClipGeneratorTypeInfo@@YAXXZ, matched by unique string "!hkbClipGenerator")
// sub_1400ce110 -- static-initializer thunk: fill the 6-slot type-info record at 0x14325cf80
// (name, "!"-scoped name, constructor fn, destructor fn, result of sub_140ae5e80, object size).
#include "global_names.h"  // global names
struct Opaque_1400ce110_r;
extern "C" void* hkbClipGenerator_getVtable(void);  // 140ae5e80
extern "C" void hkbClipGenerator_hkbClipGenerator_IfNotNull(char* a);  // 140add880
extern "C" void sub_140add890(char* a);
extern "C" unsigned long long DAT_14325cf80[6];

extern "C" void sub_1400ce110(void) {
  Opaque_1400ce110_r* r = (Opaque_1400ce110_r*)(hkbClipGenerator_getVtable());
  hkbClipGeneratorTypeInfo[0] = (unsigned long long)"hkbClipGenerator";
  hkbClipGeneratorTypeInfo[1] = (unsigned long long)"!hkbClipGenerator";
  hkbClipGeneratorTypeInfo[2] = (unsigned long long)hkbClipGenerator_hkbClipGenerator_IfNotNull;
  hkbClipGeneratorTypeInfo[3] = (unsigned long long)sub_140add890;
  hkbClipGeneratorTypeInfo[4] = (unsigned long long)r;
  hkbClipGeneratorTypeInfo[5] = 0x110;
}
