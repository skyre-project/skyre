// name: Setting_fMoveFlyRunMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aa488 is the setting "fMoveFlyRunMult")
#include "types/SettingInit.h"
extern "C" char DAT_1420aa488[];

extern "C" void sub_141771460() {
    DestroySetting<GameSettings>(DAT_1420aa488);
}
