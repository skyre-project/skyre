// name: Setting_fAiAcquireStealMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209f768 is the setting "fAiAcquireStealMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209f768[];

extern "C" void sub_141751340() {
    DestroySetting<GameSettings>(fAiAcquireStealMult_Setting);
}
