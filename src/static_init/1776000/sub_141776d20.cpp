// name: Setting_iXPBumpBase_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aa560 is the setting "iXPBumpBase")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aa560[];

extern "C" void sub_141776d20() {
    DestroySetting<GameSettings>(iXPBumpBase_Setting);
}
