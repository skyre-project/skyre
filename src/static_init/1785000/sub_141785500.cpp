// name: Setting_sRSMJawWidth_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420adfc8 is the setting "sRSMJawWidth")
#include "types/SettingInit.h"
extern "C" char Setting_sRSMJawWidth[];

extern "C" void sub_141785500() {
    DestroySetting<GameSettings>(Setting_sRSMJawWidth);
}
