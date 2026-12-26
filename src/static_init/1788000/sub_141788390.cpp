// name: Setting_sTeammateCantTakeOutfit_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aec58 is the setting "sTeammateCantTakeOutfit")
#include "types/SettingInit.h"
extern "C" char DAT_1420aec58[];

extern "C" void sub_141788390() {
    DestroySetting<GameSettings>(DAT_1420aec58);
}
