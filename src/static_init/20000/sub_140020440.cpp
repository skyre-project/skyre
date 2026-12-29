// name: Setting_sPronounFemale_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209cae0 is the setting "sPronounFemale")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209cae0[];
extern "C" void Setting_sPronounFemale_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140020440() throw(...) {
    AddSetting<GameSettings>(sPronounFemale_Setting);
    crt_atexit(Setting_sPronounFemale_AtExit);
}
