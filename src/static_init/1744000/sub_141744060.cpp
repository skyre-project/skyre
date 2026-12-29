// name: Setting_sDaySunday_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207a348 is the setting "sDaySunday")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207a348[];

extern "C" void sub_141744060() {
    DestroySetting<GameSettings>(sDaySunday_Setting);
}
