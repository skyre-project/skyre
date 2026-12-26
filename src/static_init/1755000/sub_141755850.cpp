// name: Setting_fSneakDetectionSizeLarge_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209ee68 is the setting "fSneakDetectionSizeLarge")
#include "types/SettingInit.h"
extern "C" char DAT_14209ee68[];

extern "C" void sub_141755850() {
    DestroySetting<GameSettings>(DAT_14209ee68);
}
