// name: Setting_iPostProcessMillisecondsEditor_BackgroundLoad_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420cf670 is the setting "iPostProcessMillisecondsEditor:BackgroundLoad")
// sub_1417b2260: stores SettingT<INISettingCollection> vtable into DAT_1420cf670, calls getter and vfunc+0x10 with its address, then sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420cf670;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417b2260() {
  try {
    DAT_1420cf670 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420cf670);
    ((Setting*)&DAT_1420cf670)->Destroy();
  } catch (...) {
    throw;
  }
}
