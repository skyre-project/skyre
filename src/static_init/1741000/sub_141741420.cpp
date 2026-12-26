// name: Setting_sApprenticeDisplayName_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420790e8 is the setting "sApprenticeDisplayName")
#include "types/SettingInit.h"
extern "C" char DAT_1420790e8[];

extern "C" void sub_141741420() {
    DestroySetting<GameSettings>(DAT_1420790e8);
}
