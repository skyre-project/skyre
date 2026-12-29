// name: Setting_sNeutral_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ad368 is the setting "sNeutral")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ad368[];

extern "C" void sub_1417823f0() {
    DestroySetting<GameSettings>(sNeutral_Setting);
}
