// name: Setting_sHUDCompleted_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aef10 is the setting "sHUDCompleted")
#include "types/SettingInit.h"
extern "C" char DAT_1420aef10[];

extern "C" void sub_14177fd80() {
    DestroySetting<GameSettings>(DAT_1420aef10);
}
