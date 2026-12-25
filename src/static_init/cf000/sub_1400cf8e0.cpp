// name: `dynamic initializer for 'hkbEventRangeDataArrayTypeInfo''  // src: LE_MAP (??__EhkbEventRangeDataArrayTypeInfo@@YAXXZ, matched by unique string "!hkbEventRangeDataArray")
// sub_1400cf8e0 -- static-initializer thunk: fill the 6-slot type-info record at 0x14325e2d0
// (name, "!"-scoped name, constructor fn, destructor fn, result of sub_140ae6270, object size) for "hkbEventRangeDataArray".
#include "global_names.h"  // global names
struct Opaque_1400cf8e0_r;
extern "C" void* GetGlobal_e6270(void);  // 140ae6270
extern "C" void hkbEventRangeDataArray_dtor_de520(char* a);  // 140ade520
extern "C" void sub_140ade540(char* a);
extern "C" unsigned long long DAT_14325e2d0[6];

extern "C" void sub_1400cf8e0(void) {
  Opaque_1400cf8e0_r* r = (Opaque_1400cf8e0_r*)(GetGlobal_e6270());
  hkbEventRangeDataArrayTypeInfo[0] = (unsigned long long)"hkbEventRangeDataArray";
  hkbEventRangeDataArrayTypeInfo[1] = (unsigned long long)"!hkbEventRangeDataArray";
  hkbEventRangeDataArrayTypeInfo[2] = (unsigned long long)hkbEventRangeDataArray_dtor_de520;
  hkbEventRangeDataArrayTypeInfo[3] = (unsigned long long)sub_140ade540;
  hkbEventRangeDataArrayTypeInfo[4] = (unsigned long long)r;
  hkbEventRangeDataArrayTypeInfo[5] = 0x20;
}
