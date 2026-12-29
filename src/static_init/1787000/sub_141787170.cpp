// name: Setting_sSelfRange_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ac948 is the setting "sSelfRange")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ac948[];

extern "C" void sub_141787170() {
    DestroySetting<GameSettings>(sSelfRange_Setting);
}
