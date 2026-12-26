// name: Setting_sAlreadyKnown_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420af4f8 is the setting "sAlreadyKnown")
#include "types/SettingInit.h"
extern "C" char DAT_1420af4f8[];

extern "C" void sub_14177c0e0() {
    DestroySetting<GameSettings>(DAT_1420af4f8);
}
