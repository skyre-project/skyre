// name: Setting_fMagicTelekinesisDualCastThrowMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ab358 is the setting "fMagicTelekinesisDualCastThrowMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ab358[];

extern "C" void sub_141778c10() {
    DestroySetting<GameSettings>(fMagicTelekinesisDualCastThrowMult_Setting);
}
