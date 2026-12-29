// name: Setting_sMagicTelekinesisNoRecast_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ab3d0 is the setting "sMagicTelekinesisNoRecast")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ab3d0[];

extern "C" void sub_14177a470() {
    DestroySetting<GameSettings>(sMagicTelekinesisNoRecast_Setting);
}
