// name: Setting_fVATSTargetRotateMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a62a0 is the setting "fVATSTargetRotateMult")
#include "types/SettingInit.h"
extern "C" char DAT_1420a62a0[];

extern "C" void sub_14176b6a0() {
    DestroySetting<GameSettings>(DAT_1420a62a0);
}
