// name: Setting_fConfidenceCautious_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420781b8 is the setting "fConfidenceCautious")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420781b8[];

extern "C" void sub_141740d30() {
    DestroySetting<GameSettings>(fConfidenceCautious_Setting);
}
