// name: Setting_fPersBullyStre_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a8178 is the setting "fPersBullyStre")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a8178[];

extern "C" void sub_141772540() {
    DestroySetting<GameSettings>(fPersBullyStre_Setting);
}
