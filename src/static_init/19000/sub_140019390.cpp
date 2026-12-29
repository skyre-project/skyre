// name: Setting_sSoulLevelNameGreater_Init  // src: EXE (the SettingT<GameSettingCollection> at 14207b570 is the setting "sSoulLevelNameGreater")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207b570[];
extern "C" void Setting_sSoulLevelNameGreater_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140019390() throw(...) {
    AddSetting<GameSettings>(sSoulLevelNameGreater_Setting);
    crt_atexit(Setting_sSoulLevelNameGreater_AtExit);
}
