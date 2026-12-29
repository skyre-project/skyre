// name: Setting_sGenderFemale_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209cc00 is the setting "sGenderFemale")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209cc00[];
extern "C" void Setting_sGenderFemale_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140020360() throw(...) {
    AddSetting<GameSettings>(sGenderFemale_Setting);
    crt_atexit(Setting_sGenderFemale_AtExit);
}
