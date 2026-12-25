// name: Setting_uMaxCustomItemNameLength_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420baab0 is the setting "uMaxCustomItemNameLength:Interface")
// Static-init thunk: sets vftable into DAT_1420baab0, virtual-calls singleton slot +0x10 with its address, then calls sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420baab0;

extern "C" void sub_1417a5ec0(void) {
  try {
    DAT_1420baab0 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420baab0);
    ((Setting*)&DAT_1420baab0)->Destroy();
  } catch (...) {
    throw;
  }
}
