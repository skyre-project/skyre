// name: Setting_fPlayerDetectionSneakBase_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a1160 is the setting "fPlayerDetectionSneakBase")
#include "types/SettingInit.h"
extern "C" char DAT_1420a1160[];

extern "C" void sub_141754720() {
    DestroySetting<GameSettings>(DAT_1420a1160);
}
