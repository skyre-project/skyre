// name: Setting_sMonthJuly_Init  // src: EXE (the SettingT<GameSettingCollection> at 14207a2b8 is the setting "sMonthJuly")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207a2b8[];
extern "C" void Setting_sMonthJuly_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140014140() throw(...) {
    AddSetting<GameSettings>(sMonthJuly_Setting);
    crt_atexit(Setting_sMonthJuly_AtExit);
}
