// name: Setting_sDurationText_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ac900 is the setting "sDurationText")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ac900[];

extern "C" void sub_14177e930() {
    DestroySetting<GameSettings>(sDurationText_Setting);
}
