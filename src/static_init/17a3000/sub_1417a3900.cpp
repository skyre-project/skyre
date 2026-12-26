// name: Setting_fOverShoulderHorseAddY_Camera_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420ba340 is the setting "fOverShoulderHorseAddY:Camera")
#include "types/SettingInit.h"
extern "C" char DAT_1420ba340[];

extern "C" void sub_1417a3900() {
    DestroySetting<IniSettings>(DAT_1420ba340);
}
