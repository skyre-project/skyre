// name: Setting_uMaxNumPhysicsStepsPerUpdate_HAVOK_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d18e0 is the setting "uMaxNumPhysicsStepsPerUpdate:HAVOK")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d18e0[];

extern "C" void sub_1417b3bd0() {
    DestroySetting<IniSettings>(uMaxNumPhysicsStepsPerUpdate_HAVOK_Setting);
}
