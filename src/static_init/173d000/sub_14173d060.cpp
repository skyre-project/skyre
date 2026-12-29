// name: Setting_sMagicCastMultiCast_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 142076d30 is the setting "sMagicCastMultiCast")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_142076d30[];

extern "C" void sub_14173d060() {
    DestroySetting<GameSettings>(sMagicCastMultiCast_Setting);
}
