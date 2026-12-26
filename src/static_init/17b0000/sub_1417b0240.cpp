// name: Setting_fKinectMinReportShoutConfidence_Kinect_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bcd48 is the setting "fKinectMinReportShoutConfidence:Kinect")
#include "types/SettingInit.h"
extern "C" char DAT_1420bcd48[];

extern "C" void sub_1417b0240() {
    DestroySetting<IniSettings>(DAT_1420bcd48);
}
