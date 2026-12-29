// name: Setting_bShowKinectDebugInfo_Controls_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bccd0 is the setting "bShowKinectDebugInfo:Controls")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bccd0[];

extern "C" void sub_1417b0100() {
    DestroySetting<IniSettings>(bShowKinectDebugInfo_Controls_Setting);
}
