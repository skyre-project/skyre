// name: Setting_fVATSCamTransRBRampDown_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a5628 is the setting "fVATSCamTransRBRampDown")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a5628[];

extern "C" void sub_14176a250() {
    DestroySetting<GameSettings>(fVATSCamTransRBRampDown_Setting);
}
