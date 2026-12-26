// name: Setting_fStaggerShieldMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6120 is the setting "fStaggerShieldMult")
#include "types/SettingInit.h"
extern "C" char DAT_1420a6120[];

extern "C" void sub_141769d50() {
    DestroySetting<GameSettings>(DAT_1420a6120);
}
