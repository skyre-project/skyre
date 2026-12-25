// name: Setting_fUIRaceSexLight2DiffuseColorG_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bc1a0 is the setting "fUIRaceSexLight2DiffuseColorG:Interface")
// sub_1417ab650: set SettingT<INISettingCollection> vtable global, call virtual slot 0x10 on sub_14019d780() result, then sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420bc1a0;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417ab650() {
  try {
    DAT_1420bc1a0 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420bc1a0);
    ((Setting*)&DAT_1420bc1a0)->Destroy();
  } catch (...) {
    throw;
  }
}
