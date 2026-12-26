// name: Setting_sSceneBlockingActorActivation_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420af858 is the setting "sSceneBlockingActorActivation")
#include "types/SettingInit.h"
extern "C" char DAT_1420af858[];

extern "C" void sub_141786f90() {
    DestroySetting<GameSettings>(DAT_1420af858);
}
