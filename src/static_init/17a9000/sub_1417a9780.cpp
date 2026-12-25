// name: Setting_fPlayerBodyEditDistance_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bb7e0 is the setting "fPlayerBodyEditDistance:Interface")
// sub_1417a9780: store vftable into global, call getter, virtual slot +0x10 dispatch, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" void* DAT_1420bb7e0;
extern "C" char DAT_1417ee3f8[];

extern "C" void sub_1417a9780(void) {
  try {
    DAT_1420bb7e0 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420bb7e0);
    ((Setting*)&DAT_1420bb7e0)->Destroy();
  } catch (...) {
    throw;
  }
}
