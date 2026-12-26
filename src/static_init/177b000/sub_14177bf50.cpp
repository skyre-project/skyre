// name: Setting_sAddedNote_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ada58 is the setting "sAddedNote")
#include "types/SettingInit.h"
extern "C" char DAT_1420ada58[];

extern "C" void sub_14177bf50() {
    DestroySetting<GameSettings>(DAT_1420ada58);
}
