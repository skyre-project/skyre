// name: Setting_iBrowMorphCount_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209c900 is the setting "iBrowMorphCount")
#include "types/SettingInit.h"
extern "C" char DAT_14209c900[];
extern "C" void Setting_iBrowMorphCount_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140020160() throw(...) {
    AddSetting<GameSettings>(DAT_14209c900);
    crt_atexit(Setting_iBrowMorphCount_AtExit);
}
