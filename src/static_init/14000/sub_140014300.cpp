// name: Setting_sMonthNovember_Init  // src: EXE (the SettingT<GameSettingCollection> at 14207a318 is the setting "sMonthNovember")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207a318[];
extern "C" void Setting_sMonthNovember_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140014300() throw(...) {
    AddSetting<GameSettings>(sMonthNovember_Setting);
    crt_atexit(Setting_sMonthNovember_AtExit);
}
