// name: Setting_fVATSSafetyMaxTimeRanged_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a5568 is the setting "fVATSSafetyMaxTimeRanged")
#include "types/SettingInit.h"
extern "C" char DAT_1420a5568[];

extern "C" void sub_14176b100() {
    DestroySetting<GameSettings>(DAT_1420a5568);
}
