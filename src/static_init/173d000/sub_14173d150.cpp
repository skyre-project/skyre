// name: Setting_sMagicCastRangedUnderwater_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 142076d18 is the setting "sMagicCastRangedUnderwater")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_142076d18[];

extern "C" void sub_14173d150() {
    DestroySetting<GameSettings>(sMagicCastRangedUnderwater_Setting);
}
