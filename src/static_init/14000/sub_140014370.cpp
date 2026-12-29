// name: Setting_sMonthOctober_Init  // src: EXE (the SettingT<GameSettingCollection> at 14207a300 is the setting "sMonthOctober")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207a300[];
extern "C" void Setting_sMonthOctober_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140014370() throw(...) {
    AddSetting<GameSettings>(sMonthOctober_Setting);
    crt_atexit(Setting_sMonthOctober_AtExit);
}
