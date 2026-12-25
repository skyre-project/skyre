// name: Setting_fEaseAngleShutOff_LookIK_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d1ca8 is the setting "fEaseAngleShutOff:LookIK")
// sub_1417b4470: store Setting vftable into DAT_1420d1ca8, dispatch via singleton vtbl+0x10, then sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d1ca8;

extern "C" void sub_1417b4470() {
  try {
    DAT_1420d1ca8 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420d1ca8);
    ((Setting*)&DAT_1420d1ca8)->Destroy();
  } catch (...) {
    throw;
  }
}
