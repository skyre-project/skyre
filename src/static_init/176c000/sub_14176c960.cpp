// name: Setting_iAICombatMinDetection_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6a50 is the setting "iAICombatMinDetection")
#include "types/SettingInit.h"
extern "C" char DAT_1420a6a50[];

extern "C" void sub_14176c960() {
    DestroySetting<GameSettings>(DAT_1420a6a50);
}
