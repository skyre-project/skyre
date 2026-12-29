// name: Setting_sMagicEffectItemDrain_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420765d8 is the setting "sMagicEffectItemDrain")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420765d8[];

extern "C" void sub_14173c260() {
    DestroySetting<GameSettings>(sMagicEffectItemDrain_Setting);
}
