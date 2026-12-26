// name: Setting_sTimeSpanEvening_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207a690 is the setting "sTimeSpanEvening")
#include "types/SettingInit.h"
extern "C" char DAT_14207a690[];

extern "C" void sub_141744e20() {
    DestroySetting<GameSettings>(DAT_14207a690);
}
