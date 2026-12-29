// name: Setting_sMagicFireAndForget_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 142076a30 is the setting "sMagicFireAndForget")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_142076a30[];

extern "C" void sub_14173d420() {
    DestroySetting<GameSettings>(sMagicFireAndForget_Setting);
}
