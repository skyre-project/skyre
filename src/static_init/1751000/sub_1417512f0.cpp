// name: Setting_fAiAcquireStealBase_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209f750 is the setting "fAiAcquireStealBase")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209f750[];

extern "C" void sub_1417512f0() {
    DestroySetting<GameSettings>(fAiAcquireStealBase_Setting);
}
