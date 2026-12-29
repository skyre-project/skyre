// name: Setting_sMonthDecember_Init  // src: EXE (the SettingT<GameSettingCollection> at 14207a330 is the setting "sMonthDecember")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207a330[];
extern "C" void Setting_sMonthDecember_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140013ff0() throw(...) {
    AddSetting<GameSettings>(sMonthDecember_Setting);
    crt_atexit(Setting_sMonthDecember_AtExit);
}
