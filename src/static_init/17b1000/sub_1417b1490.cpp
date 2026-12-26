// name: Setting_fTriggerDeadzone_Controls_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420ccdb0 is the setting "fTriggerDeadzone:Controls")
#include "types/SettingInit.h"
extern "C" char DAT_1420ccdb0[];

extern "C" void sub_1417b1490() {
    DestroySetting<IniSettings>(DAT_1420ccdb0);
}
