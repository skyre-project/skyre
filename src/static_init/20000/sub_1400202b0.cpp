// name: Setting_iNoseMorphCount_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209c8e8 is the setting "iNoseMorphCount")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209c8e8[];
extern "C" void Setting_iNoseMorphCount_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400202b0() throw(...) {
    AddSetting<GameSettings>(iNoseMorphCount_Setting);
    crt_atexit(Setting_iNoseMorphCount_AtExit);
}
