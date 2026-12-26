// name: Setting_sRSMFinishedWarning_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420af138 is the setting "sRSMFinishedWarning")
#include "types/SettingInit.h"
extern "C" char DAT_1420af138[];

extern "C" void sub_141785230() {
    DestroySetting<GameSettings>(DAT_1420af138);
}
