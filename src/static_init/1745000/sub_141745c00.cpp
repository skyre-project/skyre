// name: Setting_fDefaultRelaunchInterval_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207a8b8 is the setting "fDefaultRelaunchInterval")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207a8b8[];

extern "C" void sub_141745c00() {
    DestroySetting<GameSettings>(fDefaultRelaunchInterval_Setting);
}
