// name: Setting_fActorAlphaFadeSeconds_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209f240 is the setting "fActorAlphaFadeSeconds")
#include "types/SettingInit.h"
extern "C" char DAT_14209f240[];

extern "C" void sub_1417510c0() {
    DestroySetting<GameSettings>(DAT_14209f240);
}
