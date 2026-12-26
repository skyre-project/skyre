// name: Setting_iArrestOnSightNonViolent_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a07b8 is the setting "iArrestOnSightNonViolent")
#include "types/SettingInit.h"
extern "C" char DAT_1420a07b8[];

extern "C" void sub_141756d90() {
    DestroySetting<GameSettings>(DAT_1420a07b8);
}
