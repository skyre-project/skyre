// name: Setting_sSoulLevelNameLesser_Init  // src: EXE (the SettingT<GameSettingCollection> at 14207b510 is the setting "sSoulLevelNameLesser")
#include "types/SettingInit.h"
extern "C" char DAT_14207b510[];
extern "C" void Setting_sSoulLevelNameLesser_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140019400() throw(...) {
    AddSetting<GameSettings>(DAT_14207b510);
    crt_atexit(Setting_sSoulLevelNameLesser_AtExit);
}
