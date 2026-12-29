// name: Setting_iNumFramesFootEaseOut_FootIK_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d1e10 is the setting "iNumFramesFootEaseOut:FootIK")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d1e10[];

extern "C" void sub_1417b4e20() {
    DestroySetting<IniSettings>(iNumFramesFootEaseOut_FootIK_Setting);
}
