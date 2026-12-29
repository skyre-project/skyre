// name: Setting_fMagicGrabActorDrawSpeed_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ab400 is the setting "fMagicGrabActorDrawSpeed")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ab400[];

extern "C" void sub_141778210() {
    DestroySetting<GameSettings>(fMagicGrabActorDrawSpeed_Setting);
}
