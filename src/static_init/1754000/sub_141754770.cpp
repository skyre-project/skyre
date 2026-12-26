// name: Setting_fPlayerDetectionSneakMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a1178 is the setting "fPlayerDetectionSneakMult")
#include "types/SettingInit.h"
extern "C" char DAT_1420a1178[];

extern "C" void sub_141754770() {
    DestroySetting<GameSettings>(DAT_1420a1178);
}
