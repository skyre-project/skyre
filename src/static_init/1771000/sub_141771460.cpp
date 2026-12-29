// name: Setting_fMoveFlyRunMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aa488 is the setting "fMoveFlyRunMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aa488[];

extern "C" void sub_141771460() {
    DestroySetting<GameSettings>(fMoveFlyRunMult_Setting);
}
