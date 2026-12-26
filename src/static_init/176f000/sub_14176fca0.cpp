// name: Setting_fExplosionLOSBufferDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a9d20 is the setting "fExplosionLOSBufferDistance")
#include "types/SettingInit.h"
extern "C" char DAT_1420a9d20[];

extern "C" void sub_14176fca0() {
    DestroySetting<GameSettings>(DAT_1420a9d20);
}
