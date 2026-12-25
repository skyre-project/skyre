// name: Setting_sWorldMapOverlayNormalSnowTexture_MapMenu_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bc5a0 is the setting "sWorldMapOverlayNormalSnowTexture:MapMenu")
// sub_1417acb00: init INI setting global vtable, dispatch virtual on sub_14019d780() result, then call sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420bc5a0;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417acb00() {
  try {
    DAT_1420bc5a0 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v->RemoveSetting((void*)&DAT_1420bc5a0);
    ((Setting*)&DAT_1420bc5a0)->Destroy();
  } catch (...) {
    throw;
  }
}
