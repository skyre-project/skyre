// name: Setting_fMagicDefaultCEBarterFactor_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 142076cb8 is the setting "fMagicDefaultCEBarterFactor")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_142076cb8[];

extern "C" void sub_14173cc40() {
    DestroySetting<GameSettings>(fMagicDefaultCEBarterFactor_Setting);
}
