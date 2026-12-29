// name: Setting_sTestTopicSetting_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209de68 is the setting "sTestTopicSetting")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209de68[];

extern "C" void sub_14174cee0() {
    DestroySetting<GameSettings>(sTestTopicSetting_Setting);
}
