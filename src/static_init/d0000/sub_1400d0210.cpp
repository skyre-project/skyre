// name: `dynamic initializer for 'hkbFootIkDriverInfoTypeInfo''  // src: LE_MAP (??__EhkbFootIkDriverInfoTypeInfo@@YAXXZ, matched by unique string "!hkbFootIkDriverInfo")
// sub_1400d0210 -- static-initializer thunk: fill the 6-slot type-info record at 0x14325c500
// (name, "!"-scoped name, constructor fn, destructor fn, result of sub_140ae63d0, object size) for "hkbFootIkDriverInfo".
#include "global_names.h"  // global names
struct Opaque_1400d0210_r;
extern "C" void* GetGlobal_e63d0(void);  // 140ae63d0
extern "C" void hkbFootIkDriverInfo_dtor_dd280(char* a);  // 140add280
extern "C" void sub_140add2a0(char* a);
extern "C" unsigned long long DAT_14325c500[6];

extern "C" void sub_1400d0210(void) {
  Opaque_1400d0210_r* r = (Opaque_1400d0210_r*)(GetGlobal_e63d0());
  hkbFootIkDriverInfoTypeInfo[0] = (unsigned long long)"hkbFootIkDriverInfo";
  hkbFootIkDriverInfoTypeInfo[1] = (unsigned long long)"!hkbFootIkDriverInfo";
  hkbFootIkDriverInfoTypeInfo[2] = (unsigned long long)hkbFootIkDriverInfo_dtor_dd280;
  hkbFootIkDriverInfoTypeInfo[3] = (unsigned long long)sub_140add2a0;
  hkbFootIkDriverInfoTypeInfo[4] = (unsigned long long)r;
  hkbFootIkDriverInfoTypeInfo[5] = 0x48;
}
