// name: Setting_fMagicGrabActorRange_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ab418 is the setting "fMagicGrabActorRange")
#include "types/SettingInit.h"
extern "C" char DAT_1420ab418[];

extern "C" void sub_1417782b0() {
    DestroySetting<GameSettings>(DAT_1420ab418);
}
