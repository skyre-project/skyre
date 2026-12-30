// name: `dynamic initializer for 'hkbManualSelectorGeneratorTypeInfo''  // src: LE_MAP (??__EhkbManualSelectorGeneratorTypeInfo@@YAXXZ, matched by unique string "!hkbManualSelectorGenerator")
// sub_1400d1760 -- static-initializer thunk: fill the 6-slot type-info record at 0x14325d100
// (name, "!"-scoped name, constructor fn, destructor fn, result of sub_140ae6720, object size) for "hkbManualSelectorGenerator".
#include "global_names.h"  // global names
struct Opaque_1400d1760_r;
extern "C" void* hkbManualSelectorGenerator_getVtable(void);  // 140ae6720
extern "C" void hkbManualSelectorGenerator_finishLoadedObject(char* self);  // 140add940
extern "C" void sub_140add990(char* a);
extern "C" unsigned long long DAT_14325d100[6];

extern "C" void sub_1400d1760(void) {
  Opaque_1400d1760_r* r = (Opaque_1400d1760_r*)(hkbManualSelectorGenerator_getVtable());
  hkbManualSelectorGeneratorTypeInfo[0] = (unsigned long long)"hkbManualSelectorGenerator";
  hkbManualSelectorGeneratorTypeInfo[1] = (unsigned long long)"!hkbManualSelectorGenerator";
  hkbManualSelectorGeneratorTypeInfo[2] = (unsigned long long)hkbManualSelectorGenerator_finishLoadedObject;
  hkbManualSelectorGeneratorTypeInfo[3] = (unsigned long long)sub_140add990;
  hkbManualSelectorGeneratorTypeInfo[4] = (unsigned long long)r;
  hkbManualSelectorGeneratorTypeInfo[5] = 0x60;
}
