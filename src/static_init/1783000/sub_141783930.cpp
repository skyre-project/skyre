// name: Setting_sOptional_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b0140 is the setting "sOptional")
#include "types/SettingInit.h"
extern "C" char DAT_1420b0140[];

extern "C" void sub_141783930() {
    DestroySetting<GameSettings>(DAT_1420b0140);
}
