// name: Setting_fMagicFogOptimalDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 142076bc8 is the setting "fMagicFogOptimalDistance")
#include "types/SettingInit.h"
extern "C" char DAT_142076bc8[];

extern "C" void sub_14173cce0() {
    DestroySetting<GameSettings>(DAT_142076bc8);
}
