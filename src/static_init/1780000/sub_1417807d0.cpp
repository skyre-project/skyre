// name: Setting_sInaccessible_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420add58 is the setting "sInaccessible")
#include "types/SettingInit.h"
extern "C" char DAT_1420add58[];

extern "C" void sub_1417807d0() {
    DestroySetting<GameSettings>(DAT_1420add58);
}
