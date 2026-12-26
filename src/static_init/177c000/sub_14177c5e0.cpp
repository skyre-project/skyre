// name: Setting_sAttributeDrained_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420af8a0 is the setting "sAttributeDrained")
#include "types/SettingInit.h"
extern "C" char DAT_1420af8a0[];

extern "C" void sub_14177c5e0() {
    DestroySetting<GameSettings>(DAT_1420af8a0);
}
