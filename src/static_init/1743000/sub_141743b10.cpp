// name: Setting_fTimeSpanAfternoonEnd_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207a678 is the setting "fTimeSpanAfternoonEnd")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207a678[];

extern "C" void sub_141743b10() {
    DestroySetting<GameSettings>(fTimeSpanAfternoonEnd_Setting);
}
