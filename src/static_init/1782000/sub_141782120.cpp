// name: Setting_sMissingName_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420acd98 is the setting "sMissingName")
#include "types/SettingInit.h"
extern "C" char DAT_1420acd98[];

extern "C" void sub_141782120() {
    DestroySetting<GameSettings>(DAT_1420acd98);
}
