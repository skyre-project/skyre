// name: Setting_fFreeRotationSpeed_Camera_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420ba580 is the setting "fFreeRotationSpeed:Camera")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ba580[];

extern "C" void sub_1417a4090() {
    DestroySetting<IniSettings>(fFreeRotationSpeed_Camera_Setting);
}
