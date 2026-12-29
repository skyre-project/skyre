// name: Setting_sMagicDeliverySelf_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 142076a60 is the setting "sMagicDeliverySelf")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_142076a60[];

extern "C" void sub_14173d2e0() {
    DestroySetting<GameSettings>(sMagicDeliverySelf_Setting);
}
