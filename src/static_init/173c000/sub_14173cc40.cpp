// name: Setting_fMagicDefaultCEBarterFactor_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 142076cb8 is the setting "fMagicDefaultCEBarterFactor")
#include "types/SettingInit.h"
extern "C" char DAT_142076cb8[];

extern "C" void sub_14173cc40() {
    DestroySetting<GameSettings>(DAT_142076cb8);
}
