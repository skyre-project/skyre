// name: Setting_fIndBias_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d8b18 is the setting "fIndBias:Display")
// sub_1417c50b0: init global Setting object vptr, vcall via sub_14019d780 result, then sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1420d8b18[];
extern "C" char DAT_1417ee3f8[];

extern "C" void sub_1417c50b0() {
  try {
    *(void**)DAT_1420d8b18 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)DAT_1420d8b18);
    ((Setting*)DAT_1420d8b18)->Destroy();
  } catch (...) {
    throw;
  }
}
