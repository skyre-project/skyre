// name: Setting_sPronounRefFemale_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209cba0 is the setting "sPronounRefFemale")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209cba0[];
extern "C" void Setting_sPronounRefFemale_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400208a0() throw(...) {
    AddSetting<GameSettings>(sPronounRefFemale_Setting);
    crt_atexit(Setting_sPronounRefFemale_AtExit);
}
