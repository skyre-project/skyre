// name: Setting_sSaveGameSafeMarkerID_SaveGame_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b5570 is the setting "sSaveGameSafeMarkerID:SaveGame")
// sub_1417942a0: store Setting vtable into DAT_1420b5570, call singleton vfunc+0x10 with its address, then sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char vtbl_1417ee3f8[];
extern "C" void* DAT_1420b5570;

extern "C" void sub_1417942a0() {
  try {
    DAT_1420b5570 = (void*)vtbl_1417ee3f8;
    INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v->RemoveSetting(&DAT_1420b5570);
    ((Setting*)&DAT_1420b5570)->Destroy();
  } catch (...) {
    throw;
  }
}
