// name: Setting_fPersJokePers_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a8100 is the setting "fPersJokePers")
#include "types/SettingInit.h"
extern "C" char DAT_1420a8100[];

extern "C" void sub_141772720() {
    DestroySetting<GameSettings>(DAT_1420a8100);
}
