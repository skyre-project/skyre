// name: Setting_sRSMConfirm_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420af0f0 is the setting "sRSMConfirm")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420af0f0[];

extern "C" void sub_141784d30() {
    DestroySetting<GameSettings>(sRSMConfirm_Setting);
}
