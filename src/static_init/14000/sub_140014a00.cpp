// name: Setting_sTimeSpanMorning_Init  // src: EXE (the SettingT<GameSettingCollection> at 14207a600 is the setting "sTimeSpanMorning")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207a600[];
extern "C" void Setting_sTimeSpanMorning_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140014a00() throw(...) {
    AddSetting<GameSettings>(sTimeSpanMorning_Setting);
    crt_atexit(Setting_sTimeSpanMorning_AtExit);
}
