// name: Setting_sSpace_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420abc58 is the setting "sSpace")
#include "types/SettingInit.h"
extern "C" char DAT_1420abc58[];

extern "C" void sub_141787b70() {
    DestroySetting<GameSettings>(DAT_1420abc58);
}
