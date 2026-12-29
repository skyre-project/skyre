// name: Setting_fAItalktoNPCtimer_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209ea60 is the setting "fAItalktoNPCtimer")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209ea60[];

extern "C" void sub_141750fd0() {
    DestroySetting<GameSettings>(fAItalktoNPCtimer_Setting);
}
