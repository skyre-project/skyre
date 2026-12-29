// name: Setting_fKnockbackDamageBase_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a72a8 is the setting "fKnockbackDamageBase")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a72a8[];

extern "C" void sub_141767e10() {
    DestroySetting<GameSettings>(fKnockbackDamageBase_Setting);
}
