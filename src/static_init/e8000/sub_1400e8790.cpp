// name: Setting_uiCullingJobBatchSize_General_Init  // src: EXE (the SettingT<INISettingCollection> at 1420cf7b8 is the setting "uiCullingJobBatchSize:General")
#include "types/SettingInit.h"
extern "C" char desc_1420cf7b8[];
extern "C" void Setting_uiCullingJobBatchSize_General_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400e8790() throw(...) {
    AddSetting<IniSettings>(desc_1420cf7b8);
    crt_atexit(Setting_uiCullingJobBatchSize_General_AtExit);
}
