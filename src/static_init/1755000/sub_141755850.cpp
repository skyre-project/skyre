// name: Setting_fSneakDetectionSizeLarge_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209ee68 is the setting "fSneakDetectionSizeLarge")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209ee68[];

extern "C" void sub_141755850() {
    DestroySetting<GameSettings>(fSneakDetectionSizeLarge_Setting);
}
