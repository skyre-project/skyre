// name: Setting_fTimeSpanSunriseEnd_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207a5e8 is the setting "fTimeSpanSunriseEnd")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207a5e8[];

extern "C" void sub_141743e30() {
    DestroySetting<GameSettings>(fTimeSpanSunriseEnd_Setting);
}
