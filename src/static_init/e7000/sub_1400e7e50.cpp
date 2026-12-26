// name: Setting_iPostProcessMillisecondsLoadingQueuedPriority_BackgroundLoad_Init  // src: EXE (the SettingT<INISettingCollection> at 1420cf658 is the setting "iPostProcessMillisecondsLoadingQueuedPriority:BackgroundLoad")
#include "types/SettingInit.h"
extern "C" char DAT_1420cf658[];
extern "C" void Setting_iPostProcessMillisecondsLoadingQueuedPriority_BackgroundLoad_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400e7e50() throw(...) {
    AddSetting<IniSettings>(DAT_1420cf658);
    crt_atexit(Setting_iPostProcessMillisecondsLoadingQueuedPriority_BackgroundLoad_AtExit);
}
