// name: Setting_iSoulLevelValueCommon_Init  // src: EXE (the SettingT<GameSettingCollection> at 14207b558 is the setting "iSoulLevelValueCommon")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207b558[];
extern "C" void Setting_iSoulLevelValueCommon_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140019080() throw(...) {
    AddSetting<GameSettings>(iSoulLevelValueCommon_Setting);
    crt_atexit(Setting_iSoulLevelValueCommon_AtExit);
}
