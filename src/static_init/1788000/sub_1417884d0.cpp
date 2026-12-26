// name: Setting_sTouchRange_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ac978 is the setting "sTouchRange")
#include "types/SettingInit.h"
extern "C" char DAT_1420ac978[];

extern "C" void sub_1417884d0() {
    DestroySetting<GameSettings>(DAT_1420ac978);
}
