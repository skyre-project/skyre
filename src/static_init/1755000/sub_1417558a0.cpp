// name: Setting_fSneakDetectionSizeNormal_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209ee50 is the setting "fSneakDetectionSizeNormal")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209ee50[];

extern "C" void sub_1417558a0() {
    DestroySetting<GameSettings>(fSneakDetectionSizeNormal_Setting);
}
