// name: Setting_sDayWednesday_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207a390 is the setting "sDayWednesday")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207a390[];

extern "C" void sub_141744150() {
    DestroySetting<GameSettings>(sDayWednesday_Setting);
}
