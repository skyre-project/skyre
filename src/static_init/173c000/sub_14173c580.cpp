// name: Setting_sMagicEffectItemRestore_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420765c0 is the setting "sMagicEffectItemRestore")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420765c0[];

extern "C" void sub_14173c580() {
    DestroySetting<GameSettings>(sMagicEffectItemRestore_Setting);
}
