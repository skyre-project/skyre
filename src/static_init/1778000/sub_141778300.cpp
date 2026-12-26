// name: Setting_fMagicGrabActorThrowForce_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ab430 is the setting "fMagicGrabActorThrowForce")
#include "types/SettingInit.h"
extern "C" char DAT_1420ab430[];

extern "C" void sub_141778300() {
    DestroySetting<GameSettings>(DAT_1420ab430);
}
