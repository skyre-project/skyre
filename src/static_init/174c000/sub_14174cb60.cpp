// name: Setting_fDefaultMagicka_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209cd00 is the setting "fDefaultMagicka")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209cd00[];

extern "C" void sub_14174cb60() {
    DestroySetting<GameSettings>(fDefaultMagicka_Setting);
}
