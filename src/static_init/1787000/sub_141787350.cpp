// name: Setting_sSexMale_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ae970 is the setting "sSexMale")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ae970[];

extern "C" void sub_141787350() {
    DestroySetting<GameSettings>(sSexMale_Setting);
}
