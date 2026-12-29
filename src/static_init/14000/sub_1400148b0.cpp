// name: Setting_sTimeSpanAfternoon_Init  // src: EXE (the SettingT<GameSettingCollection> at 14207a648 is the setting "sTimeSpanAfternoon")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207a648[];
extern "C" void Setting_sTimeSpanAfternoon_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400148b0() throw(...) {
    AddSetting<GameSettings>(sTimeSpanAfternoon_Setting);
    crt_atexit(Setting_sTimeSpanAfternoon_AtExit);
}
