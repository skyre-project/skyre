// name: Setting_fAIFleeSuccessTimeout_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a4458 is the setting "fAIFleeSuccessTimeout")
#include "types/SettingInit.h"
extern "C" char DAT_1420a4458[];

extern "C" void sub_1417618d0() {
    DestroySetting<GameSettings>(DAT_1420a4458);
}
