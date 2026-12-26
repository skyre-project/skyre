// name: Setting_fKnockdownDamageMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a7248 is the setting "fKnockdownDamageMult")
#include "types/SettingInit.h"
extern "C" char DAT_1420a7248[];

extern "C" void sub_141768130() {
    DestroySetting<GameSettings>(DAT_1420a7248);
}
