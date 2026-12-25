// name: Setting_uDistantTreeBlockCacheSizePerCell_TerrainManager_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b3338 is the setting "uDistantTreeBlockCacheSizePerCell:TerrainManager")
// sub_14178e260: store SettingT vftable into global, call getter, virtual dispatch +0x10 on result, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
struct Setting;
extern "C" char vtbl_1417ee3f8[];
extern "C" void* DAT_1420b3338;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_14178e260() {
  try {
    DAT_1420b3338 = (void*)vtbl_1417ee3f8;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420b3338);
    ((Setting*)&DAT_1420b3338)->Destroy();
  } catch (...) {
    throw;
  }
}
