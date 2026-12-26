// name: Setting_fWarningTimer_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209eb20 is the setting "fWarningTimer")
#include "types/SettingInit.h"
extern "C" char DAT_14209eb20[];

extern "C" void sub_141756890() {
    DestroySetting<GameSettings>(DAT_14209eb20);
}
