// name: Setting_fFirstSliceDistance_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d9468 is the setting "fFirstSliceDistance:Display")
// sub_1417c6b40: store vtable into global, virtual call +0x10 on sub_14019d780() result, then sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d9468;

extern "C" void sub_1417c6b40(void) {
  try {
    Setting_fFirstSliceDistance_Display = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&Setting_fFirstSliceDistance_Display);
    ((Setting*)&Setting_fFirstSliceDistance_Display)->Destroy();
  } catch (...) {
    throw;
  }
}
