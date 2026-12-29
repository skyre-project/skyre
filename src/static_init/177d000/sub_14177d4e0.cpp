// name: Setting_sClose_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aed30 is the setting "sClose")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aed30[];

extern "C" void sub_14177d4e0() {
    DestroySetting<GameSettings>(sClose_Setting);
}
