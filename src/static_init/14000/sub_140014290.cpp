// name: Setting_sMonthMay_Init  // src: EXE (the SettingT<GameSettingCollection> at 14207a288 is the setting "sMonthMay")
#include "types/SettingInit.h"
extern "C" char DAT_14207a288[];
extern "C" void Setting_sMonthMay_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140014290() throw(...) {
    AddSetting<GameSettings>(DAT_14207a288);
    crt_atexit(Setting_sMonthMay_AtExit);
}
