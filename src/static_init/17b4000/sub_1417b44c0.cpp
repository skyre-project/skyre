// name: Setting_fEyeIKDistanceMax_LookIK_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d1cd8 is the setting "fEyeIKDistanceMax:LookIK")
// sub_1417b44c0: stores vftable into DAT_1420d1cd8, calls virtual +0x10 on sub_14019d780() result, then sub_140fc2320(&DAT_1420d1cd8).
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d1cd8;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417b44c0(void) {
  try {
    DAT_1420d1cd8 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420d1cd8);
    ((Setting*)&DAT_1420d1cd8)->Destroy();
  } catch (...) {
    throw;
  }
}
