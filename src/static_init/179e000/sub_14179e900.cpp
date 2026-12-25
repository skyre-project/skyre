// name: Setting_fDialogueSoftStopAngle3P_Controls_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b8680 is the setting "fDialogueSoftStopAngle3P:Controls")
// sub_14179e900: init SettingT<INISettingCollection> global vtable, dispatch slot 0x10 on sub_14019d780() result, then sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b8680;
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_14179e900() {
  try {
    DAT_1420b8680 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v->RemoveSetting(&DAT_1420b8680);
    ((Setting*)&DAT_1420b8680)->Destroy();
  } catch (...) {
    throw;
  }
}
