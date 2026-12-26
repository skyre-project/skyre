// name: Setting_sRSMPaintColor_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420af150 is the setting "sRSMPaintColor")
#include "types/SettingInit.h"
extern "C" char Setting_sRSMPaintColor[];

extern "C" void sub_1417859b0() {
    DestroySetting<GameSettings>(Setting_sRSMPaintColor);
}
