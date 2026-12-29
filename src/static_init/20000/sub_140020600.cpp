// name: Setting_sPronounObjFemale_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209cb10 is the setting "sPronounObjFemale")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209cb10[];
extern "C" void Setting_sPronounObjFemale_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140020600() throw(...) {
    AddSetting<GameSettings>(sPronounObjFemale_Setting);
    crt_atexit(Setting_sPronounObjFemale_AtExit);
}
