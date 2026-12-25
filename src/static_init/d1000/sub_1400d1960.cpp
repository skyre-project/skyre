// name: `dynamic initializer for 'hkbMirroredSkeletonInfoTypeInfo''  // src: LE_MAP (??__EhkbMirroredSkeletonInfoTypeInfo@@YAXXZ, matched by unique string "!hkbMirroredSkeletonInfo")
// sub_1400d1960 -- static-initializer thunk: fill the 6-slot type-info record at 0x14325c290
// (name, "!"-scoped name, constructor fn, destructor fn, result of sub_140ae67d0, object size) for "hkbMirroredSkeletonInfo".
#include "global_names.h"  // global names
struct Opaque_1400d1960_r;
extern "C" void* GetGlobal_e67d0(void);  // 140ae67d0
extern "C" void hkbMirroredSkeletonInfo_dtor_dd180(char* a);  // 140add180
extern "C" void sub_140add1a0(char* a);
extern "C" unsigned long long DAT_14325c290[6];

extern "C" void sub_1400d1960(void) {
  Opaque_1400d1960_r* r = (Opaque_1400d1960_r*)(GetGlobal_e67d0());
  hkbMirroredSkeletonInfoTypeInfo[0] = (unsigned long long)"hkbMirroredSkeletonInfo";
  hkbMirroredSkeletonInfoTypeInfo[1] = (unsigned long long)"!hkbMirroredSkeletonInfo";
  hkbMirroredSkeletonInfoTypeInfo[2] = (unsigned long long)hkbMirroredSkeletonInfo_dtor_dd180;
  hkbMirroredSkeletonInfoTypeInfo[3] = (unsigned long long)sub_140add1a0;
  hkbMirroredSkeletonInfoTypeInfo[4] = (unsigned long long)r;
  hkbMirroredSkeletonInfoTypeInfo[5] = 0x30;
}
