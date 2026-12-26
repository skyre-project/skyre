// name: Setting_sTimeMinutes_Init  // src: EXE (the SettingT<GameSettingCollection> at 14207a210 is the setting "sTimeMinutes")
#include "types/SettingInit.h"
extern "C" char DAT_14207a210[];
extern "C" void Setting_sTimeMinutes_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400147d0() throw(...) {
    AddSetting<GameSettings>(DAT_14207a210);
    crt_atexit(Setting_sTimeMinutes_AtExit);
}
