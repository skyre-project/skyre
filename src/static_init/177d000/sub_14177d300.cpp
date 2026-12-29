// name: Setting_sChemsWithdrawal_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ac9c0 is the setting "sChemsWithdrawal")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ac9c0[];

extern "C" void sub_14177d300() {
    DestroySetting<GameSettings>(sChemsWithdrawal_Setting);
}
