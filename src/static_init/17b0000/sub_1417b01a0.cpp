// name: Setting_fKinectMinConfidence_Kinect_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bcd30 is the setting "fKinectMinConfidence:Kinect")
#include "types/SettingInit.h"
extern "C" char DAT_1420bcd30[];

extern "C" void sub_1417b01a0() {
    DestroySetting<IniSettings>(DAT_1420bcd30);
}
