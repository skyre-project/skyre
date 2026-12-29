// name: Setting_fDiffMultHPByPCN_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aa638 is the setting "fDiffMultHPByPCN")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aa638[];

extern "C" void sub_14176f2a0() {
    DestroySetting<GameSettings>(fDiffMultHPByPCN_Setting);
}
