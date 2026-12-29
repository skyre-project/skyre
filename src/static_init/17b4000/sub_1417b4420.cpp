// name: Setting_fDriveGain_GrabIK_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d1cf0 is the setting "fDriveGain:GrabIK")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d1cf0[];

extern "C" void sub_1417b4420() {
    DestroySetting<IniSettings>(fDriveGain_GrabIK_Setting);
}
