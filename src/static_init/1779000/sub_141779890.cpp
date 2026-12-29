// name: Setting_fShockCoreColorG_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ab5f8 is the setting "fShockCoreColorG")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ab5f8[];

extern "C" void sub_141779890() {
    DestroySetting<GameSettings>(fShockCoreColorG_Setting);
}
