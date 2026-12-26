// name: Setting_sMonthFebruary_Init  // src: EXE (the SettingT<GameSettingCollection> at 14207a240 is the setting "sMonthFebruary")
#include "types/SettingInit.h"
extern "C" char DAT_14207a240[];
extern "C" void Setting_sMonthFebruary_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140014060() throw(...) {
    AddSetting<GameSettings>(DAT_14207a240);
    crt_atexit(Setting_sMonthFebruary_AtExit);
}
