// name: `dynamic initializer for 'hkbHandIkDriverInfoTypeInfo''  // src: LE_MAP (??__EhkbHandIkDriverInfoTypeInfo@@YAXXZ, matched by unique string "!hkbHandIkDriverInfo")
// sub_1400d0ec0 -- static-initializer thunk: fill the 6-slot type-info record at 0x14325c5d0
// (name, "!"-scoped name, constructor fn, destructor fn, result of sub_140ae65e0, object size) for "hkbHandIkDriverInfo".
#include "global_names.h"  // global names
struct Opaque_1400d0ec0_r;
extern "C" void* GetGlobal_e65e0(void);  // 140ae65e0
extern "C" void hkbHandIkDriverInfo_dtor_dd2e0(char* a);  // 140add2e0
extern "C" void sub_140add300(char* a);
extern "C" unsigned long long DAT_14325c5d0[6];

extern "C" void sub_1400d0ec0(void) {
  Opaque_1400d0ec0_r* r = (Opaque_1400d0ec0_r*)(GetGlobal_e65e0());
  hkbHandIkDriverInfoTypeInfo[0] = (unsigned long long)"hkbHandIkDriverInfo";
  hkbHandIkDriverInfoTypeInfo[1] = (unsigned long long)"!hkbHandIkDriverInfo";
  hkbHandIkDriverInfoTypeInfo[2] = (unsigned long long)hkbHandIkDriverInfo_dtor_dd2e0;
  hkbHandIkDriverInfoTypeInfo[3] = (unsigned long long)sub_140add300;
  hkbHandIkDriverInfoTypeInfo[4] = (unsigned long long)r;
  hkbHandIkDriverInfoTypeInfo[5] = 0x28;
}
