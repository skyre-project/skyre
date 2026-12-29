// name: Setting_sConfirmAttribute_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420af0a8 is the setting "sConfirmAttribute")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420af0a8[];

extern "C" void sub_14177d620() {
    DestroySetting<GameSettings>(sConfirmAttribute_Setting);
}
