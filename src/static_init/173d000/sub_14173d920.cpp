// name: Setting_sMagicTypePoison_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 142076940 is the setting "sMagicTypePoison")
#include "types/SettingInit.h"
extern "C" char DAT_142076940[];

extern "C" void sub_14173d920() {
    DestroySetting<GameSettings>(DAT_142076940);
}
