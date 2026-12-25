// name: `dynamic initializer for 'hkbBoneIndexArrayTypeInfo''  // src: LE_MAP (??__EhkbBoneIndexArrayTypeInfo@@YAXXZ, matched by unique string "!hkbBoneIndexArray")
// sub_1400cd720 -- static-initializer thunk: fill the 6-slot type-info record at 0x14325bf40
// (name, "!"-scoped name, constructor fn, destructor fn, result of sub_140ae5d30, object size).
#include "global_names.h"  // global names
struct Opaque_1400cd720_r;
extern "C" void* GetGlobal_e5d30(void);  // 140ae5d30
extern "C" void hkbBoneIndexArray_dtor_dcf50(char* a);  // 140adcf50
extern "C" void sub_140adcf80(char* a);
extern "C" unsigned long long DAT_14325bf40[6];

extern "C" void sub_1400cd720(void) {
  Opaque_1400cd720_r* r = (Opaque_1400cd720_r*)(GetGlobal_e5d30());
  hkbBoneIndexArrayTypeInfo[0] = (unsigned long long)"hkbBoneIndexArray";
  hkbBoneIndexArrayTypeInfo[1] = (unsigned long long)"!hkbBoneIndexArray";
  hkbBoneIndexArrayTypeInfo[2] = (unsigned long long)hkbBoneIndexArray_dtor_dcf50;
  hkbBoneIndexArrayTypeInfo[3] = (unsigned long long)sub_140adcf80;
  hkbBoneIndexArrayTypeInfo[4] = (unsigned long long)r;
  hkbBoneIndexArrayTypeInfo[5] = 0x40;
}
