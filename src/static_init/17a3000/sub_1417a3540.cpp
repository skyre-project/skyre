// name: Setting_fFreeCameraTriggerDeadzone_Camera_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420ba238 is the setting "fFreeCameraTriggerDeadzone:Camera")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ba238[];

extern "C" void sub_1417a3540() {
    DestroySetting<IniSettings>(fFreeCameraTriggerDeadzone_Camera_Setting);
}
