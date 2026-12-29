// name: Setting_fBlockMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a71a0 is the setting "fBlockMax")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a71a0[];

extern "C" void sub_141762820() {
    DestroySetting<GameSettings>(fBlockMax_Setting);
}
