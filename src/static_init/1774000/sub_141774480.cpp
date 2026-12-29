// name: Setting_fSubmergedLODDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a93d8 is the setting "fSubmergedLODDistance")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a93d8[];

extern "C" void sub_141774480() {
    DestroySetting<GameSettings>(fSubmergedLODDistance_Setting);
}
