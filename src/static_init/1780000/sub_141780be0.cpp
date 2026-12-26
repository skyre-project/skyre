// name: Setting_sJunk_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ad638 is the setting "sJunk")
#include "types/SettingInit.h"
extern "C" char DAT_1420ad638[];

extern "C" void sub_141780be0() {
    DestroySetting<GameSettings>(DAT_1420ad638);
}
