// name: Setting_sSneakDanger_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420add40 is the setting "sSneakDanger")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420add40[];

extern "C" void sub_1417878a0() {
    DestroySetting<GameSettings>(sSneakDanger_Setting);
}
