// name: Setting_sDefaultOrdSuffix_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207a1e0 is the setting "sDefaultOrdSuffix")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207a1e0[];

extern "C" void sub_1417441a0() {
    DestroySetting<GameSettings>(sDefaultOrdSuffix_Setting);
}
