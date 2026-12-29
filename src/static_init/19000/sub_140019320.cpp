// name: Setting_sSoulLevelNameGrand_Init  // src: EXE (the SettingT<GameSettingCollection> at 14207b5a0 is the setting "sSoulLevelNameGrand")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207b5a0[];
extern "C" void Setting_sSoulLevelNameGrand_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140019320() throw(...) {
    AddSetting<GameSettings>(sSoulLevelNameGrand_Setting);
    crt_atexit(Setting_sSoulLevelNameGrand_AtExit);
}
