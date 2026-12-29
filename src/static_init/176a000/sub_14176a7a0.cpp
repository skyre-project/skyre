// name: Setting_fVATSGrenadeSuccessExplodeTimer_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a5700 is the setting "fVATSGrenadeSuccessExplodeTimer")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a5700[];

extern "C" void sub_14176a7a0() {
    DestroySetting<GameSettings>(fVATSGrenadeSuccessExplodeTimer_Setting);
}
