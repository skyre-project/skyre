// name: Setting_iLipMorphCount_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209c930 is the setting "iLipMorphCount")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209c930[];
extern "C" void Setting_iLipMorphCount_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140020240() throw(...) {
    AddSetting<GameSettings>(iLipMorphCount_Setting);
    crt_atexit(Setting_iLipMorphCount_AtExit);
}
