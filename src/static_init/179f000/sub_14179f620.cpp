// name: Setting_fMovementAxisDeadzone_Controls_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b8320 is the setting "fMovementAxisDeadzone:Controls")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b8320[];

extern "C" void sub_14179f620() {
    DestroySetting<IniSettings>(fMovementAxisDeadzone_Controls_Setting);
}
