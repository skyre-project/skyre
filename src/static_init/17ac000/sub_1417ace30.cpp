// name: Setting_bInvertMovementThumbstick_Controls_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bc710 is the setting "bInvertMovementThumbstick:Controls")
#include "types/SettingInit.h"
extern "C" char DAT_1420bc710[];

extern "C" void sub_1417ace30() {
    DestroySetting<IniSettings>(DAT_1420bc710);
}
