// name: Setting_fKnockbackAgilBase_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a7278 is the setting "fKnockbackAgilBase")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a7278[];

extern "C" void sub_141767d70() {
    DestroySetting<GameSettings>(fKnockbackAgilBase_Setting);
}
