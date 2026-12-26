// name: Setting_sCreate_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420afa98 is the setting "sCreate")
#include "types/SettingInit.h"
extern "C" char DAT_1420afa98[];

extern "C" void sub_14177dd00() {
    DestroySetting<GameSettings>(DAT_1420afa98);
}
