// name: Setting_sNumberAbbrev_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ade00 is the setting "sNumberAbbrev")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ade00[];

extern "C" void sub_141783570() {
    DestroySetting<GameSettings>(sNumberAbbrev_Setting);
}
