// name: Setting_fKnockbackAgilMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a7290 is the setting "fKnockbackAgilMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a7290[];

extern "C" void sub_141767dc0() {
    DestroySetting<GameSettings>(fKnockbackAgilMult_Setting);
}
