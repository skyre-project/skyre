// name: Setting_fMagicGrabActorDrawSpeed_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ab400 is the setting "fMagicGrabActorDrawSpeed")
#include "types/SettingInit.h"
extern "C" char DAT_1420ab400[];

extern "C" void sub_141778210() {
    DestroySetting<GameSettings>(DAT_1420ab400);
}
