// name: Setting_fMagicBoltDuration_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aae48 is the setting "fMagicBoltDuration")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aae48[];

extern "C" void sub_141777540() {
    DestroySetting<GameSettings>(fMagicBoltDuration_Setting);
}
