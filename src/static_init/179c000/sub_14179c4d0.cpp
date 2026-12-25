// name: Setting_fPlayerHealthSaveOnPauseLimit_GamePlay_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b7378 is the setting "fPlayerHealthSaveOnPauseLimit:GamePlay")
// Stores a vtable pointer into a global, calls a virtual slot on sub_14019d780's result, then calls sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" void* DAT_1420b7378;
extern "C" char vtbl_1417ee3f8[];

extern "C" void sub_14179c4d0() {
  try {
    DAT_1420b7378 = (void*)vtbl_1417ee3f8;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420b7378);
    ((Setting*)&DAT_1420b7378)->Destroy();
  } catch (...) {
    throw;
  }
}
