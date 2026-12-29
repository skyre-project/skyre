// name: Setting_sSuccessfulSneakAttackEnd_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420af6a8 is the setting "sSuccessfulSneakAttackEnd")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420af6a8[];

extern "C" void sub_141787fd0() {
    DestroySetting<GameSettings>(sSuccessfulSneakAttackEnd_Setting);
}
