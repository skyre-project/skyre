// name: Setting_fVATSCamTransRBStart_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a5610 is the setting "fVATSCamTransRBStart")
#include "types/SettingInit.h"
extern "C" char DAT_1420a5610[];

extern "C" void sub_14176a2f0() {
    DestroySetting<GameSettings>(DAT_1420a5610);
}
