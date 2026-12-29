// name: Setting_fCheckDeadBodyTimer_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a05c0 is the setting "fCheckDeadBodyTimer")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a05c0[];

extern "C" void sub_141751930() {
    DestroySetting<GameSettings>(fCheckDeadBodyTimer_Setting);
}
