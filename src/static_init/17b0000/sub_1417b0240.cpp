// name: Setting_fKinectMinReportShoutConfidence_Kinect_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bcd48 is the setting "fKinectMinReportShoutConfidence:Kinect")
// Stores vtable into global setting, calls factory vfunc+0x10 with its address, then sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
struct Setting;
extern "C" char vtbl_1417ee3f8[];
extern "C" void* DAT_1420bcd48;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417b0240() {
  try {
    DAT_1420bcd48 = (void*)vtbl_1417ee3f8;
    INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v->RemoveSetting(&DAT_1420bcd48);
    ((Setting*)&DAT_1420bcd48)->Destroy();
  } catch (...) {
    throw;
  }
}
