// name: Setting_fUnlockDoorDelay_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bb098 is the setting "fUnlockDoorDelay:Interface")
#include "types/SettingInit.h"
extern "C" char DAT_1420bb098[];

extern "C" void sub_1417a7c10() {
    DestroySetting<IniSettings>(DAT_1420bb098);
}
