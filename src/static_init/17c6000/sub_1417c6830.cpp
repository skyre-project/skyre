// name: Setting_iRadialBlurLevel_Imagespace_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d9128 is the setting "iRadialBlurLevel:Imagespace")
// Stores a vtable into DAT_1420d9128, calls the virtual slot +0x10 of sub_14019d780()'s result with it, then calls sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d9128;
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417c6830(void) {
  try {
    DAT_1420d9128 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420d9128);
    ((Setting*)&DAT_1420d9128)->Destroy();
  } catch (...) {
    throw;
  }
}
