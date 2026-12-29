// name: Setting_sMagicEffectItemSecondsSingular_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420764d0 is the setting "sMagicEffectItemSecondsSingular")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420764d0[];

extern "C" void sub_14173c620() {
    DestroySetting<GameSettings>(sMagicEffectItemSecondsSingular_Setting);
}
