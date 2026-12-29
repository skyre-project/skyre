// name: Setting_fPlayerTeleportFadeSeconds_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209f228 is the setting "fPlayerTeleportFadeSeconds")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209f228[];

extern "C" void sub_1417547c0() {
    DestroySetting<GameSettings>(fPlayerTeleportFadeSeconds_Setting);
}
