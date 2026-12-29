// name: Setting_sMagicCastCastWhileShouting_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 142076d60 is the setting "sMagicCastCastWhileShouting")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_142076d60[];

extern "C" void sub_14173cf70() {
    DestroySetting<GameSettings>(sMagicCastCastWhileShouting_Setting);
}
