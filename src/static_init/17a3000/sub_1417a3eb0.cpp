// name: Setting_iHorseTransitionMillis_Camera_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420ba490 is the setting "iHorseTransitionMillis:Camera")
#include "types/SettingInit.h"
extern "C" char DAT_1420ba490[];

extern "C" void sub_1417a3eb0() {
    DestroySetting<IniSettings>(DAT_1420ba490);
}
