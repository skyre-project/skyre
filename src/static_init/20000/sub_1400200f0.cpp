// name: Setting_iAVDhmsLevelUp_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209ca98 is the setting "iAVDhmsLevelUp")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209ca98[];
extern "C" void Setting_iAVDhmsLevelUp_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400200f0() throw(...) {
    AddSetting<GameSettings>(iAVDhmsLevelUp_Setting);
    crt_atexit(Setting_iAVDhmsLevelUp_AtExit);
}
