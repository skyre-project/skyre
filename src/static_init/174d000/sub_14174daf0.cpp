// name: Setting_fMinSoundVel_Audio_AtExit  // src: EXE (the SettingT<INISettingCollection> at 14209e2b8 is the setting "fMinSoundVel:Audio")
// sub_14174daf0: store vtable into global INI setting, invoke virtual slot 0x10 on sub_14019d780() result, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" void* DAT_14209e2b8;
extern "C" char DAT_1417ee3f8[];

extern "C" void sub_14174daf0() {
  try {
    DAT_14209e2b8 = SettingT_INISettingCollection_vftable;
    INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v->RemoveSetting(&DAT_14209e2b8);
    ((Setting*)&DAT_14209e2b8)->Destroy();
  } catch (...) {
    throw;
  }
}
