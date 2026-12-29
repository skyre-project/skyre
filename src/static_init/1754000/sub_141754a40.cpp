// name: Setting_fResistArrestTimer_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a0818 is the setting "fResistArrestTimer")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a0818[];

extern "C" void sub_141754a40() {
    DestroySetting<GameSettings>(fResistArrestTimer_Setting);
}
