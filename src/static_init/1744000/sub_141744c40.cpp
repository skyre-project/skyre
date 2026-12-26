// name: Setting_sThirdOrdSuffix_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207a1c8 is the setting "sThirdOrdSuffix")
#include "types/SettingInit.h"
extern "C" char DAT_14207a1c8[];

extern "C" void sub_141744c40() {
    DestroySetting<GameSettings>(DAT_14207a1c8);
}
