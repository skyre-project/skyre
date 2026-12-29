// name: Setting_sMonthJanuary_Init  // src: EXE (the SettingT<GameSettingCollection> at 14207a228 is the setting "sMonthJanuary")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207a228[];
extern "C" void Setting_sMonthJanuary_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400140d0() throw(...) {
    AddSetting<GameSettings>(sMonthJanuary_Setting);
    crt_atexit(Setting_sMonthJanuary_AtExit);
}
