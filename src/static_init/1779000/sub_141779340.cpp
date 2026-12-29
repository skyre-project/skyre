// name: Setting_fMagickaReturnMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ab070 is the setting "fMagickaReturnMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ab070[];

extern "C" void sub_141779340() {
    DestroySetting<GameSettings>(fMagickaReturnMult_Setting);
}
