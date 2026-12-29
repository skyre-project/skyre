// name: Setting_fAIIdleWaitTimeComplexScene_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209fb70 is the setting "fAIIdleWaitTimeComplexScene")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209fb70[];

extern "C" void sub_14174ffe0() {
    DestroySetting<GameSettings>(fAIIdleWaitTimeComplexScene_Setting);
}
