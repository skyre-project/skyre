// name: Setting_fGamepadCursorSensitivity_MapMenu_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bc4c8 is the setting "fGamepadCursorSensitivity:MapMenu")
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420bc4c8;

// Installs the INISettingCollection vtable into a global, registers it via the singleton's vfunc +0x10, then finalizes it.
extern "C" void sub_1417ac480(void) {
  DAT_1420bc4c8 = (void*)SettingT_INISettingCollection_vftable;
  INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
  v0->RemoveSetting((void*)&DAT_1420bc4c8);
  ((Setting*)&DAT_1420bc4c8)->Destroy();
}
