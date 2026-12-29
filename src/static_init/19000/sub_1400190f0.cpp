// name: Setting_iSoulLevelValueGrand_Init  // src: EXE (the SettingT<GameSettingCollection> at 14207b5b8 is the setting "iSoulLevelValueGrand")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207b5b8[];
extern "C" void Setting_iSoulLevelValueGrand_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400190f0() throw(...) {
    AddSetting<GameSettings>(iSoulLevelValueGrand_Setting);
    crt_atexit(Setting_iSoulLevelValueGrand_AtExit);
}
