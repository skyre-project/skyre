// name: Setting_sChemsWithdrawal_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ac9c0 is the setting "sChemsWithdrawal")
#include "types/SettingInit.h"
extern "C" char DAT_1420ac9c0[];

extern "C" void sub_14177d300() {
    DestroySetting<GameSettings>(DAT_1420ac9c0);
}
