// name: Setting_fSAO_CS_Bias_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d8aa0 is the setting "fSAO_CS_Bias:Display")
// sub_1417c4ed0: stores a vtable into DAT_1420d8aa0, calls virtual +0x10 on sub_14019d780()'s result, then calls sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d8aa0;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417c4ed0() {
  try {
    DAT_1420d8aa0 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* r = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    r->RemoveSetting((void*)&DAT_1420d8aa0);
    ((Setting*)&DAT_1420d8aa0)->Destroy();
  } catch (...) {
    throw;
  }
}
