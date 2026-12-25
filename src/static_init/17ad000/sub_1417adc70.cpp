// name: Setting_bLoadDebugInformation_Papyrus_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bcae0 is the setting "bLoadDebugInformation:Papyrus")
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420bcae0;

extern "C" void sub_1417adc70() {
  try {
    DAT_1420bcae0 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v->RemoveSetting(&DAT_1420bcae0);
    ((Setting*)&DAT_1420bcae0)->Destroy();
  } catch (...) {
    throw;
  }
}
