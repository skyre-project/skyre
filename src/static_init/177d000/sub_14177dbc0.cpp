// name: Setting_sContractedDisease_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420af8b8 is the setting "sContractedDisease")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420af8b8[];

extern "C" void sub_14177dbc0() {
    DestroySetting<GameSettings>(sContractedDisease_Setting);
}
