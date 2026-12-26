// name: Setting_sRSMJawHeight_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420adfe0 is the setting "sRSMJawHeight")
#include "types/SettingInit.h"
extern "C" char Setting_sRSMJawHeight[];

extern "C" void sub_1417854b0() {
    DestroySetting<GameSettings>(Setting_sRSMJawHeight);
}
