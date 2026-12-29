// name: Setting_sTimePM_Init  // src: EXE (the SettingT<GameSettingCollection> at 14207a180 is the setting "sTimePM")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207a180[];
extern "C" void Setting_sTimePM_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140014840() throw(...) {
    AddSetting<GameSettings>(sTimePM_Setting);
    crt_atexit(Setting_sTimePM_AtExit);
}
