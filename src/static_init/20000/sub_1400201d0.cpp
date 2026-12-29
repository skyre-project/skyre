// name: Setting_iEyeMorphCount_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209c918 is the setting "iEyeMorphCount")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209c918[];
extern "C" void Setting_iEyeMorphCount_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400201d0() throw(...) {
    AddSetting<GameSettings>(iEyeMorphCount_Setting);
    crt_atexit(Setting_iEyeMorphCount_AtExit);
}
