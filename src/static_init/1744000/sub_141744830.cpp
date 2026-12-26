// name: Setting_sMonthJanuary_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207a228 is the setting "sMonthJanuary")
#include "types/SettingInit.h"
extern "C" char DAT_14207a228[];

extern "C" void sub_141744830() {
    DestroySetting<GameSettings>(DAT_14207a228);
}
