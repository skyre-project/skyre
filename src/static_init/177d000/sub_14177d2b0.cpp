// name: Setting_sChemsAddicted_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ac9a8 is the setting "sChemsAddicted")
#include "types/SettingInit.h"
extern "C" char DAT_1420ac9a8[];

extern "C" void sub_14177d2b0() {
    DestroySetting<GameSettings>(DAT_1420ac9a8);
}
