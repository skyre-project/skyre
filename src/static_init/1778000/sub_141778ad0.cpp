// name: Setting_fMagicTelekinesisDamageBase_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ab3b8 is the setting "fMagicTelekinesisDamageBase")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ab3b8[];

extern "C" void sub_141778ad0() {
    DestroySetting<GameSettings>(fMagicTelekinesisDamageBase_Setting);
}
