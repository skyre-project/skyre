// name: Setting_sReturn_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420abe20 is the setting "sReturn")
#include "types/SettingInit.h"
extern "C" char DAT_1420abe20[];

extern "C" void sub_141786900() {
    DestroySetting<GameSettings>(DAT_1420abe20);
}
