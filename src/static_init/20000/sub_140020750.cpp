// name: Setting_sPronounPosMale_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209cb28 is the setting "sPronounPosMale")
#include "types/SettingInit.h"
extern "C" char DAT_14209cb28[];
extern "C" void Setting_sPronounPosMale_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140020750() throw(...) {
    AddSetting<GameSettings>(DAT_14209cb28);
    crt_atexit(Setting_sPronounPosMale_AtExit);
}
