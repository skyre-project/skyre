// name: Setting_f1stPitchOffsetMouseFollowSpeed_Camera_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420ba180 is the setting "f1stPitchOffsetMouseFollowSpeed:Camera")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ba180[];

extern "C" void sub_1417a2fe0() {
    DestroySetting<IniSettings>(f1stPitchOffsetMouseFollowSpeed_Camera_Setting);
}
