// name: Setting_sCleared_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ad398 is the setting "sCleared")
#include "types/SettingInit.h"
extern "C" char DAT_1420ad398[];

extern "C" void sub_14177d490() {
    DestroySetting<GameSettings>(DAT_1420ad398);
}
