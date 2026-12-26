// name: Setting_sPronounIntFemale_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209cbd0 is the setting "sPronounIntFemale")
#include "types/SettingInit.h"
extern "C" char DAT_14209cbd0[];
extern "C" void Setting_sPronounIntFemale_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400204b0() throw(...) {
    AddSetting<GameSettings>(DAT_14209cbd0);
    crt_atexit(Setting_sPronounIntFemale_AtExit);
}
