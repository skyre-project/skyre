// name: Setting_sPronounIntFemale_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209cbd0 is the setting "sPronounIntFemale")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209cbd0[];
extern "C" void Setting_sPronounIntFemale_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400204b0() throw(...) {
    AddSetting<GameSettings>(sPronounIntFemale_Setting);
    crt_atexit(Setting_sPronounIntFemale_AtExit);
}
