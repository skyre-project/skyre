// name: Setting_fDiffMultHPByPCL_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aa680 is the setting "fDiffMultHPByPCL")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aa680[];

extern "C" void sub_14176f250() {
    DestroySetting<GameSettings>(fDiffMultHPByPCL_Setting);
}
