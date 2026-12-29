// name: Setting_sSoulLevelNamePetty_Init  // src: EXE (the SettingT<GameSettingCollection> at 14207b4e0 is the setting "sSoulLevelNamePetty")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207b4e0[];
extern "C" void Setting_sSoulLevelNamePetty_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140019470() throw(...) {
    AddSetting<GameSettings>(sSoulLevelNamePetty_Setting);
    crt_atexit(Setting_sSoulLevelNamePetty_AtExit);
}
