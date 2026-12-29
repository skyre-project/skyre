// name: Setting_sPoisonConfirmMessage_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ac1f8 is the setting "sPoisonConfirmMessage")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ac1f8[];

extern "C" void sub_1417840b0() {
    DestroySetting<GameSettings>(sPoisonConfirmMessage_Setting);
}
