// name: Setting_fVATSRadialRampup_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a5430 is the setting "fVATSRadialRampup")
#include "types/SettingInit.h"
extern "C" char DAT_1420a5430[];

extern "C" void sub_14176af20() {
    DestroySetting<GameSettings>(DAT_1420a5430);
}
