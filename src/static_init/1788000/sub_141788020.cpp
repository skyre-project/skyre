// name: Setting_sSuccessfulSneakAttackMain_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420af690 is the setting "sSuccessfulSneakAttackMain")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420af690[];

extern "C" void sub_141788020() {
    DestroySetting<GameSettings>(sSuccessfulSneakAttackMain_Setting);
}
