// name: Setting_sSoulLevelNameGrand_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207b5a0 is the setting "sSoulLevelNameGrand")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207b5a0[];

extern "C" void sub_141747a80() {
    DestroySetting<GameSettings>(sSoulLevelNameGrand_Setting);
}
