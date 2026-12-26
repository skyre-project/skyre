// name: Setting_sActionMapping_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ae4c0 is the setting "sActionMapping")
#include "types/SettingInit.h"
extern "C" char DAT_1420ae4c0[];

extern "C" void sub_14177bd20() {
    DestroySetting<GameSettings>(DAT_1420ae4c0);
}
