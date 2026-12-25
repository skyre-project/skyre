// name: `dynamic initializer for 'hkbBoneWeightArrayTypeInfo''  // src: LE_MAP (??__EhkbBoneWeightArrayTypeInfo@@YAXXZ, matched by unique string "!hkbBoneWeightArray")
// sub_1400cd7f0 -- static-initializer thunk: fill the 6-slot type-info record at 0x14325bfc0
// (name, "!"-scoped name, constructor fn, destructor fn, result of sub_140ae5d40, object size).
#include "global_names.h"  // global names
struct Opaque_1400cd7f0_r;
extern "C" void* GetGlobal_e5d40(void);  // 140ae5d40
extern "C" void hkbBoneWeightArray_dtor_dcfa0(char* a);  // 140adcfa0
extern "C" void sub_140adcfd0(char* a);
extern "C" unsigned long long DAT_14325bfc0[6];

extern "C" void sub_1400cd7f0(void) {
  Opaque_1400cd7f0_r* r = (Opaque_1400cd7f0_r*)(GetGlobal_e5d40());
  hkbBoneWeightArrayTypeInfo[0] = (unsigned long long)"hkbBoneWeightArray";
  hkbBoneWeightArrayTypeInfo[1] = (unsigned long long)"!hkbBoneWeightArray";
  hkbBoneWeightArrayTypeInfo[2] = (unsigned long long)hkbBoneWeightArray_dtor_dcfa0;
  hkbBoneWeightArrayTypeInfo[3] = (unsigned long long)sub_140adcfd0;
  hkbBoneWeightArrayTypeInfo[4] = (unsigned long long)r;
  hkbBoneWeightArrayTypeInfo[5] = 0x40;
}
