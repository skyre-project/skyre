// name: Setting_fSnowNormalSpecPower_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d8e18 is the setting "fSnowNormalSpecPower:Display")
// sub_1417c5ac0: store vftable ptr to DAT_1420d8e18, virtual-dispatch on sub_14019d780() result, then sub_140fc2320(&DAT_1420d8e18).
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d8e18;

extern "C" void sub_1417c5ac0() {
  try {
    DAT_1420d8e18 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v->RemoveSetting(&DAT_1420d8e18);
    ((Setting*)&DAT_1420d8e18)->Destroy();
  } catch (...) { throw; }
}
