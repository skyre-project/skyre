// name: Setting_fDefaultStamina_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209cd18 is the setting "fDefaultStamina")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209cd18[];
extern "C" void Setting_fDefaultStamina_AtExit();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140021dd0() throw(...) {
    AddSetting<GameSettings>(fDefaultStamina_Setting);
    crt_atexit(Setting_fDefaultStamina_AtExit);
}
