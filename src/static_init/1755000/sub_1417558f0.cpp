// name: Setting_fSneakDetectionSizeSmall_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209ee38 is the setting "fSneakDetectionSizeSmall")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209ee38[];

extern "C" void sub_1417558f0() {
    DestroySetting<GameSettings>(fSneakDetectionSizeSmall_Setting);
}
