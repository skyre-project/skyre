// name: Setting_fMagicBoltDuration_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aae48 is the setting "fMagicBoltDuration")
#include "types/SettingInit.h"
extern "C" char DAT_1420aae48[];

extern "C" void sub_141777540() {
    DestroySetting<GameSettings>(DAT_1420aae48);
}
