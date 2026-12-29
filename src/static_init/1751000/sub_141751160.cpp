// name: Setting_fActorTeleportFadeSeconds_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209f210 is the setting "fActorTeleportFadeSeconds")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209f210[];

extern "C" void sub_141751160() {
    DestroySetting<GameSettings>(fActorTeleportFadeSeconds_Setting);
}
