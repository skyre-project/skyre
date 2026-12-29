// name: Setting_sMagicCastShoutWhileCasting_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 142076d48 is the setting "sMagicCastShoutWhileCasting")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_142076d48[];

extern "C" void sub_14173d1a0() {
    DestroySetting<GameSettings>(sMagicCastShoutWhileCasting_Setting);
}
