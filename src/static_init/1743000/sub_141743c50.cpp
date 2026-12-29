// name: Setting_fTimeSpanMidnightEnd_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207a798 is the setting "fTimeSpanMidnightEnd")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207a798[];

extern "C" void sub_141743c50() {
    DestroySetting<GameSettings>(fTimeSpanMidnightEnd_Setting);
}
