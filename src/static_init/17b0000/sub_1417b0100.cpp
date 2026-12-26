// name: Setting_bShowKinectDebugInfo_Controls_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bccd0 is the setting "bShowKinectDebugInfo:Controls")
#include "types/SettingInit.h"
extern "C" char DAT_1420bccd0[];

extern "C" void sub_1417b0100() {
    DestroySetting<IniSettings>(DAT_1420bccd0);
}
