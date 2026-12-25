// name: `dynamic initializer for 'hkbHandleTypeInfo''  // src: LE_MAP (??__EhkbHandleTypeInfo@@YAXXZ, matched by unique string "!hkbHandle")
// sub_1400d10d0 -- static-initializer thunk: fill the 6-slot type-info record at 0x143260890
// (name, "!"-scoped name, constructor fn, destructor fn, result of sub_140ae6640, object size) for "hkbHandle".
#include "global_names.h"  // global names
struct Opaque_1400d10d0_r;
extern "C" void* GetGlobal_e6640(void);  // 140ae6640
extern "C" void hkbHandle_dtor_dfd40(char* a);  // 140adfd40
extern "C" void sub_140adfd60(char* a);
extern "C" unsigned long long DAT_143260890[6];

extern "C" void sub_1400d10d0(void) {
  Opaque_1400d10d0_r* r = (Opaque_1400d10d0_r*)(GetGlobal_e6640());
  hkbHandleTypeInfo[0] = (unsigned long long)"hkbHandle";
  hkbHandleTypeInfo[1] = (unsigned long long)"!hkbHandle";
  hkbHandleTypeInfo[2] = (unsigned long long)hkbHandle_dtor_dfd40;
  hkbHandleTypeInfo[3] = (unsigned long long)sub_140adfd60;
  hkbHandleTypeInfo[4] = (unsigned long long)r;
  hkbHandleTypeInfo[5] = 0x30;
}
