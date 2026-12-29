// name: Setting_fBribeNPCLevelMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209f648 is the setting "fBribeNPCLevelMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209f648[];

extern "C" void sub_141751700() {
    DestroySetting<GameSettings>(fBribeNPCLevelMult_Setting);
}
