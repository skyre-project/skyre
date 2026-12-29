// name: Setting_fHorseMaxAngleBeforeTurn_Camera_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420ba3a0 is the setting "fHorseMaxAngleBeforeTurn:Camera")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ba3a0[];

extern "C" void sub_1417a3860() {
    DestroySetting<IniSettings>(fHorseMaxAngleBeforeTurn_Camera_Setting);
}
