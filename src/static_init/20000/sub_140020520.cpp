// name: Setting_sPronounIntMale_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209cbb8 is the setting "sPronounIntMale")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209cbb8[];
extern "C" void Setting_sPronounIntMale_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140020520() throw(...) {
    AddSetting<GameSettings>(sPronounIntMale_Setting);
    crt_atexit(Setting_sPronounIntMale_AtExit);
}
