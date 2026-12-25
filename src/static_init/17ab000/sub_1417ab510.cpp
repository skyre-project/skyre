// name: Setting_fUIPlayerSceneLightX_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bbe40 is the setting "fUIPlayerSceneLightX:Interface")
// sub_1417ab510: store vtable into global, virtual call slot +0x10 on sub_14019d780() result, then sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420bbe40;

extern "C" void sub_1417ab510() {
  try {
    DAT_1420bbe40 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420bbe40);
    ((Setting*)&DAT_1420bbe40)->Destroy();
  } catch (...) {
    throw;
  }
}
