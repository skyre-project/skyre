// name: Setting_fSprayDecalsDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 142079340 is the setting "fSprayDecalsDistance")
#include "types/SettingInit.h"
extern "C" char Setting_fSprayDecalsDistance[];

extern "C" void sub_141741c10() {
    DestroySetting<GameSettings>(Setting_fSprayDecalsDistance);
}
