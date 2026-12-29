// name: Setting_sMagicTypeAddiction_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420769b8 is the setting "sMagicTypeAddiction")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420769b8[];

extern "C" void sub_14173d790() {
    DestroySetting<GameSettings>(sMagicTypeAddiction_Setting);
}
