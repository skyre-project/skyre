// name: Setting_uiMaxSkinnedTreesToRender_Trees_AtExit  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420b0a48 is the setting "uiMaxSkinnedTreesToRender:Trees")
// Static-init thunk: set Setting vtable into DAT_1420b0a48, register via collection vfunc+0x10, call sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417efb70[];
extern "C" void* DAT_1420b0a48;
extern "C" void* SettingT_INIPrefSettingCollection_InitCollection();  // 1401b5310

extern "C" void sub_14178a440() {
  try {
    DAT_1420b0a48 = (void*)SettingT_INIPrefSettingCollection_vftable;
    INISettingCollection* v = (INISettingCollection*)SettingT_INIPrefSettingCollection_InitCollection();
    v->RemoveSetting((void*)&DAT_1420b0a48);
    ((Setting*)&DAT_1420b0a48)->Destroy();
  } catch (...) {
    throw;
  }
}
