// name: Setting_sGenderMale_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209cbe8 is the setting "sGenderMale")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209cbe8[];
extern "C" void Setting_sGenderMale_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400203d0() throw(...) {
    AddSetting<GameSettings>(sGenderMale_Setting);
    crt_atexit(Setting_sGenderMale_AtExit);
}
