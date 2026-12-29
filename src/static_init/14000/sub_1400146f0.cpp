// name: Setting_sTimeAM_Init  // src: EXE (the SettingT<GameSettingCollection> at 14207a168 is the setting "sTimeAM")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207a168[];
extern "C" void Setting_sTimeAM_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400146f0() throw(...) {
    AddSetting<GameSettings>(sTimeAM_Setting);
    crt_atexit(Setting_sTimeAM_AtExit);
}
