// name: Setting_fDiffMultHPToPCL_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aa5f0 is the setting "fDiffMultHPToPCL")
#include "types/SettingInit.h"
extern "C" char DAT_1420aa5f0[];

extern "C" void sub_14176f430() {
    DestroySetting<GameSettings>(DAT_1420aa5f0);
}
