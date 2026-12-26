// name: Setting_sInvalidTagString_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209cc58 is the setting "sInvalidTagString")
#include "types/SettingInit.h"
extern "C" char DAT_14209cc58[];

extern "C" void sub_14174c620() {
    DestroySetting<GameSettings>(DAT_14209cc58);
}
