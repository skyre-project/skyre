// name: Setting_iFavorAllyValue_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209f3a8 is the setting "iFavorAllyValue")
#include "types/SettingInit.h"
extern "C" char DAT_14209f3a8[];

extern "C" void sub_141757380() {
    DestroySetting<GameSettings>(DAT_14209f3a8);
}
