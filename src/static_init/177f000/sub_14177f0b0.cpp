// name: Setting_sEnterItemName_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aff90 is the setting "sEnterItemName")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aff90[];

extern "C" void sub_14177f0b0() {
    DestroySetting<GameSettings>(sEnterItemName_Setting);
}
