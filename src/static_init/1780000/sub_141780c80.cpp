// name: Setting_sKeys_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ad740 is the setting "sKeys")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ad740[];

extern "C" void sub_141780c80() {
    DestroySetting<GameSettings>(sKeys_Setting);
}
