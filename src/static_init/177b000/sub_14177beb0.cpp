// name: Setting_sAddItemtoSpellList_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ac150 is the setting "sAddItemtoSpellList")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ac150[];

extern "C" void sub_14177beb0() {
    DestroySetting<GameSettings>(sAddItemtoSpellList_Setting);
}
