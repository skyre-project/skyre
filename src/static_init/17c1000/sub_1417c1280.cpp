// name: Setting_bDo30VFog_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d69f8 is the setting "bDo30VFog:Display")
// sub_1417c1280: set global INI-setting vtable, call factory result vslot+0x10 on global, then sub_140fc2320(global).
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
extern "C" void* DAT_1420d69f8;
extern "C" char DAT_1417ee3f8[];
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417c1280() {
  try {
    DAT_1420d69f8 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420d69f8);
    ((Setting*)&DAT_1420d69f8)->Destroy();
  } catch (...) {
    throw;
  }
}
