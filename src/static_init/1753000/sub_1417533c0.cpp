// name: Setting_fFurnitureScaleAnimDurationPlayer_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a1058 is the setting "fFurnitureScaleAnimDurationPlayer")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a1058[];

extern "C" void sub_1417533c0() {
    DestroySetting<GameSettings>(fFurnitureScaleAnimDurationPlayer_Setting);
}
