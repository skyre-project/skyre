// name: Setting_sOk_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420abc70 is the setting "sOk")
#include "types/SettingInit.h"
extern "C" char DAT_1420abc70[];

extern "C" void sub_141783750() {
    DestroySetting<GameSettings>(DAT_1420abc70);
}
