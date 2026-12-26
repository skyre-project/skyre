// name: Setting_sTimeSpanMidnight_Init  // src: EXE (the SettingT<GameSettingCollection> at 14207a768 is the setting "sTimeSpanMidnight")
#include "types/SettingInit.h"
extern "C" char DAT_14207a768[];
extern "C" void Setting_sTimeSpanMidnight_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140014990() throw(...) {
    AddSetting<GameSettings>(DAT_14207a768);
    crt_atexit(Setting_sTimeSpanMidnight_AtExit);
}
