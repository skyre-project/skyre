// name: Setting_fVATSCamTransRBRampup_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a55f8 is the setting "fVATSCamTransRBRampup")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a55f8[];

extern "C" void sub_14176a2a0() {
    DestroySetting<GameSettings>(fVATSCamTransRBRampup_Setting);
}
