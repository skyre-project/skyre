// name: Setting_iSoulLevelValuePetty_Init  // src: EXE (the SettingT<GameSettingCollection> at 14207b4f8 is the setting "iSoulLevelValuePetty")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207b4f8[];
extern "C" void Setting_iSoulLevelValuePetty_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140019240() throw(...) {
    AddSetting<GameSettings>(iSoulLevelValuePetty_Setting);
    crt_atexit(Setting_iSoulLevelValuePetty_AtExit);
}
