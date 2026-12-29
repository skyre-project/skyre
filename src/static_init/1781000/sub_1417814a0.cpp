// name: Setting_sLoadingArea_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420af840 is the setting "sLoadingArea")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420af840[];

extern "C" void sub_1417814a0() {
    DestroySetting<GameSettings>(sLoadingArea_Setting);
}
