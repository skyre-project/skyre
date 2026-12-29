// name: Setting_fShoutTime1_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ab910 is the setting "fShoutTime1")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ab910[];

extern "C" void sub_141779b10() {
    DestroySetting<GameSettings>(fShoutTime1_Setting);
}
