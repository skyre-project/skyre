// name: Setting_sMagicEffectItemIn_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420764b8 is the setting "sMagicEffectItemIn")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420764b8[];

extern "C" void sub_14173c3a0() {
    DestroySetting<GameSettings>(sMagicEffectItemIn_Setting);
}
