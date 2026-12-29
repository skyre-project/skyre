// name: Setting_fTimeSpanMidnightStart_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207a780 is the setting "fTimeSpanMidnightStart")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207a780[];

extern "C" void sub_141743ca0() {
    DestroySetting<GameSettings>(fTimeSpanMidnightStart_Setting);
}
