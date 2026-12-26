// name: Setting_sNoChildUse_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420af780 is the setting "sNoChildUse")
#include "types/SettingInit.h"
extern "C" char DAT_1420af780[];

extern "C" void sub_141782620() {
    DestroySetting<GameSettings>(DAT_1420af780);
}
