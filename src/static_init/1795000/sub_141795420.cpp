// name: Setting_bShowMenuTextureUse_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b60c8 is the setting "bShowMenuTextureUse:Display")
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b60c8;

// Sets the INI setting vtable into a global, dispatches its vfunc +0x10 on a looked-up object, then calls sub_140fc2320.
extern "C" void sub_141795420() {
  try {
    DAT_1420b60c8 = SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420b60c8);
    ((Setting*)&DAT_1420b60c8)->Destroy();
  } catch (...) {
    throw;
  }
}
