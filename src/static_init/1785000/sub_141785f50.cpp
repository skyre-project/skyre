// name: Setting_sRenameItem_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aff78 is the setting "sRenameItem")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aff78[];

extern "C" void sub_141785f50() {
    DestroySetting<GameSettings>(sRenameItem_Setting);
}
