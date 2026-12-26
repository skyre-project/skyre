// name: Setting_fPersBoastEner_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a8208 is the setting "fPersBoastEner")
#include "types/SettingInit.h"
extern "C" char DAT_1420a8208[];

extern "C" void sub_141772180() {
    DestroySetting<GameSettings>(DAT_1420a8208);
}
