// name: Setting_sRSMNoseHeight_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420adfb0 is the setting "sRSMNoseHeight")
#include "types/SettingInit.h"
extern "C" char Setting_sRSMNoseHeight[];

extern "C" void sub_141785870() {
    DestroySetting<GameSettings>(Setting_sRSMNoseHeight);
}
