// name: Setting_fStarsRotateDays_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209e868 is the setting "fStarsRotateDays")
#include "types/SettingInit.h"
extern "C" char DAT_14209e868[];

extern "C" void sub_14174ed00() {
    DestroySetting<GameSettings>(DAT_14209e868);
}
