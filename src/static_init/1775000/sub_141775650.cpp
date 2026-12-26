// name: Setting_iClassMage_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a98e8 is the setting "iClassMage")
#include "types/SettingInit.h"
extern "C" char DAT_1420a98e8[];

extern "C" void sub_141775650() {
    DestroySetting<GameSettings>(DAT_1420a98e8);
}
