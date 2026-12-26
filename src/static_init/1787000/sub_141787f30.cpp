// name: Setting_sStormcloak_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ad350 is the setting "sStormcloak")
#include "types/SettingInit.h"
extern "C" char DAT_1420ad350[];

extern "C" void sub_141787f30() {
    DestroySetting<GameSettings>(DAT_1420ad350);
}
