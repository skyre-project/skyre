// name: Setting_iSoulLevelValueGreater_Init  // src: EXE (the SettingT<GameSettingCollection> at 14207b588 is the setting "iSoulLevelValueGreater")
#include "types/SettingInit.h"
extern "C" char DAT_14207b588[];
extern "C" void Setting_iSoulLevelValueGreater_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140019160() throw(...) {
    AddSetting<GameSettings>(DAT_14207b588);
    crt_atexit(Setting_iSoulLevelValueGreater_AtExit);
}
