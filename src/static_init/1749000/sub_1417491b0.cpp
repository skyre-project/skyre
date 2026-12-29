// name: Setting_uiTESAnimationBatchSize_Jobs_AtExit  // src: EXE (the SettingT<INISettingCollection> at 14207bae0 is the setting "uiTESAnimationBatchSize:Jobs")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207bae0[];

extern "C" void sub_1417491b0() {
    DestroySetting<IniSettings>(uiTESAnimationBatchSize_Jobs_Setting);
}
