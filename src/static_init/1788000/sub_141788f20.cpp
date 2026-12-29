// name: Setting_sYes_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420abc88 is the setting "sYes")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420abc88[];

extern "C" void sub_141788f20() {
    DestroySetting<GameSettings>(sYes_Setting);
}
