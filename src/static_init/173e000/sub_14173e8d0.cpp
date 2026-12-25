// name: Setting_fLODFadeOutPercent_LOD_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142077680 is the setting "fLODFadeOutPercent:LOD")
// Stores SettingT<INISettingCollection> vtable into global, calls vfunc+0x10 on sub_14019d780() result, then sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_142077680;

extern "C" void sub_14173e8d0() {
  try {
    DAT_142077680 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_142077680);
    ((Setting*)&DAT_142077680)->Destroy();
  } catch (...) {
    throw;
  }
}
