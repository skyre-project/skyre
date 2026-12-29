// name: Setting_fTimeSpanAfternoonStart_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207a660 is the setting "fTimeSpanAfternoonStart")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207a660[];

extern "C" void sub_141743b60() {
    DestroySetting<GameSettings>(fTimeSpanAfternoonStart_Setting);
}
