// name: Setting_fMagicBoltSegmentLength_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aae30 is the setting "fMagicBoltSegmentLength")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aae30[];

extern "C" void sub_141777590() {
    DestroySetting<GameSettings>(fMagicBoltSegmentLength_Setting);
}
