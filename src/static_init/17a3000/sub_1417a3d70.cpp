// name: Setting_fLookingSpeed_Camera_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420ba478 is the setting "fLookingSpeed:Camera")
#include "types/SettingInit.h"
extern "C" char DAT_1420ba478[];

extern "C" void sub_1417a3d70() {
    DestroySetting<IniSettings>(DAT_1420ba478);
}
