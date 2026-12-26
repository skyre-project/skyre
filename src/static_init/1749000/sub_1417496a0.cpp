// name: Setting_sRefAttachNodeName_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207bcf0 is the setting "sRefAttachNodeName")
#include "types/SettingInit.h"
extern "C" char DAT_14207bcf0[];

extern "C" void sub_1417496a0() {
    DestroySetting<GameSettings>(DAT_14207bcf0);
}
