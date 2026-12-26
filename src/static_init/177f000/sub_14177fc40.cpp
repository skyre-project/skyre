// name: Setting_sGotAwayWithStealing_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ad230 is the setting "sGotAwayWithStealing")
#include "types/SettingInit.h"
extern "C" char DAT_1420ad230[];

extern "C" void sub_14177fc40() {
    DestroySetting<GameSettings>(DAT_1420ad230);
}
