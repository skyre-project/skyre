// name: Setting_sFirstOrdSuffix_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207a198 is the setting "sFirstOrdSuffix")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207a198[];

extern "C" void sub_1417441f0() {
    DestroySetting<GameSettings>(sFirstOrdSuffix_Setting);
}
