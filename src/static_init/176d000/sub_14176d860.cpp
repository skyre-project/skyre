// name: Setting_sActivateNPCCalmed_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6a68 is the setting "sActivateNPCCalmed")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a6a68[];

extern "C" void sub_14176d860() {
    DestroySetting<GameSettings>(sActivateNPCCalmed_Setting);
}
