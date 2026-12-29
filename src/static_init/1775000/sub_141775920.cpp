// name: Setting_iClassThief_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a99d8 is the setting "iClassThief")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a99d8[];

extern "C" void sub_141775920() {
    DestroySetting<GameSettings>(iClassThief_Setting);
}
