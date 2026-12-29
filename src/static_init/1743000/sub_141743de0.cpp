// name: Setting_fTimeSpanNightStart_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207a738 is the setting "fTimeSpanNightStart")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207a738[];

extern "C" void sub_141743de0() {
    DestroySetting<GameSettings>(fTimeSpanNightStart_Setting);
}
