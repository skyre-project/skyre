// name: Setting_fKinectMinRuleConfidence_Kinect_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bcd00 is the setting "fKinectMinRuleConfidence:Kinect")
// sub_1417b0290: installs SettingT<INISettingCollection> vtable into DAT_1420bcd00, dispatches a virtual call via sub_14019d780(), then calls sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1420bcd00[];
extern "C" char DAT_1417ee3f8[];
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417b0290() {
  try {
    *(void**)DAT_1420bcd00 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* obj = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    obj->RemoveSetting((void*)DAT_1420bcd00);
    ((Setting*)DAT_1420bcd00)->Destroy();
  } catch (...) {
    throw;
  }
}
