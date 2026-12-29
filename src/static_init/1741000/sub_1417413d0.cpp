// name: Setting_iFloraFullAlpha_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 142079060 is the setting "iFloraFullAlpha")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_142079060[];

extern "C" void sub_1417413d0() {
    DestroySetting<GameSettings>(iFloraFullAlpha_Setting);
}
