// name: Setting_fTimeSpanEveningEnd_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207a6c0 is the setting "fTimeSpanEveningEnd")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207a6c0[];

extern "C" void sub_141743bb0() {
    DestroySetting<GameSettings>(fTimeSpanEveningEnd_Setting);
}
