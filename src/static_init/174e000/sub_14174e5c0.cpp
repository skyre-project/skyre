// name: Setting_fAutoraFadeOut_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209e820 is the setting "fAutoraFadeOut")
#include "types/SettingInit.h"
extern "C" char DAT_14209e820[];

extern "C" void sub_14174e5c0() {
    DestroySetting<GameSettings>(DAT_14209e820);
}
