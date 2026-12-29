// name: Setting_sAttributeDamaged_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420af888 is the setting "sAttributeDamaged")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420af888[];

extern "C" void sub_14177c590() {
    DestroySetting<GameSettings>(sAttributeDamaged_Setting);
}
