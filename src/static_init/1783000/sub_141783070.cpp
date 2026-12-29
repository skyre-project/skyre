// name: Setting_sNoSpareParts_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ad488 is the setting "sNoSpareParts")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ad488[];

extern "C" void sub_141783070() {
    DestroySetting<GameSettings>(sNoSpareParts_Setting);
}
