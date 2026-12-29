// name: Setting_fDiffMultHPToPCH_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aa5c0 is the setting "fDiffMultHPToPCH")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aa5c0[];

extern "C" void sub_14176f3e0() {
    DestroySetting<GameSettings>(fDiffMultHPToPCH_Setting);
}
