// name: Setting_sCurrentObjective_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420addb8 is the setting "sCurrentObjective")
#include "types/SettingInit.h"
extern "C" char DAT_1420addb8[];

extern "C" void sub_14177df80() {
    DestroySetting<GameSettings>(DAT_1420addb8);
}
