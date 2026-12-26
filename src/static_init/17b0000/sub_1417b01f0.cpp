// name: Setting_fKinectMinReportConfidence_Kinect_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bcd18 is the setting "fKinectMinReportConfidence:Kinect")
#include "types/SettingInit.h"
extern "C" char DAT_1420bcd18[];

extern "C" void sub_1417b01f0() {
    DestroySetting<IniSettings>(DAT_1420bcd18);
}
