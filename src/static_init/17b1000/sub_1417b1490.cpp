// name: Setting_fTriggerDeadzone_Controls_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420ccdb0 is the setting "fTriggerDeadzone:Controls")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ccdb0[];

extern "C" void sub_1417b1490() {
    DestroySetting<IniSettings>(fTriggerDeadzone_Controls_Setting);
}
