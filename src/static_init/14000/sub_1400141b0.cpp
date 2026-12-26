// name: Setting_sMonthJune_Init  // src: EXE (the SettingT<GameSettingCollection> at 14207a2a0 is the setting "sMonthJune")
#include "types/SettingInit.h"
extern "C" char DAT_14207a2a0[];
extern "C" void Setting_sMonthJune_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400141b0() throw(...) {
    AddSetting<GameSettings>(DAT_14207a2a0);
    crt_atexit(Setting_sMonthJune_AtExit);
}
