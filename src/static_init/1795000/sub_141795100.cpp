// name: Setting_bEnableFileCaching_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b5900 is the setting "bEnableFileCaching:General")
// sub_141795100: init global INISettingCollection setting vtable, virtual-dispatch on singleton, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" void* DAT_1420b5900;
extern "C" char DAT_1417ee3f8[];

extern "C" void sub_141795100(void) {
  try {
    DAT_1420b5900 = SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420b5900);
    ((Setting*)&DAT_1420b5900)->Destroy();
  } catch (...) {
    throw;
  }
}
