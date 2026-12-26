// name: Setting_sMagicFireAndForget_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 142076a30 is the setting "sMagicFireAndForget")
#include "types/SettingInit.h"
extern "C" char DAT_142076a30[];

extern "C" void sub_14173d420() {
    DestroySetting<GameSettings>(DAT_142076a30);
}
