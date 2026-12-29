// name: Setting_sMagicEffectItemLock_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 142076560 is the setting "sMagicEffectItemLock")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_142076560[];

extern "C" void sub_14173c3f0() {
    DestroySetting<GameSettings>(sMagicEffectItemLock_Setting);
}
