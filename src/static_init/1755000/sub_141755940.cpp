// name: Setting_fSneakDetectionSizeVeryLarge_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209ee80 is the setting "fSneakDetectionSizeVeryLarge")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209ee80[];

extern "C" void sub_141755940() {
    DestroySetting<GameSettings>(fSneakDetectionSizeVeryLarge_Setting);
}
