// name: Setting_iClassSpellsword_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a9a50 is the setting "iClassSpellsword")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a9a50[];

extern "C" void sub_1417758d0() {
    DestroySetting<GameSettings>(iClassSpellsword_Setting);
}
