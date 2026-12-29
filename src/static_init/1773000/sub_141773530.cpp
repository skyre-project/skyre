// name: Setting_fRepairMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a9138 is the setting "fRepairMax")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a9138[];

extern "C" void sub_141773530() {
    DestroySetting<GameSettings>(fRepairMax_Setting);
}
