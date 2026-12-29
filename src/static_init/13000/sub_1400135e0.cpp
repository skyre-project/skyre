// name: Setting_sDaySunday_Init  // src: EXE (the SettingT<GameSettingCollection> at 14207a348 is the setting "sDaySunday")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207a348[];
extern "C" void Setting_sDaySunday_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400135e0() throw(...) {
    AddSetting<GameSettings>(sDaySunday_Setting);
    crt_atexit(Setting_sDaySunday_AtExit);
}
