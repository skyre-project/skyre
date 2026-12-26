// name: Setting_fVATSCamTransRBDownStart_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a5640 is the setting "fVATSCamTransRBDownStart")
#include "types/SettingInit.h"
extern "C" char DAT_1420a5640[];

extern "C" void sub_14176a200() {
    DestroySetting<GameSettings>(DAT_1420a5640);
}
