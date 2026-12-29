// name: Setting_sMagicEffectItemCreateLock_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 142076578 is the setting "sMagicEffectItemCreateLock")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_142076578[];

extern "C" void sub_14173c1c0() {
    DestroySetting<GameSettings>(sMagicEffectItemCreateLock_Setting);
}
