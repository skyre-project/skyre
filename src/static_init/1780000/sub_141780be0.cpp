// name: Setting_sJunk_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ad638 is the setting "sJunk")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ad638[];

extern "C" void sub_141780be0() {
    DestroySetting<GameSettings>(sJunk_Setting);
}
