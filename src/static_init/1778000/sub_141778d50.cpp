// name: Setting_fMagicTelekinesisMoveBase_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ab1c0 is the setting "fMagicTelekinesisMoveBase")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ab1c0[];

extern "C" void sub_141778d50() {
    DestroySetting<GameSettings>(fMagicTelekinesisMoveBase_Setting);
}
