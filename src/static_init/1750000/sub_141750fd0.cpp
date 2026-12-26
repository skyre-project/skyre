// name: Setting_fAItalktoNPCtimer_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209ea60 is the setting "fAItalktoNPCtimer")
#include "types/SettingInit.h"
extern "C" char DAT_14209ea60[];

extern "C" void sub_141750fd0() {
    DestroySetting<GameSettings>(DAT_14209ea60);
}
