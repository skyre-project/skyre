// name: Setting_bTrackFileLoading_Archive_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142077b98 is the setting "bTrackFileLoading:Archive")
// sub_14173ed30: sets INISettingCollection setting vtable into global, dispatches slot 0x10 on sub_14019d780() result, then calls sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" void* DAT_142077b98;
extern "C" char vtbl_1417ee3f8[];

extern "C" void sub_14173ed30(void) {
  try {
    DAT_142077b98 = (void*)vtbl_1417ee3f8;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_142077b98);
    ((Setting*)&DAT_142077b98)->Destroy();
  } catch (...) {
    throw;
  }
}
