// name: Setting_fTimeSpanNightStart_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207a738 is the setting "fTimeSpanNightStart")
#include "types/SettingInit.h"
extern "C" char DAT_14207a738[];

extern "C" void sub_141743de0() {
    DestroySetting<GameSettings>(DAT_14207a738);
}
