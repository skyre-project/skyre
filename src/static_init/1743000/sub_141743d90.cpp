// name: Setting_fTimeSpanNightEnd_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207a750 is the setting "fTimeSpanNightEnd")
#include "types/SettingInit.h"
extern "C" char DAT_14207a750[];

extern "C" void sub_141743d90() {
    DestroySetting<GameSettings>(DAT_14207a750);
}
