// name: Setting_fSprayDecalsGravity_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 142079358 is the setting "fSprayDecalsGravity")
#include "types/SettingInit.h"
extern "C" char Setting_fSprayDecalsGravity[];

extern "C" void sub_141741c60() {
    DestroySetting<GameSettings>(Setting_fSprayDecalsGravity);
}
