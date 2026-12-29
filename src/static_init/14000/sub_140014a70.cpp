// name: Setting_sTimeSpanNight_Init  // src: EXE (the SettingT<GameSettingCollection> at 14207a720 is the setting "sTimeSpanNight")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207a720[];
extern "C" void Setting_sTimeSpanNight_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140014a70() throw(...) {
    AddSetting<GameSettings>(sTimeSpanNight_Setting);
    crt_atexit(Setting_sTimeSpanNight_AtExit);
}
