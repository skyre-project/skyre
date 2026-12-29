// name: Setting_fAIMeleeHandMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a4398 is the setting "fAIMeleeHandMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a4398[];

extern "C" void sub_141761a10() {
    DestroySetting<GameSettings>(fAIMeleeHandMult_Setting);
}
