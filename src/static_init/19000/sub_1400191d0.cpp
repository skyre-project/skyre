// name: Setting_iSoulLevelValueLesser_Init  // src: EXE (the SettingT<GameSettingCollection> at 14207b528 is the setting "iSoulLevelValueLesser")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207b528[];
extern "C" void Setting_iSoulLevelValueLesser_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400191d0() throw(...) {
    AddSetting<GameSettings>(iSoulLevelValueLesser_Setting);
    crt_atexit(Setting_iSoulLevelValueLesser_AtExit);
}
