// name: Setting_fLookDownDisableBlinkingAmt_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b04a8 is the setting "fLookDownDisableBlinkingAmt")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b04a8[];

extern "C" void sub_1417898f0() {
    DestroySetting<GameSettings>(fLookDownDisableBlinkingAmt_Setting);
}
