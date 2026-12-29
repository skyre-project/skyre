// name: Setting_sTweenDisabledMessage_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420af498 is the setting "sTweenDisabledMessage")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420af498[];

extern "C" void sub_141788610() {
    DestroySetting<GameSettings>(sTweenDisabledMessage_Setting);
}
