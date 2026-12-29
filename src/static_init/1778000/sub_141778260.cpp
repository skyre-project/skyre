// name: Setting_fMagicGrabActorMinDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ab3e8 is the setting "fMagicGrabActorMinDistance")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ab3e8[];

extern "C" void sub_141778260() {
    DestroySetting<GameSettings>(fMagicGrabActorMinDistance_Setting);
}
