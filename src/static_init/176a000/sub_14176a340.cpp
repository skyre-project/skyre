// name: Setting_fVATSCamTransRBStrengthCap_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a55e0 is the setting "fVATSCamTransRBStrengthCap")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a55e0[];

extern "C" void sub_14176a340() {
    DestroySetting<GameSettings>(fVATSCamTransRBStrengthCap_Setting);
}
