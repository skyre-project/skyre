// name: Setting_fXPLevelUpBase_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a8cb8 is the setting "fXPLevelUpBase")
#include "types/SettingInit.h"
extern "C" char DAT_1420a8cb8[];

extern "C" void sub_141774c50() {
    DestroySetting<GameSettings>(DAT_1420a8cb8);
}
