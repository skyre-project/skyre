// name: Setting_iPostProcessMillisecondsLoadingQueuedPriority_BackgroundLoad_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420cf658 is the setting "iPostProcessMillisecondsLoadingQueuedPriority:BackgroundLoad")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420cf658[];

extern "C" void sub_1417b22b0() {
    DestroySetting<IniSettings>(iPostProcessMillisecondsLoadingQueuedPriority_BackgroundLoad_Setting);
}
