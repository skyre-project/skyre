// name: Setting_sTeammateCantGiveOutfit_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aec70 is the setting "sTeammateCantGiveOutfit")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aec70[];

extern "C" void sub_141788340() {
    DestroySetting<GameSettings>(sTeammateCantGiveOutfit_Setting);
}
