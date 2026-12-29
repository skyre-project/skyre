// name: Setting_sAddedNote_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ada58 is the setting "sAddedNote")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ada58[];

extern "C" void sub_14177bf50() {
    DestroySetting<GameSettings>(sAddedNote_Setting);
}
