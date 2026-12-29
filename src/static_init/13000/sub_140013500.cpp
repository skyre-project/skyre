// name: Setting_sDayMonday_Init  // src: EXE (the SettingT<GameSettingCollection> at 14207a360 is the setting "sDayMonday")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207a360[];
extern "C" void Setting_sDayMonday_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140013500() throw(...) {
    AddSetting<GameSettings>(sDayMonday_Setting);
    crt_atexit(Setting_sDayMonday_AtExit);
}
