// name: Setting_sArmorWeightLight_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207af70 is the setting "sArmorWeightLight")
#include "types/SettingInit.h"
extern "C" char DAT_14207af70[];

extern "C" void sub_141746a70() {
    DestroySetting<GameSettings>(DAT_14207af70);
}
