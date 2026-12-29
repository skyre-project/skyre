// name: Setting_sDayFriday_Init  // src: EXE (the SettingT<GameSettingCollection> at 14207a3c0 is the setting "sDayFriday")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207a3c0[];
extern "C" void Setting_sDayFriday_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140013490() throw(...) {
    AddSetting<GameSettings>(sDayFriday_Setting);
    crt_atexit(Setting_sDayFriday_AtExit);
}
