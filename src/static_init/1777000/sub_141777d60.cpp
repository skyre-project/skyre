// name: Setting_fMagicDualCastingTimeBase_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420abb68 is the setting "fMagicDualCastingTimeBase")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420abb68[];

extern "C" void sub_141777d60() {
    DestroySetting<GameSettings>(fMagicDualCastingTimeBase_Setting);
}
