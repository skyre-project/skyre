// name: Setting_fKinectMinRuleConfidence_Kinect_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bcd00 is the setting "fKinectMinRuleConfidence:Kinect")
#include "types/SettingInit.h"
extern "C" char DAT_1420bcd00[];

extern "C" void sub_1417b0290() {
    DestroySetting<IniSettings>(DAT_1420bcd00);
}
