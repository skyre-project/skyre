// name: Setting_fPainDelay_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a9720 is the setting "fPainDelay")
#include "types/SettingInit.h"
extern "C" char DAT_1420a9720[];

extern "C" void sub_141771a00() {
    DestroySetting<GameSettings>(DAT_1420a9720);
}
