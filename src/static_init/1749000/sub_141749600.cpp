// name: Setting_iCalcLevelAdjustDown_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207bcc0 is the setting "iCalcLevelAdjustDown")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207bcc0[];

extern "C" void sub_141749600() {
    DestroySetting<GameSettings>(iCalcLevelAdjustDown_Setting);
}
