// name: Setting_fDetectionViewCone_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209ee20 is the setting "fDetectionViewCone")
#include "types/SettingInit.h"
extern "C" char DAT_14209ee20[];

extern "C" void sub_141752470() {
    DestroySetting<GameSettings>(DAT_14209ee20);
}
