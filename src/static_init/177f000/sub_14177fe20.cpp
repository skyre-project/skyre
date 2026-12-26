// name: Setting_sHUDFailed_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aef28 is the setting "sHUDFailed")
#include "types/SettingInit.h"
extern "C" char DAT_1420aef28[];

extern "C" void sub_14177fe20() {
    DestroySetting<GameSettings>(DAT_1420aef28);
}
