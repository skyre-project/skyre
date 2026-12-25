// name: Setting_fFilmicWhiteScale_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d7df0 is the setting "fFilmicWhiteScale:Display")
// sub_1417c38a0: init DAT_1420d7df0 with vtable, virtual-call via sub_14019d780 result, then sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d7df0;

extern "C" void sub_1417c38a0() {
  try {
    DAT_1420d7df0 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420d7df0);
    ((Setting*)&DAT_1420d7df0)->Destroy();
  } catch (...) {
    throw;
  }
}
