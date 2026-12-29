// name: Setting_uiTESAnimationBatchSize_Jobs_Init  // src: EXE (the SettingT<INISettingCollection> at 14207bae0 is the setting "uiTESAnimationBatchSize:Jobs")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207bae0[];
extern "C" void Setting_uiTESAnimationBatchSize_Jobs_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_14001b710() throw(...) {
    AddSetting<IniSettings>(uiTESAnimationBatchSize_Jobs_Setting);
    crt_atexit(Setting_uiTESAnimationBatchSize_Jobs_AtExit);
}
