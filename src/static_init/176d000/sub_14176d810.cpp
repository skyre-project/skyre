// name: Setting_sActivateCreatureCalmed_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6a80 is the setting "sActivateCreatureCalmed")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a6a80[];

extern "C" void sub_14176d810() {
    DestroySetting<GameSettings>(sActivateCreatureCalmed_Setting);
}
