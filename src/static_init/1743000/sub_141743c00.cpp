// name: Setting_fTimeSpanEveningStart_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207a6a8 is the setting "fTimeSpanEveningStart")
#include "types/SettingInit.h"
extern "C" char DAT_14207a6a8[];

extern "C" void sub_141743c00() {
    DestroySetting<GameSettings>(DAT_14207a6a8);
}
