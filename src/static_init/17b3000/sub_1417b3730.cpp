// name: Setting_fWarmStartMaxTime_HAVOK_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d1790 is the setting "fWarmStartMaxTime:HAVOK")
// Stores a vtable pointer into DAT_1420d1790, invokes a virtual method on sub_14019d780's result, then calls sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d1790;

extern "C" void sub_1417b3730(void) {
  try {
    DAT_1420d1790 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* obj = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    obj->RemoveSetting(&DAT_1420d1790);
    ((Setting*)&DAT_1420d1790)->Destroy();
  } catch (...) {
    throw;
  }
}
