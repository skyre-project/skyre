// name: Setting_sMagicTypeScroll_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 142076a00 is the setting "sMagicTypeScroll")
#include "types/SettingInit.h"
extern "C" char DAT_142076a00[];

extern "C" void sub_14173da10() {
    DestroySetting<GameSettings>(DAT_142076a00);
}
