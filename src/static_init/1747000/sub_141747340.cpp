// name: Setting_f1PBoltTiltUpAngle_Combat_AtExit  // src: EXE (the SettingT<INISettingCollection> at 14207b368 is the setting "f1PBoltTiltUpAngle:Combat")
#include "types/SettingInit.h"
extern "C" char DAT_14207b368[];

extern "C" void sub_141747340() {
    DestroySetting<IniSettings>(DAT_14207b368);
}
