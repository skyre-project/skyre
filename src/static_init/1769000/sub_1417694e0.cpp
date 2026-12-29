// name: Setting_fShieldBashPCMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a5ec8 is the setting "fShieldBashPCMax")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a5ec8[];

extern "C" void sub_1417694e0() {
    DestroySetting<GameSettings>(fShieldBashPCMax_Setting);
}
