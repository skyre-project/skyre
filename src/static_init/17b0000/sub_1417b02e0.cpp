// name: Setting_fKinectMinShoutConfidence_Kinect_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bcd60 is the setting "fKinectMinShoutConfidence:Kinect")
// Stores SettingT<INISettingCollection> vtable into global, calls vfunc +0x10 on sub_14019d780() result, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char vtbl_1417ee3f8[];
extern "C" void* DAT_1420bcd60;

extern "C" void sub_1417b02e0(void) {
  try {
    DAT_1420bcd60 = (void*)vtbl_1417ee3f8;
    INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v->RemoveSetting(&DAT_1420bcd60);
    ((Setting*)&DAT_1420bcd60)->Destroy();
  } catch (...) {
    throw;
  }
}
