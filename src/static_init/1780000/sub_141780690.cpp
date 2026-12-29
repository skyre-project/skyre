// name: Setting_sIllusion_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ad788 is the setting "sIllusion")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ad788[];

extern "C" void sub_141780690() {
    DestroySetting<GameSettings>(sIllusion_Setting);
}
