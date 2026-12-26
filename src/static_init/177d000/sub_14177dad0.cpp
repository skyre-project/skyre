// name: Setting_sContainerPlaceChance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aec40 is the setting "sContainerPlaceChance")
#include "types/SettingInit.h"
extern "C" char DAT_1420aec40[];

extern "C" void sub_14177dad0() {
    DestroySetting<GameSettings>(DAT_1420aec40);
}
