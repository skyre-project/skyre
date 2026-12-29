// name: Setting_fAIRangMagicSpellMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a43e0 is the setting "fAIRangMagicSpellMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a43e0[];

extern "C" void sub_141761bf0() {
    DestroySetting<GameSettings>(fAIRangMagicSpellMult_Setting);
}
