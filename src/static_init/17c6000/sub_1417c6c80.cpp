// name: Setting_fSunShadowUpdateTime_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d9498 is the setting "fSunShadowUpdateTime:Display")
// sub_1417c6c80: store vtable ptr to DAT_1420d9498, virtual call slot +0x10 on sub_14019d780() result, then sub_140fc2320(&DAT_1420d9498).
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d9498;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417c6c80() {
  try {
    DAT_1420d9498 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420d9498);
    ((Setting*)&DAT_1420d9498)->Destroy();
  } catch (...) {
    throw;
  }
}
