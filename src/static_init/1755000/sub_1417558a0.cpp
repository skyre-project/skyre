// name: Setting_fSneakDetectionSizeNormal_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209ee50 is the setting "fSneakDetectionSizeNormal")
#include "types/SettingInit.h"
extern "C" char DAT_14209ee50[];

extern "C" void sub_1417558a0() {
    DestroySetting<GameSettings>(DAT_14209ee50);
}
