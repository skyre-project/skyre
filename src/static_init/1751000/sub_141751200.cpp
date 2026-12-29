// name: Setting_fAiAcquireKillMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209f7c8 is the setting "fAiAcquireKillMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209f7c8[];

extern "C" void sub_141751200() {
    DestroySetting<GameSettings>(fAiAcquireKillMult_Setting);
}
