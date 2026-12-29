// name: Setting_fHorseMountOffsetY_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a8b20 is the setting "fHorseMountOffsetY")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a8b20[];

extern "C" void sub_1417703d0() {
    DestroySetting<GameSettings>(fHorseMountOffsetY_Setting);
}
