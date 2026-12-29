// name: Setting_fHorseMountOffsetX_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a8b08 is the setting "fHorseMountOffsetX")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a8b08[];

extern "C" void sub_141770380() {
    DestroySetting<GameSettings>(fHorseMountOffsetX_Setting);
}
