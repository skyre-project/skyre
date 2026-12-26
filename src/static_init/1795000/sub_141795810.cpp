// name: Setting_fHavokTauRatio_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b6110 is the setting "fHavokTauRatio")
#include "types/SettingInit.h"
extern "C" char DAT_1420b6110[];

extern "C" void sub_141795810() {
    DestroySetting<GameSettings>(DAT_1420b6110);
}
