// name: Setting_sWaitHere_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aee38 is the setting "sWaitHere")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aee38[];

extern "C" void sub_141788bb0() {
    DestroySetting<GameSettings>(sWaitHere_Setting);
}
