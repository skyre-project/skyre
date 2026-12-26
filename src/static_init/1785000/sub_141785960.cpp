// name: Setting_sRSMPaint_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420adf80 is the setting "sRSMPaint")
#include "types/SettingInit.h"
extern "C" char Setting_sRSMPaint[];

extern "C" void sub_141785960() {
    DestroySetting<GameSettings>(Setting_sRSMPaint);
}
