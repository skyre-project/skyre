// name: Setting_fAIMagicTimer_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6a38 is the setting "fAIMagicTimer")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a6a38[];

extern "C" void sub_141761970() {
    DestroySetting<GameSettings>(fAIMagicTimer_Setting);
}
