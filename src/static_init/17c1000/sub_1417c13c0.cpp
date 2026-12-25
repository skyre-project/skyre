// name: Setting_bShadowsOnGrass_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d6a70 is the setting "bShadowsOnGrass:Display")
// sub_1417c13c0: store vtable into DAT_1420d6a70, virtual call on sub_14019d780() result, then sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>

struct Setting;

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char vtbl_1417ee3f8[];
extern "C" void* DAT_1420d6a70;

extern "C" void sub_1417c13c0() {
  try {
    DAT_1420d6a70 = (void*)vtbl_1417ee3f8;
    INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v->RemoveSetting(&DAT_1420d6a70);
    ((Setting*)&DAT_1420d6a70)->Destroy();
  } catch (...) {
    throw;
  }
}
