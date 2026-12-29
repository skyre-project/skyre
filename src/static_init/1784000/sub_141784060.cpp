// name: Setting_sPoisonBowConfirmMessage_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420af5e8 is the setting "sPoisonBowConfirmMessage")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420af5e8[];

extern "C" void sub_141784060() {
    DestroySetting<GameSettings>(sPoisonBowConfirmMessage_Setting);
}
