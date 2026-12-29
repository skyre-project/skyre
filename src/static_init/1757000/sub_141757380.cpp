// name: Setting_iFavorAllyValue_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209f3a8 is the setting "iFavorAllyValue")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209f3a8[];

extern "C" void sub_141757380() {
    DestroySetting<GameSettings>(iFavorAllyValue_Setting);
}
