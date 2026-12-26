// name: Setting_fPersBoastConf_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a81f0 is the setting "fPersBoastConf")
#include "types/SettingInit.h"
extern "C" char DAT_1420a81f0[];

extern "C" void sub_141772130() {
    DestroySetting<GameSettings>(DAT_1420a81f0);
}
