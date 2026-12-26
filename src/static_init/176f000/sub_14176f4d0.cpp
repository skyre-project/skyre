// name: Setting_fDiffMultHPToPCVE_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aa578 is the setting "fDiffMultHPToPCVE")
#include "types/SettingInit.h"
extern "C" char DAT_1420aa578[];

extern "C" void sub_14176f4d0() {
    DestroySetting<GameSettings>(DAT_1420aa578);
}
