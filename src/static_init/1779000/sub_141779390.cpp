// name: Setting_fModelReferenceEffectMaxWaitTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ab9b8 is the setting "fModelReferenceEffectMaxWaitTime")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ab9b8[];

extern "C" void sub_141779390() {
    DestroySetting<GameSettings>(fModelReferenceEffectMaxWaitTime_Setting);
}
