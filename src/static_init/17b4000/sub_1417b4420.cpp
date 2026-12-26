// name: Setting_fDriveGain_GrabIK_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d1cf0 is the setting "fDriveGain:GrabIK")
#include "types/SettingInit.h"
extern "C" char DAT_1420d1cf0[];

extern "C" void sub_1417b4420() {
    DestroySetting<IniSettings>(DAT_1420d1cf0);
}
