// name: Setting_iFloraEmptyAlpha_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 142079048 is the setting "iFloraEmptyAlpha")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_142079048[];

extern "C" void sub_141741380() {
    DestroySetting<GameSettings>(iFloraEmptyAlpha_Setting);
}
