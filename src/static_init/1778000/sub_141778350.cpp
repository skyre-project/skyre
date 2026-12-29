// name: Setting_fMagicGuideSpacing_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aba90 is the setting "fMagicGuideSpacing")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aba90[];

extern "C" void sub_141778350() {
    DestroySetting<GameSettings>(fMagicGuideSpacing_Setting);
}
