// name: Setting_sNormalWeaponsResisted_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6798 is the setting "sNormalWeaponsResisted")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a6798[];

extern "C" void sub_14176dc20() {
    DestroySetting<GameSettings>(sNormalWeaponsResisted_Setting);
}
