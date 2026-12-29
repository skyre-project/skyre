// name: Setting_fBribeMoralityMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209f6a8 is the setting "fBribeMoralityMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209f6a8[];

extern "C" void sub_1417516b0() {
    DestroySetting<GameSettings>(fBribeMoralityMult_Setting);
}
