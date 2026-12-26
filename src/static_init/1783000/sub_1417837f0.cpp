// name: Setting_sOn_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420abe38 is the setting "sOn")
#include "types/SettingInit.h"
extern "C" char DAT_1420abe38[];

extern "C" void sub_1417837f0() {
    DestroySetting<GameSettings>(DAT_1420abe38);
}
