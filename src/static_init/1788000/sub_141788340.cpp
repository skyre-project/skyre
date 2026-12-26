// name: Setting_sTeammateCantGiveOutfit_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aec70 is the setting "sTeammateCantGiveOutfit")
#include "types/SettingInit.h"
extern "C" char DAT_1420aec70[];

extern "C" void sub_141788340() {
    DestroySetting<GameSettings>(DAT_1420aec70);
}
