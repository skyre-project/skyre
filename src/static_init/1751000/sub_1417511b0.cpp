// name: Setting_fAiAcquireKillBase_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209f7b0 is the setting "fAiAcquireKillBase")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209f7b0[];

extern "C" void sub_1417511b0() {
    DestroySetting<GameSettings>(fAiAcquireKillBase_Setting);
}
