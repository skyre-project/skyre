// name: Setting_sRemoveMarker_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420acd50 is the setting "sRemoveMarker")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420acd50[];

extern "C" void sub_141785f00() {
    DestroySetting<GameSettings>(sRemoveMarker_Setting);
}
