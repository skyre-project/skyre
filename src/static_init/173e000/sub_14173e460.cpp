// name: Setting_sHealthDataPrefixArmo6_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420775a8 is the setting "sHealthDataPrefixArmo6")
#include "types/SettingInit.h"
extern "C" char DAT_1420775a8[];

extern "C" void sub_14173e460() {
    DestroySetting<GameSettings>(DAT_1420775a8);
}
