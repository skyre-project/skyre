// name: Setting_fAuroraFadeOutStart_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209e808 is the setting "fAuroraFadeOutStart")
#include "types/SettingInit.h"
extern "C" char DAT_14209e808[];

extern "C" void sub_14174e610() {
    DestroySetting<GameSettings>(DAT_14209e808);
}
