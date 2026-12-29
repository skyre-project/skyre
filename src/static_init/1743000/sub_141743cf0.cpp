// name: Setting_fTimeSpanMorningEnd_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207a630 is the setting "fTimeSpanMorningEnd")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207a630[];

extern "C" void sub_141743cf0() {
    DestroySetting<GameSettings>(fTimeSpanMorningEnd_Setting);
}
