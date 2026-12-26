// name: Setting_fStarsRotateXAxis_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209e880 is the setting "fStarsRotateXAxis")
#include "types/SettingInit.h"
extern "C" char DAT_14209e880[];

extern "C" void sub_14174ed50() {
    DestroySetting<GameSettings>(DAT_14209e880);
}
