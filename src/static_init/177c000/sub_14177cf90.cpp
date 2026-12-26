// name: Setting_sCantLoadSettings_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ae670 is the setting "sCantLoadSettings")
#include "types/SettingInit.h"
extern "C" char DAT_1420ae670[];

extern "C" void sub_14177cf90() {
    DestroySetting<GameSettings>(DAT_1420ae670);
}
