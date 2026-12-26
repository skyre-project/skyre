// name: Setting_fJoyConStrapInstructionDelay_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bb268 is the setting "fJoyConStrapInstructionDelay:General")
#include "types/SettingInit.h"
extern "C" char DAT_1420bb268[];

extern "C" void sub_1417a8460() {
    DestroySetting<IniSettings>(DAT_1420bb268);
}
