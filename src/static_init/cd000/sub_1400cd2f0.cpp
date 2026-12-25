// name: `dynamic initializer for 'hkbBlenderGeneratorChildTypeInfo''  // src: LE_MAP (??__EhkbBlenderGeneratorChildTypeInfo@@YAXXZ, matched by unique string "!hkbBlenderGeneratorChild")
// sub_1400cd2f0 -- static-initializer thunk: fill the 6-slot type-info record at 0x14325cd60
// (name, "!"-scoped name, constructor fn, destructor fn, result of sub_140ae5cb0, object size).
#include "global_names.h"  // global names
struct Opaque_1400cd2f0_r;
extern "C" void* GetGlobal_e5cb0(void);  // 140ae5cb0
extern "C" void hkbBlenderGeneratorChild_dtor_dd730(char* a);  // 140add730
extern "C" void sub_140add760(char* a);
extern "C" unsigned long long DAT_14325cd60[6];

extern "C" void sub_1400cd2f0(void) {
  Opaque_1400cd2f0_r* r = (Opaque_1400cd2f0_r*)(GetGlobal_e5cb0());
  hkbBlenderGeneratorChildTypeInfo[0] = (unsigned long long)"hkbBlenderGeneratorChild";
  hkbBlenderGeneratorChildTypeInfo[1] = (unsigned long long)"!hkbBlenderGeneratorChild";
  hkbBlenderGeneratorChildTypeInfo[2] = (unsigned long long)hkbBlenderGeneratorChild_dtor_dd730;
  hkbBlenderGeneratorChildTypeInfo[3] = (unsigned long long)sub_140add760;
  hkbBlenderGeneratorChildTypeInfo[4] = (unsigned long long)r;
  hkbBlenderGeneratorChildTypeInfo[5] = 0x50;
}
