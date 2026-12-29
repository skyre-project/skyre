// name: Setting_fDiffMultHPByPCVE_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aa608 is the setting "fDiffMultHPByPCVE")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aa608[];

extern "C" void sub_14176f2f0() {
    DestroySetting<GameSettings>(fDiffMultHPByPCVE_Setting);
}
