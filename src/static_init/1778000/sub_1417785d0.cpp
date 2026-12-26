// name: Setting_fMagicPlayerMinimumInvisibility_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ab130 is the setting "fMagicPlayerMinimumInvisibility")
#include "types/SettingInit.h"
extern "C" char DAT_1420ab130[];

extern "C" void sub_1417785d0() {
    DestroySetting<GameSettings>(DAT_1420ab130);
}
