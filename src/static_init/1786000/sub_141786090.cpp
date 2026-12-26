// name: Setting_sRepairItem_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ad440 is the setting "sRepairItem")
#include "types/SettingInit.h"
extern "C" char DAT_1420ad440[];

extern "C" void sub_141786090() {
    DestroySetting<GameSettings>(DAT_1420ad440);
}
