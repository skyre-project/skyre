// name: Setting_fPersJokeStre_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a80b8 is the setting "fPersJokeStre")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a80b8[];

extern "C" void sub_1417727c0() {
    DestroySetting<GameSettings>(fPersJokeStre_Setting);
}
