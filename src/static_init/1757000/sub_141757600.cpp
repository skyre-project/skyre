// name: Setting_iKarmaMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a0cc8 is the setting "iKarmaMax")
#include "types/SettingInit.h"
extern "C" char DAT_1420a0cc8[];

extern "C" void sub_141757600() {
    DestroySetting<GameSettings>(DAT_1420a0cc8);
}
