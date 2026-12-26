// name: Setting_fCommentOnPlayerKnockingThings_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aa188 is the setting "fCommentOnPlayerKnockingThings")
#include "types/SettingInit.h"
extern "C" char DAT_1420aa188[];

extern "C" void sub_14176e940() {
    DestroySetting<GameSettings>(DAT_1420aa188);
}
