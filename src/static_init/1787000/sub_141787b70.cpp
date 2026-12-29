// name: Setting_sSpace_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420abc58 is the setting "sSpace")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420abc58[];

extern "C" void sub_141787b70() {
    DestroySetting<GameSettings>(sSpace_Setting);
}
