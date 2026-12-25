// name: Setting_fGlobalEyeAdaptSpeedScale_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d7d78 is the setting "fGlobalEyeAdaptSpeedScale:Display")
// sub_1417c39e0: store INISettingCollection vtable to DAT_1420d7d78, call factory, vcall +0x10, then sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d7d78;

extern "C" void sub_1417c39e0() {
  try {
    DAT_1420d7d78 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420d7d78);
    ((Setting*)&DAT_1420d7d78)->Destroy();
  } catch (...) {
    throw;
  }
}
