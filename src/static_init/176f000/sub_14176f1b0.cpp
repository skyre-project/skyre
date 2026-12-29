// name: Setting_fDiffMultHPByPCE_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aa620 is the setting "fDiffMultHPByPCE")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aa620[];

extern "C" void sub_14176f1b0() {
    DestroySetting<GameSettings>(fDiffMultHPByPCE_Setting);
}
