// name: Setting_sRSMJawForward_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420adff8 is the setting "sRSMJawForward")
#include "types/SettingInit.h"
extern "C" char Setting_sRSMJawForward[];

extern "C" void sub_141785460() {
    DestroySetting<GameSettings>(Setting_sRSMJawForward);
}
