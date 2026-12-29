// name: Setting_fLookingSpeed_Camera_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420ba478 is the setting "fLookingSpeed:Camera")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ba478[];

extern "C" void sub_1417a3d70() {
    DestroySetting<IniSettings>(fLookingSpeed_Camera_Setting);
}
