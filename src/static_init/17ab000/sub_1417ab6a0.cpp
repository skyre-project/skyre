// name: Setting_fUIRaceSexLight2DiffuseColorR_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bc188 is the setting "fUIRaceSexLight2DiffuseColorR:Interface")
// sub_1417ab6a0: stores SettingT<INISettingCollection> vtable into global, registers it via vfunc +0x10 and sub_140fc2320
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420bc188;

extern "C" void sub_1417ab6a0() {
  try {
    DAT_1420bc188 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420bc188);
    ((Setting*)&DAT_1420bc188)->Destroy();
  } catch (...) {
    throw;
  }
}
