// name: InitHkxAnimatedFloatTypeInfo  // src: GUESS (confidence: medium) (static initializer filling a 6-slot hkxAnimatedFloat type-info record with names, fn ptrs, getter, a)
// sub_1400e1770 -- static-initializer: fills a 6-slot type-info record (hkxAnimatedFloat):
// [0],[1]=name strings, [2],[3]=fn ptrs, [4]=getter(), [5]=size 0x28.
#include "global_names.h"  // global names
struct Opaque_1400e1770_r;
extern "C" void* GetGlobal_495d0();  // 140c495d0
extern "C" void hkxAnimatedFloat_dtor_46dd0(char* a);  // 140c46dd0
extern "C" void sub_140c46df0(char* a);
extern "C" char desc_141a15110[];
extern "C" char desc_141a15128[];
extern "C" void* DAT_143271bb0;
extern "C" void* DAT_143271b90;
extern "C" void* DAT_143271b98;
extern "C" void* DAT_143271ba0;
extern "C" void* DAT_143271ba8;
extern "C" unsigned long long DAT_143271bb8;

extern "C" void sub_1400e1770() {
  Opaque_1400e1770_r* r = (Opaque_1400e1770_r*)(GetGlobal_495d0());
  hkxAnimatedFloatTypeInfo = desc_141a15110;
  DAT_143271b98 = desc_141a15128;
  DAT_143271ba0 = (void*)hkxAnimatedFloat_dtor_46dd0;
  DAT_143271ba8 = (void*)sub_140c46df0;
  DAT_143271bb0 = r;
  DAT_143271bb8 = 0x28;
}
