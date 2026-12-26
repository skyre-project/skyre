// name: Setting_fPickSpring5_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209fc18 is the setting "fPickSpring5")
#include "types/SettingInit.h"
extern "C" char DAT_14209fc18[];

extern "C" void sub_141754630() {
    DestroySetting<GameSettings>(DAT_14209fc18);
}
