// name: Setting_sMagicEffectItemUpToLevel_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 142076590 is the setting "sMagicEffectItemUpToLevel")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_142076590[];

extern "C" void sub_14173c670() {
    DestroySetting<GameSettings>(sMagicEffectItemUpToLevel_Setting);
}
