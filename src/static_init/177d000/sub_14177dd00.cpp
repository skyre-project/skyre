// name: Setting_sCreate_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420afa98 is the setting "sCreate")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420afa98[];

extern "C" void sub_14177dd00() {
    DestroySetting<GameSettings>(sCreate_Setting);
}
