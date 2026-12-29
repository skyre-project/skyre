// name: Setting_sMonthMarch_Init  // src: EXE (the SettingT<GameSettingCollection> at 14207a258 is the setting "sMonthMarch")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207a258[];
extern "C" void Setting_sMonthMarch_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140014220() throw(...) {
    AddSetting<GameSettings>(sMonthMarch_Setting);
    crt_atexit(Setting_sMonthMarch_AtExit);
}
