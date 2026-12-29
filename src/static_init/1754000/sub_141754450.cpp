// name: Setting_fPickPocketWeightBase_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a1238 is the setting "fPickPocketWeightBase")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a1238[];

extern "C" void sub_141754450() {
    DestroySetting<GameSettings>(fPickPocketWeightBase_Setting);
}
