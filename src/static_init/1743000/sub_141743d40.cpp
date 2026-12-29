// name: Setting_fTimeSpanMorningStart_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207a618 is the setting "fTimeSpanMorningStart")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207a618[];

extern "C" void sub_141743d40() {
    DestroySetting<GameSettings>(fTimeSpanMorningStart_Setting);
}
