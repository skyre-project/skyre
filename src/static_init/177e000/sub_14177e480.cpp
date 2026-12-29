// name: Setting_sDisableHelp_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ae5c8 is the setting "sDisableHelp")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ae5c8[];

extern "C" void sub_14177e480() {
    DestroySetting<GameSettings>(sDisableHelp_Setting);
}
