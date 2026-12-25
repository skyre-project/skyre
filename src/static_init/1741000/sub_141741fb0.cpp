// name: Setting_fGrassFadeRange_Grass_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420793f8 is the setting "fGrassFadeRange:Grass")
// sub_141741fb0: store SettingT<INISettingCollection> vftable into DAT_1420793f8, call vfunc+0x10 on singleton, then cleanup.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
struct Setting;
extern "C" char desc_1417ee3f8[];
extern "C" void* DAT_1420793f8;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_141741fb0() {
  try {
    DAT_1420793f8 = desc_1417ee3f8;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420793f8);
    ((Setting*)&DAT_1420793f8)->Destroy();
  } catch (...) {
    throw;
  }
}
