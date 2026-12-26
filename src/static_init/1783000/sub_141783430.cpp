// name: Setting_sNormal_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ae508 is the setting "sNormal")
#include "types/SettingInit.h"
extern "C" char DAT_1420ae508[];

extern "C" void sub_141783430() {
    DestroySetting<GameSettings>(DAT_1420ae508);
}
