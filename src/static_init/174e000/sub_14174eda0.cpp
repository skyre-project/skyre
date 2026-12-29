// name: Setting_fStarsRotateYAxis_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209e898 is the setting "fStarsRotateYAxis")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209e898[];

extern "C" void sub_14174eda0() {
    DestroySetting<GameSettings>(fStarsRotateYAxis_Setting);
}
