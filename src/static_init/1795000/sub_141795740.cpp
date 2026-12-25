// name: Setting_bUseWindowsMessageBox_MESSAGES_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b6260 is the setting "bUseWindowsMessageBox:MESSAGES")
// Installs SettingT<INISettingCollection> vtable into global, virtual-inits via singleton, then sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b6260;

extern "C" void sub_141795740() {
  try {
    DAT_1420b6260 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420b6260);
    ((Setting*)&DAT_1420b6260)->Destroy();
  } catch (...) {
    throw;
  }
}
