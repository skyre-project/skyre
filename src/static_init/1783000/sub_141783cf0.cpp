// name: Setting_sPickpocket_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ad278 is the setting "sPickpocket")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ad278[];

extern "C" void sub_141783cf0() {
    DestroySetting<GameSettings>(sPickpocket_Setting);
}
