// name: Setting_fStarsRotateXAxis_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209e880 is the setting "fStarsRotateXAxis")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209e880[];

extern "C" void sub_14174ed50() {
    DestroySetting<GameSettings>(fStarsRotateXAxis_Setting);
}
