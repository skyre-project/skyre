// name: Setting_sObjectFade_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ac840 is the setting "sObjectFade")
#include "types/SettingInit.h"
extern "C" char DAT_1420ac840[];

extern "C" void sub_1417835c0() {
    DestroySetting<GameSettings>(DAT_1420ac840);
}
