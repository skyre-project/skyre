// name: Setting_sWorldMapOverlayNormalTexture_MapMenu_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bc588 is the setting "sWorldMapOverlayNormalTexture:MapMenu")
// Stores a vtable into DAT_1420bc588, calls the factory, invokes vfunc+0x10 on its result, then calls sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420bc588;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417acb50() {
  try {
    DAT_1420bc588 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420bc588);
    ((Setting*)&DAT_1420bc588)->Destroy();
  } catch (...) {
    throw;
  }
}
