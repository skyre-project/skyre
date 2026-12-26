// name: Setting_sRSMBrow_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ae268 is the setting "sRSMBrow")
#include "types/SettingInit.h"
extern "C" char DAT_1420ae268[];

extern "C" void sub_141784880() {
    DestroySetting<GameSettings>(DAT_1420ae268);
}
