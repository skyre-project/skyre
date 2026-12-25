// name: `dynamic initializer for 'hkbBindableTypeInfo''  // src: LE_MAP (??__EhkbBindableTypeInfo@@YAXXZ, matched by unique string "!hkbBindable")
// sub_1400cd160 -- static-initializer thunk: fill the 6-slot type-info record at 0x14325f840
// (name, "!"-scoped name, constructor fn, destructor fn, result of sub_140ae5c50, object size).
#include "global_names.h"  // global names
struct Opaque_1400cd160_r;
extern "C" void* GetGlobal_e5c50(void);  // 140ae5c50
extern "C" void hkbBindable_finishLoadedObject(void);  // 140adf4e0
extern "C" void sub_140adf510(char* a);
extern "C" unsigned long long DAT_14325f840[6];

extern "C" void sub_1400cd160(void) {
  Opaque_1400cd160_r* r = (Opaque_1400cd160_r*)(GetGlobal_e5c50());
  hkbBindableTypeInfo[0] = (unsigned long long)"hkbBindable";
  hkbBindableTypeInfo[1] = (unsigned long long)"!hkbBindable";
  hkbBindableTypeInfo[2] = (unsigned long long)hkbBindable_finishLoadedObject;
  hkbBindableTypeInfo[3] = (unsigned long long)sub_140adf510;
  hkbBindableTypeInfo[4] = (unsigned long long)r;
  hkbBindableTypeInfo[5] = 0x30;
}
