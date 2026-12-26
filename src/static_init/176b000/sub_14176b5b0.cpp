// name: Setting_fVATSTargetFOVMultFar_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6240 is the setting "fVATSTargetFOVMultFar")
#include "types/SettingInit.h"
extern "C" char DAT_1420a6240[];

extern "C" void sub_14176b5b0() {
    DestroySetting<GameSettings>(DAT_1420a6240);
}
