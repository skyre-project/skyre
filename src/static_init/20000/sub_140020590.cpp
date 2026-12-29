// name: Setting_sPronounMale_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209cac8 is the setting "sPronounMale")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209cac8[];
extern "C" void Setting_sPronounMale_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140020590() throw(...) {
    AddSetting<GameSettings>(sPronounMale_Setting);
    crt_atexit(Setting_sPronounMale_AtExit);
}
