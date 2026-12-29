// name: Setting_f1PBoltTiltUpAngle_Combat_AtExit  // src: EXE (the SettingT<INISettingCollection> at 14207b368 is the setting "f1PBoltTiltUpAngle:Combat")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207b368[];

extern "C" void sub_141747340() {
    DestroySetting<IniSettings>(f1PBoltTiltUpAngle_Combat_Setting);
}
