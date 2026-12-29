// name: Setting_fVATSH2HWarpDistanceMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a5748 is the setting "fVATSH2HWarpDistanceMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a5748[];

extern "C" void sub_14176a8e0() {
    DestroySetting<GameSettings>(fVATSH2HWarpDistanceMult_Setting);
}
