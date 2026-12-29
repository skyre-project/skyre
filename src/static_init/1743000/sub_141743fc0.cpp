// name: Setting_sDayMonday_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207a360 is the setting "sDayMonday")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207a360[];

extern "C" void sub_141743fc0() {
    DestroySetting<GameSettings>(sDayMonday_Setting);
}
