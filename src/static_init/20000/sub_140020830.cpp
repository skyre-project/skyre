// name: Setting_sPronounPosObjMale_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209cb58 is the setting "sPronounPosObjMale")
#include "types/SettingInit.h"
extern "C" char DAT_14209cb58[];
extern "C" void Setting_sPronounPosObjMale_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140020830() throw(...) {
    AddSetting<GameSettings>(DAT_14209cb58);
    crt_atexit(Setting_sPronounPosObjMale_AtExit);
}
