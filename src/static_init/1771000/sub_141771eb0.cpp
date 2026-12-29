// name: Setting_fPersAdmireConf_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a7fb0 is the setting "fPersAdmireConf")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a7fb0[];

extern "C" void sub_141771eb0() {
    DestroySetting<GameSettings>(fPersAdmireConf_Setting);
}
