// name: Setting_sHealthDataPrefixWeap3_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420774b8 is the setting "sHealthDataPrefixWeap3")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420774b8[];

extern "C" void sub_14173e550() {
    DestroySetting<GameSettings>(sHealthDataPrefixWeap3_Setting);
}
