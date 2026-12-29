// name: Setting_fDiffMultHPByPCVH_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aa668 is the setting "fDiffMultHPByPCVH")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aa668[];

extern "C" void sub_14176f340() {
    DestroySetting<GameSettings>(fDiffMultHPByPCVH_Setting);
}
