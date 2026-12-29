// name: Setting_sAutoSavingLong_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420af5d0 is the setting "sAutoSavingLong")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420af5d0[];

extern "C" void sub_14177c7c0() {
    DestroySetting<GameSettings>(sAutoSavingLong_Setting);
}
