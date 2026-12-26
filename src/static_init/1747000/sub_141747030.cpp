// name: Setting_fRandomDoorDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207b078 is the setting "fRandomDoorDistance")
#include "types/SettingInit.h"
extern "C" char DAT_14207b078[];

extern "C" void sub_141747030() {
    DestroySetting<GameSettings>(DAT_14207b078);
}
