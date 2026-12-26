// name: Setting_fDetectionStateExpireTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209f090 is the setting "fDetectionStateExpireTime")
#include "types/SettingInit.h"
extern "C" char DAT_14209f090[];

extern "C" void sub_1417522e0() {
    DestroySetting<GameSettings>(DAT_14209f090);
}
