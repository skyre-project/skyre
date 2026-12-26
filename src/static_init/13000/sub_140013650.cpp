// name: Setting_sDayThursday_Init  // src: EXE (the SettingT<GameSettingCollection> at 14207a3a8 is the setting "sDayThursday")
#include "types/SettingInit.h"
extern "C" char DAT_14207a3a8[];
extern "C" void Setting_sDayThursday_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140013650() throw(...) {
    AddSetting<GameSettings>(DAT_14207a3a8);
    crt_atexit(Setting_sDayThursday_AtExit);
}
