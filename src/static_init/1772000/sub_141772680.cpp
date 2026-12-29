// name: Setting_fPersJokeEner_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a8088 is the setting "fPersJokeEner")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a8088[];

extern "C" void sub_141772680() {
    DestroySetting<GameSettings>(fPersJokeEner_Setting);
}
