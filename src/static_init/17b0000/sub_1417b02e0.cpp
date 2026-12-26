// name: Setting_fKinectMinShoutConfidence_Kinect_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bcd60 is the setting "fKinectMinShoutConfidence:Kinect")
#include "types/SettingInit.h"
extern "C" char DAT_1420bcd60[];

extern "C" void sub_1417b02e0() {
    DestroySetting<IniSettings>(DAT_1420bcd60);
}
