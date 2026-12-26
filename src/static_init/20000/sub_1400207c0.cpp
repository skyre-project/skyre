// name: Setting_sPronounPosObjFemale_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209cb70 is the setting "sPronounPosObjFemale")
#include "types/SettingInit.h"
extern "C" char DAT_14209cb70[];
extern "C" void Setting_sPronounPosObjFemale_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400207c0() throw(...) {
    AddSetting<GameSettings>(DAT_14209cb70);
    crt_atexit(Setting_sPronounPosObjFemale_AtExit);
}
