// name: Setting_sDayThursday_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207a3a8 is the setting "sDayThursday")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207a3a8[];

extern "C" void sub_1417440b0() {
    DestroySetting<GameSettings>(sDayThursday_Setting);
}
