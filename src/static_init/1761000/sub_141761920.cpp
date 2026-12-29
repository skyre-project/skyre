// name: Setting_fAIMagicSpellMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a43c8 is the setting "fAIMagicSpellMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a43c8[];

extern "C" void sub_141761920() {
    DestroySetting<GameSettings>(fAIMagicSpellMult_Setting);
}
